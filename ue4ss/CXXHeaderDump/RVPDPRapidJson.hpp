#ifndef UE4SS_SDK_RVPDPRapidJson_HPP
#define UE4SS_SDK_RVPDPRapidJson_HPP

struct FRVPDPRapidJsonCustomStructSerialization
{
}; // Size: 0x8

struct FRVPDPRapidJsonMyCustomStructSerializationExample : public FRVPDPRapidJsonCustomStructSerialization
{
    FString Name;                                                                     // 0x0008 (size: 0x10)
    int32 Age;                                                                        // 0x0018 (size: 0x4)

}; // Size: 0x20

class ARVPDPRapidJsonStructExample : public AActor
{
}; // Size: 0x2C0

class URVPDPRapidJsonFunctionLibrary : public UBlueprintFunctionLibrary
{

    void SerializeVectorArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<FVector> ArrayToSerialize, FString& SerializedString);
    void SerializeUint8ArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<uint8> ArrayToSerialize, FString& SerializedString);
    void SerializeUInt8_Wrapper(uint8 UInt8Value);
    void SerializeTransformArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<FTransform> ArrayToSerialize, FString& SerializedString);
    void SerializeTextArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<FText> ArrayToSerialize, FString& SerializedString);
    void SerializeTArrayUInt8_Wrapper(const TArray<uint8>& InUInt8s);
    void SerializeTArrayInt_Wrapper(const TArray<int32>& InInts);
    void SerializeTArrayInt64_Wrapper(const TArray<int64>& InInt64s);
    void SerializeTArrayFVector_Wrapper(const TArray<FVector>& inFVector);
    void SerializeTArrayFTransform_Wrapper(const TArray<FTransform>& InTransform);
    void SerializeTArrayFText_Wrapper(const TArray<FText>& InTexts);
    void SerializeTArrayFString_Wrapper(const TArray<FString>& InStrings);
    void SerializeTArrayFRotator_Wrapper(const TArray<FRotator>& InRotator);
    void SerializeTArrayFName_Wrapper(const TArray<FName>& InNames);
    void SerializeTArrayFloat_Wrapper(const TArray<float>& inFloats);
    void SerializeTArrayFColor_Wrapper(const TArray<FColor>& Colors);
    void SerializeTArrayBool_Wrapper(const TArray<bool>& InBools);
    void SerializeStringArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<FString> ArrayToSerialize, FString& SerializedString);
    void SerializeRotatorArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<FRotator> ArrayToSerialize, FString& SerializedString);
    void SerializeNameArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<FName> ArrayToSerialize, FString& SerializedString);
    void SerializeInt_Wrapper(int32 IntValue);
    void SerializeInt64ArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<int64> ArrayToSerialize, FString& SerializedString);
    void SerializeInt64_Wrapper(int64 Int64Value);
    void SerializeInt32ArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<int32> ArrayToSerialize, FString& SerializedString);
    void SerializeFVector_Wrapper(FVector VectorValue);
    void SerializeFTransform_Wrapper(FTransform TransformValue);
    void SerializeFText_Wrapper(FText TextValue);
    void SerializeFString_Wrapper(FString StringValue);
    void SerializeFRotator_Wrapper(FRotator RotatorValue);
    void SerializeFName_Wrapper(FName NameValue);
    void SerializeFloatArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<float> ArrayToSerialize, FString& SerializedString);
    void SerializeFloat_Wrapper(float FloatValue);
    void SerializeFColor_Wrapper(FColor ColorValue);
    void SerializeColorArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<FColor> ArrayToSerialize, FString& SerializedString);
    void SerializeBoolArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, TArray<bool> ArrayToSerialize, FString& SerializedString);
    void SerializeBool_Wrapper(bool BoolValue);
    void DeSerializeVectorArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<FVector>& DeSerializedResult);
    void DeSerializeUInt8ArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<uint8>& DeSerializedResult);
    void DeserializeUInt8_Wrapper(FString JsonString);
    void DeSerializeTransformArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<FTransform>& DeSerializedResult);
    void DeSerializeTextArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<FText>& DeSerializedResult);
    void DeserializeTArrayUInt8_Wrapper(FString JsonString);
    void DeserializeTArrayInt_Wrapper(FString JsonString);
    void DeserializeTArrayInt64_Wrapper(FString JsonString);
    void DeserializeTArrayFVector_Wrapper(FString JsonString);
    void DeserializeTArrayFTransform_Wrapper(FString JsonString);
    void DeserializeTArrayFText_Wrapper(FString JsonString);
    void DeserializeTArrayFString_Wrapper(FString JsonString);
    void DeserializeTArrayFRotator_Wrapper(FString JsonString);
    void DeserializeTArrayFName_Wrapper(FString JsonString);
    void DeserializeTArrayFloat_Wrapper(FString JsonString);
    void DeserializeTArrayFColor_Wrapper(FString JsonString);
    void DeserializeTArrayBool_Wrapper(FString JsonString);
    void DeSerializeStringArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<FString>& DeSerializedResult);
    void DeSerializeRotatorArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<FRotator>& DeSerializedResult);
    void DeSerializeNameArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<FName>& DeSerializedResult);
    void DeserializeInt_Wrapper(FString JsonString);
    void DeSerializeInt64ArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<int64>& DeSerializedResult);
    void DeserializeInt64_Wrapper(FString JsonString);
    void DeSerializeInt32ArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<int32>& DeSerializedResult);
    void DeserializeFVector_Wrapper(FString JsonString);
    void DeserializeFTransform_Wrapper(FString JsonString);
    void DeserializeFText_Wrapper(FString JsonString);
    void DeserializeFString_Wrapper(FString JsonString);
    void DeserializeFRotator_Wrapper(FString JsonString);
    void DeserializeFName_Wrapper(FString JsonString);
    void DeSerializeFloatArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<float>& DeSerializedResult);
    void DeserializeFloat_Wrapper(FString JsonString);
    void DeserializeFColor_Wrapper(FString JsonString);
    void DeSerializeColorArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<FColor>& DeSerializedResult);
    void DeSerializeBoolArrayAsync(class UObject* WorldContextObject, FLatentActionInfo LatentInfo, FString StringToDeSerialize, TArray<bool>& DeSerializedResult);
    void DeserializeBool_Wrapper(FString JsonString);
}; // Size: 0x28

#endif
