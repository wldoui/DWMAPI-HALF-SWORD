-- NoDeathScreen v3 for Half Sword (UE4SS Lua mod)
-- Settings live in config.txt (edit with Config_GUI.bat, applied live). F6 / F8 also toggle in game.

local CONFIG = {
    NoGiveUp         = true,   -- NPCs never surrender (Give Up flags forced false every frame)
    Fearless         = true,   -- NPCs fearless: Fearless=true, Fear=0, Panic Rate=0
    NoRetreat        = false,  -- NPCs never retreat (Retreat=false)
    DeathFade        = false,  -- true = darkening on death ALLOWED
    DeathScreen      = false,  -- true = KO / death / lose screens ALLOWED
    HideGiveUpWidget = false,  -- hide the player's own hold-to-give-up widget
    RestoreInput     = true,   -- give mouse/keyboard back to the game after hiding a death widget
}
local KEYS = { "NoGiveUp", "Fearless", "NoRetreat", "DeathFade", "DeathScreen", "HideGiveUpWidget", "RestoreInput" }
local DEATH_WINDOW_SEC = 20
local COLLAPSE_ONLY = true -- true: collapse widget (freezes its logic); false: also RemoveFromParent

local src = debug.getinfo(1, "S").source:gsub("^@", "")
local DIR = src:match("^(.*[\\/])Scripts[\\/]") or ""
local function log(msg)
    print("[NoDeathScreen] " .. msg .. "\n")
    local f = io.open(DIR .. "log.txt", "a")
    if f then f:write(msg .. "\n") f:close() end
end

---------------------------------------------------------------- config file (source of truth)
local CFG_PATH = DIR .. "config.txt"
local lastText = nil
local function serialize()
    local t = {}
    for _, k in ipairs(KEYS) do t[#t + 1] = k .. "=" .. (CONFIG[k] and "1" or "0") end
    return table.concat(t, "\n") .. "\n"
end
local function writeConfig()
    local f = io.open(CFG_PATH, "w")
    if f then
        local s = serialize()
        f:write(s) f:close()
        lastText = s
    end
end
local function readConfig()
    local f = io.open(CFG_PATH, "r")
    if not f then writeConfig() return end
    local s = f:read("a") f:close()
    if not s or s == lastText then return end
    lastText = s
    for k, v in s:gmatch("([%w_]+)%s*=%s*(%d)") do
        if CONFIG[k] ~= nil then CONFIG[k] = (v == "1") end
    end
    log("config reloaded: " .. s:gsub("\r?\n", " "))
end

---------------------------------------------------------------- helpers
local function getp(o, name)
    local ok, v = pcall(function() return o[name] end)
    if ok then return v end
    return nil
end
local function setp(o, name, val) pcall(function() o[name] = val end) end

local deathUntil = 0
local function openWindow() deathUntil = os.time() + DEATH_WINDOW_SEC end
local function inWindow() return os.time() <= deathUntil end

---------------------------------------------------------------- NPC: never surrender
local logged = 0
local function fixNPC(o)
    if not o or not o:IsValid() then return end
    if getp(o, "Player") == true then return end -- never touch the player
    if CONFIG.NoGiveUp then
        if logged < 15 and (getp(o, "Give Up") == true or getp(o, "Give Up 2 (Temp)") == true) then
            logged = logged + 1
            log("blocked surrender on " .. o:GetFName():ToString())
        end
        setp(o, "Give Up", false)
        setp(o, "Give Up 2 (Temp)", false)
        setp(o, "Give Up Weapon To Throat Int", 0)
    end
    if CONFIG.Fearless then
        setp(o, "Fearless", true)
        setp(o, "Fear", 0.0)
        setp(o, "Panic Rate", 0.0)
    end
    if CONFIG.NoRetreat then setp(o, "Retreat", false) end
end

local function fixAnim(a)
    if not a or not a:IsValid() then return end
    if a:GetFName():ToString():find("^Default__") then return end
    local ch = getp(a, "Character")
    if ch and ch:IsValid() then
        if getp(ch, "Player") == true then return end
        if CONFIG.NoGiveUp then setp(a, "Give Up", false) end
        if CONFIG.NoRetreat then setp(a, "Retreat", false) end
    end
end

local NPC_CLASSES = { "Willie_BP_C", "Willie_BP_DressUp_C", "Willie_BP_Boss_1_C", "Willie_BP_NoBrain_C" }
local function applyAll()
    local seen = {}
    for _, cn in ipairs(NPC_CLASSES) do
        local objs = FindAllOf(cn)
        if objs then
            for _, o in ipairs(objs) do
                pcall(function()
                    if o:IsValid() and not o:GetFName():ToString():find("^Default__") then
                        local addr = o:GetAddress()
                        if not seen[addr] then seen[addr] = true fixNPC(o) end
                    end
                end)
            end
        end
    end
    local abps = FindAllOf("ABP_Willie_C")
    if abps then for _, a in ipairs(abps) do pcall(fixAnim, a) end end
end

local tickHooked = false
local function tryHookTick()
    if tickHooked then return end
    local ok = pcall(function()
        RegisterHook("/Game/Character/Blueprints/Willie_BP.Willie_BP_C:ReceiveTick",
            function(self) pcall(function() fixNPC(self:get()) end) end,
            function(self) pcall(function() fixNPC(self:get()) end) end)
    end)
    if ok then tickHooked = true log("hooked Willie_BP:ReceiveTick (per-frame fix)") end
end

---------------------------------------------------------------- player death window
local function isPlayerPawn(pawn)
    return getp(pawn, "Player") == true
end
local deathHooked = false
local function tryHookDeath()
    if deathHooked then return end
    local ok = pcall(function()
        RegisterHook("/Game/Character/Blueprints/Willie_BP.Willie_BP_C:Death", function(self)
            if isPlayerPawn(self:get()) then
                openWindow()
                log("player Death -> window open")
            end
        end)
    end)
    if ok then deathHooked = true log("hooked Willie_BP:Death") end
end

---------------------------------------------------------------- death widgets
local SCREEN = { UI_KO_C = true, UI_DED_C = true, UI_Lose_C = true }
local FADE   = { UI_FadeToAbyss_C = true, UI_FadeToLife_C = true, UI_FadeOut_C = true }

local function restoreInput()
    if not CONFIG.RestoreInput then return end
    ExecuteWithDelay(300, function()
        ExecuteInGameThread(function()
            pcall(function()
                local pc = FindFirstOf("PlayerController")
                local lib = StaticFindObject("/Script/UMG.Default__WidgetBlueprintLibrary")
                if pc and lib and pc:IsValid() then
                    lib:SetInputMode_GameOnly(pc)
                    pc:SetShowMouseCursor(false)
                end
            end)
        end)
    end)
end

local function killWidget(w)
    pcall(function()
        if not w:IsValid() then return end
        if w:GetFName():ToString():find("^Default__") then return end
        local cname = w:GetClass():GetFName():ToString()
        local kill = false
        if SCREEN[cname] then
            openWindow()
            kill = not CONFIG.DeathScreen
        elseif FADE[cname] then
            kill = (not CONFIG.DeathFade) and inWindow()
        elseif cname == "UI_GiveUp_C" then
            kill = CONFIG.HideGiveUpWidget
        end
        if kill then
            log("hiding widget: " .. cname)
            w:SetVisibility(1) -- Collapsed
            if not COLLAPSE_ONLY then w:RemoveFromParent() end
            restoreInput()
        end
    end)
end

NotifyOnNewObject("/Script/UMG.UserWidget", function(w)
    ExecuteInGameThread(function() killWidget(w) end)
end)

pcall(function()
    RegisterHook("/Script/Engine.PlayerCameraManager:StartCameraFade",
        function(self, FromAlpha, ToAlpha, Duration)
            if (not CONFIG.DeathFade) and inWindow() then
                pcall(function() FromAlpha:set(0.0) ToAlpha:set(0.0) Duration:set(0.0) end)
            end
        end)
end)

pcall(function()
    RegisterHook("/Script/Engine.KismetSystemLibrary:ExecuteConsoleCommand",
        function(self, WorldContext, Command)
            local ok, cmd = pcall(function() return Command:get():ToString() end)
            if ok and inWindow() and cmd:lower():find("restartlevel", 1, true) then
                log("blocked console cmd: " .. cmd)
                pcall(function() Command:set("") end)
            end
        end)
    RegisterHook("/Script/Engine.GameplayStatics:OpenLevel", function(self, ctx, LevelName)
        local ok, n = pcall(function() return LevelName:get():ToString() end)
        log("OpenLevel: " .. tostring(ok and n or "?") .. "  inDeathWindow=" .. tostring(inWindow()))
    end)
end)

---------------------------------------------------------------- keys / loops
RegisterKeyBind(Key.F6, function()
    CONFIG.DeathFade = not CONFIG.DeathFade
    writeConfig()
    log("DeathFade (darkening allowed) = " .. tostring(CONFIG.DeathFade))
end)
RegisterKeyBind(Key.F8, function()
    CONFIG.DeathScreen = not CONFIG.DeathScreen
    writeConfig()
    log("DeathScreen (KO/dead screens allowed) = " .. tostring(CONFIG.DeathScreen))
end)

readConfig()
LoopAsync(500, function() pcall(readConfig) return false end)
LoopAsync(3000, function()
    ExecuteInGameThread(function() tryHookTick() tryHookDeath() end)
    return tickHooked and deathHooked
end)
-- fallback if the per-frame hook is not available (also a safety net)
LoopAsync(250, function()
    ExecuteInGameThread(function()
        if (not tickHooked) and (CONFIG.NoGiveUp or CONFIG.Fearless or CONFIG.NoRetreat) then pcall(applyAll) end
    end)
    return false
end)
log("v3 loaded")
