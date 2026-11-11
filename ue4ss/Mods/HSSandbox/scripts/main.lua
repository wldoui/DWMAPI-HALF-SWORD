-- HSSandbox: Half Sword UE4SS mod
-- F1 = NPC никогда не сдаются/не бегут (вкл/выкл)
-- F2 = убирать затемнение экрана (вкл/выкл)
-- F3 = убирать экраны смерти/рестарта (вкл/выкл)
-- F4 = бессмертие игрока (вкл/выкл)
-- F5 = заморозить/разморозить всех NPC
-- F6 = заспавнить NPC перед собой
-- Лог/результаты смотри в окне UE4SS (или UE4SS.log)

local cfg = { nosurrender = true, nodark = true, nodeath = true, god = false, frozen = false }

local npcClasses = { "Willie_BP_C", "Willie_BP_DressUp_C", "Willie_BP_Boss_1_C", "Willie_BP_NoBrain_C" }
local fadeWidgets = { "UI_FadeToAbyss_C", "UI_FadeOut_C", "UI_FadeToLife_C" }
local deathWidgets = { "UI_DED_C", "UI_KO_C", "UI_Lose_C", "UI_GiveUp_C" }

local function valid(o) return o ~= nil and o:IsValid() end

local function eachChar(fn)
    for _, c in ipairs(npcClasses) do
        local list = FindAllOf(c)
        if list then
            for _, a in ipairs(list) do
                if valid(a) then pcall(fn, a) end
            end
        end
    end
end

local function isPlayer(a)
    local ok, v = pcall(function() return a.Player end)
    return ok and v == true
end

local function hideWidgets(names)
    for _, n in ipairs(names) do
        local list = FindAllOf(n)
        if list then
            for _, w in ipairs(list) do
                if valid(w) then pcall(function() w:SetVisibility(1) end) end -- 1 = Collapsed
            end
        end
    end
end

local function toggle(key, label)
    cfg[key] = not cfg[key]
    print(string.format("[HSSandbox] %s = %s\n", label, tostring(cfg[key])))
end

RegisterKeyBind(Key.F1, function() toggle("nosurrender", "NPC не сдаются") end)
RegisterKeyBind(Key.F2, function() toggle("nodark", "убирать затемнение") end)
RegisterKeyBind(Key.F3, function() toggle("nodeath", "убирать экраны смерти") end)
RegisterKeyBind(Key.F4, function() toggle("god", "бессмертие игрока") end)

RegisterKeyBind(Key.F5, function()
    cfg.frozen = not cfg.frozen
    ExecuteInGameThread(function()
        eachChar(function(a)
            if not isPlayer(a) then
                a.CustomTimeDilation = cfg.frozen and 0.0 or 1.0
            end
        end)
    end)
    print("[HSSandbox] заморозка NPC = " .. tostring(cfg.frozen) .. "\n")
end)

RegisterKeyBind(Key.F6, function()
    ExecuteInGameThread(function()
        local player
        eachChar(function(a) if isPlayer(a) then player = a end end)
        if not player then print("[HSSandbox] игрок не найден\n") return end
        local cls = StaticFindObject("/Game/Character/Blueprints/Willie_BP.Willie_BP_C")
        if not valid(cls) then print("[HSSandbox] класс NPC не найден\n") return end
        local loc = player:K2_GetActorLocation()
        local fwd = player:GetActorForwardVector()
        local pos = { X = loc.X + fwd.X * 300, Y = loc.Y + fwd.Y * 300, Z = loc.Z + 100 }
        local world = player:GetWorld()
        world:SpawnActor(cls, pos, { Pitch = 0, Yaw = 0, Roll = 0 })
        print("[HSSandbox] NPC заспавнен\n")
    end)
end)

LoopAsync(200, function()
    ExecuteInGameThread(function()
        if cfg.nosurrender then
            eachChar(function(a)
                if not isPlayer(a) then
                    a["Give Up"] = false
                    a["Give Up 2 (Temp)"] = false
                    a.Retreat = false
                    a.Fearless = true
                    a.Fear = 0.0
                    a["Panic Rate"] = 0.0
                end
            end)
            local anims = FindAllOf("ABP_Willie_C")
            if anims then
                for _, ab in ipairs(anims) do
                    if valid(ab) then
                        pcall(function() ab["Give Up"] = false; ab.Retreat = false end)
                    end
                end
            end
        end
        if cfg.god then
            eachChar(function(a) if isPlayer(a) then a.Invulnerable = true end end)
        end
        if cfg.nodark then hideWidgets(fadeWidgets) end
        if cfg.nodeath then hideWidgets(deathWidgets) end
    end)
    return false
end)

print("[HSSandbox] загружен. F1-F6, см. шапку main.lua\n")
