// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_Calc Monocle_Calc;
/* private sealed class */ typedef struct Monocle_Calc___c Monocle_Calc___c;
/* private sealed class */ typedef struct Monocle_Calc__Do_d__246 Monocle_Calc__Do_d__246;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Calc_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Calc___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Calc__Do_d__246_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Calc

// [1-1-2] Class layout
/* public static class */ struct Monocle_Calc
{
    Monocle_Calc_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Calc_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Calc);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Calc

extern System_Random** Monocle_Calc_Random_HANDLER__(void);
/* public static */ #define Monocle_Calc_Random_REF__ (Monocle_Calc_Random_HANDLER__())

extern System_Collections_Generic_Stack_Random_** Monocle_Calc_randomStack_HANDLER__(void);
/* private static */ #define Monocle_Calc_randomStack_REF__ (Monocle_Calc_randomStack_HANDLER__())

extern il2c_arraytype(System_Int32)** Monocle_Calc_shakeVectorOffsets_HANDLER__(void);
/* private static */ #define Monocle_Calc_shakeVectorOffsets_REF__ (Monocle_Calc_shakeVectorOffsets_HANDLER__())

extern float* Monocle_Calc_Right_HANDLER__(void);
/* public const */ #define Monocle_Calc_Right_REF__ (Monocle_Calc_Right_HANDLER__())

extern float* Monocle_Calc_Up_HANDLER__(void);
/* public const */ #define Monocle_Calc_Up_REF__ (Monocle_Calc_Up_HANDLER__())

extern float* Monocle_Calc_Left_HANDLER__(void);
/* public const */ #define Monocle_Calc_Left_REF__ (Monocle_Calc_Left_HANDLER__())

extern float* Monocle_Calc_Down_HANDLER__(void);
/* public const */ #define Monocle_Calc_Down_REF__ (Monocle_Calc_Down_HANDLER__())

extern float* Monocle_Calc_UpRight_HANDLER__(void);
/* public const */ #define Monocle_Calc_UpRight_REF__ (Monocle_Calc_UpRight_HANDLER__())

extern float* Monocle_Calc_UpLeft_HANDLER__(void);
/* public const */ #define Monocle_Calc_UpLeft_REF__ (Monocle_Calc_UpLeft_HANDLER__())

extern float* Monocle_Calc_DownRight_HANDLER__(void);
/* public const */ #define Monocle_Calc_DownRight_REF__ (Monocle_Calc_DownRight_HANDLER__())

extern float* Monocle_Calc_DownLeft_HANDLER__(void);
/* public const */ #define Monocle_Calc_DownLeft_REF__ (Monocle_Calc_DownLeft_HANDLER__())

extern float* Monocle_Calc_DegToRad_HANDLER__(void);
/* public const */ #define Monocle_Calc_DegToRad_REF__ (Monocle_Calc_DegToRad_HANDLER__())

extern float* Monocle_Calc_RadToDeg_HANDLER__(void);
/* public const */ #define Monocle_Calc_RadToDeg_REF__ (Monocle_Calc_RadToDeg_HANDLER__())

extern float* Monocle_Calc_DtR_HANDLER__(void);
/* public const */ #define Monocle_Calc_DtR_REF__ (Monocle_Calc_DtR_HANDLER__())

extern float* Monocle_Calc_RtD_HANDLER__(void);
/* public const */ #define Monocle_Calc_RtD_REF__ (Monocle_Calc_RtD_HANDLER__())

extern float* Monocle_Calc_Circle_HANDLER__(void);
/* public const */ #define Monocle_Calc_Circle_REF__ (Monocle_Calc_Circle_HANDLER__())

extern float* Monocle_Calc_HalfCircle_HANDLER__(void);
/* public const */ #define Monocle_Calc_HalfCircle_REF__ (Monocle_Calc_HalfCircle_HANDLER__())

extern float* Monocle_Calc_QuarterCircle_HANDLER__(void);
/* public const */ #define Monocle_Calc_QuarterCircle_REF__ (Monocle_Calc_QuarterCircle_HANDLER__())

extern float* Monocle_Calc_EighthCircle_HANDLER__(void);
/* public const */ #define Monocle_Calc_EighthCircle_REF__ (Monocle_Calc_EighthCircle_HANDLER__())

extern System_String** Monocle_Calc_Hex_HANDLER__(void);
/* private const */ #define Monocle_Calc_Hex_REF__ (Monocle_Calc_Hex_HANDLER__())

extern System_Diagnostics_Stopwatch** Monocle_Calc_stopwatch_HANDLER__(void);
/* private static */ #define Monocle_Calc_stopwatch_REF__ (Monocle_Calc_stopwatch_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Calc

extern /* public static sealed */ int32_t Monocle_Calc_EnumLength__System_Type(System_Type* e);
extern /* public static sealed */ bool Monocle_Calc_StartsWith__System_String_System_String(System_String* str, System_String* match);
extern /* public static sealed */ bool Monocle_Calc_EndsWith__System_String_System_String(System_String* str, System_String* match);
extern /* public static sealed */ bool Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String(System_String* str, il2c_arraytype(System_String)* matches);
extern /* public static sealed */ System_String* Monocle_Calc_ToString__System_Int32_System_Int32(int32_t num, int32_t minDigits);
extern /* public static sealed */ il2c_arraytype(System_String)* Monocle_Calc_SplitLines__System_String_Microsoft_Xna_Framework_Graphics_SpriteFont_System_Int32_System_Char(System_String* text, Microsoft_Xna_Framework_Graphics_SpriteFont* font, int32_t maxLineWidth, wchar_t newLine);
extern /* public static sealed */ void Monocle_Calc_PushRandom__System_Int32(int32_t newSeed);
extern /* public static sealed */ void Monocle_Calc_PushRandom__System_Random(System_Random* random);
extern /* public static sealed */ void Monocle_Calc_PushRandom(void);
extern /* public static sealed */ void Monocle_Calc_PopRandom(void);
extern /* public static sealed */ int32_t Monocle_Calc_Range__System_Random_System_Int32_System_Int32(System_Random* random, int32_t min, int32_t max);
extern /* public static sealed */ float Monocle_Calc_Range__System_Random_System_Single_System_Single(System_Random* random, float min, float max);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(System_Random* random, Microsoft_Xna_Framework_Vector2 min, Microsoft_Xna_Framework_Vector2 max);
extern /* public static sealed */ int32_t Monocle_Calc_Facing__System_Random(System_Random* random);
extern /* public static sealed */ bool Monocle_Calc_Chance__System_Random_System_Single(System_Random* random, float chance);
extern /* public static sealed */ float Monocle_Calc_NextFloat__System_Random(System_Random* random);
extern /* public static sealed */ float Monocle_Calc_NextFloat__System_Random_System_Single(System_Random* random, float max);
extern /* public static sealed */ float Monocle_Calc_NextAngle__System_Random(System_Random* random);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_ShakeVector__System_Random(System_Random* random);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* list, Microsoft_Xna_Framework_Vector2 to);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(il2c_arraytype(Microsoft_Xna_Framework_Vector2)* list, Microsoft_Xna_Framework_Vector2 to);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_REF(il2c_arraytype(Microsoft_Xna_Framework_Vector2)* list, Microsoft_Xna_Framework_Vector2 to, int32_t* index);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_Invert__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_HexToColor__System_String(System_String* hex);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_HexToColor__System_Int32(int32_t hex);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_HsvToColor__System_Single_System_Single_System_Single(float hue, float s, float v);
extern /* public static sealed */ System_String* Monocle_Calc_ShortGameplayFormat__System_TimeSpan(System_TimeSpan time);
extern /* public static sealed */ System_String* Monocle_Calc_LongGameplayFormat__System_TimeSpan(System_TimeSpan time);
extern /* public static sealed */ int32_t Monocle_Calc_Digits__System_Int32(int32_t num);
extern /* public static sealed */ uint8_t Monocle_Calc_HexToByte__System_Char(wchar_t c);
extern /* public static sealed */ float Monocle_Calc_Percent__System_Single_System_Single_System_Single(float num, float zeroAt, float oneAt);
extern /* public static sealed */ float Monocle_Calc_SignThreshold__System_Single_System_Single(float value, float threshold);
extern /* public static sealed */ float Monocle_Calc_Min__System_Array__System_Single(il2c_arraytype(System_Single)* values);
extern /* public static sealed */ float Monocle_Calc_Max__System_Array__System_Single(il2c_arraytype(System_Single)* values);
extern /* public static sealed */ int32_t Monocle_Calc_Max__System_Int32_System_Int32_System_Int32_System_Int32(int32_t a, int32_t b, int32_t c, int32_t d);
extern /* public static sealed */ float Monocle_Calc_ToRad__System_Single(float f);
extern /* public static sealed */ float Monocle_Calc_ToDeg__System_Single(float f);
extern /* public static sealed */ int32_t Monocle_Calc_Axis__System_Boolean_System_Boolean_System_Int32(bool negative, bool positive, int32_t both);
extern /* public static sealed */ int32_t Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(int32_t value, int32_t min, int32_t max);
extern /* public static sealed */ float Monocle_Calc_Clamp__System_Single_System_Single_System_Single(float value, float min, float max);
extern /* public static sealed */ float Monocle_Calc_YoYo__System_Single(float value);
extern /* public static sealed */ float Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(float val, float min, float max, float newMin, float newMax);
extern /* public static sealed */ float Monocle_Calc_SineMap__System_Single_System_Single_System_Single(float counter, float newMin, float newMax);
extern /* public static sealed */ float Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(float val, float min, float max, float newMin, float newMax);
extern /* public static sealed */ float Monocle_Calc_LerpSnap__System_Single_System_Single_System_Single_System_Single(float value1, float value2, float amount, float snapThreshold);
extern /* public static sealed */ float Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(float value1, float value2, float lerp);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_LerpSnap__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2, float amount, float snapThresholdSq);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Sign__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float length);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec, Microsoft_Xna_Framework_Vector2 ifZero);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, Microsoft_Xna_Framework_Vector2 ifZero, float length);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_TurnRight__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ float Monocle_Calc_ReflectAngle__System_Single_System_Single(float angle, float axis);
extern /* public static sealed */ float Monocle_Calc_ReflectAngle__System_Single_Microsoft_Xna_Framework_Vector2(float angleRadians, Microsoft_Xna_Framework_Vector2 axis);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 lineA, Microsoft_Xna_Framework_Vector2 lineB, Microsoft_Xna_Framework_Vector2 closestTo);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Round__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ float Monocle_Calc_Snap__System_Single_System_Single(float value, float increment);
extern /* public static sealed */ float Monocle_Calc_Snap__System_Single_System_Single_System_Single(float value, float increment, float offset);
extern /* public static sealed */ float Monocle_Calc_WrapAngleDeg__System_Single(float angleDegrees);
extern /* public static sealed */ float Monocle_Calc_WrapAngle__System_Single(float angleRadians);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_AngleToVector__System_Single_System_Single(float angleRadians, float length);
extern /* public static sealed */ float Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(float val, float target, float maxMove);
extern /* public static sealed */ float Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(float startAngle, float endAngle, float percent);
extern /* public static sealed */ float Monocle_Calc_Approach__System_Single_System_Single_System_Single(float val, float target, float maxMove);
extern /* public static sealed */ float Monocle_Calc_AngleDiff__System_Single_System_Single(float radiansA, float radiansB);
extern /* public static sealed */ float Monocle_Calc_AbsAngleDiff__System_Single_System_Single(float radiansA, float radiansB);
extern /* public static sealed */ int32_t Monocle_Calc_SignAngleDiff__System_Single_System_Single(float radiansA, float radiansB);
extern /* public static sealed */ float Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_ToggleColors__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color current, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b);
extern /* public static sealed */ float Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single(float currentAngle, float angleA, float angleB);
extern /* public static sealed */ float Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_System_Single(float currentAngle, float angleA, float angleB, float angleC);
extern /* public static sealed */ bool Monocle_Calc_BetweenInterval__System_Single_System_Single(float val, float interval);
extern /* public static sealed */ bool Monocle_Calc_OnInterval__System_Single_System_Single_System_Single(float val, float prevVal, float interval);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Toward__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, float length);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Toward__Monocle_Entity_Monocle_Entity_System_Single(Monocle_Entity* from, Monocle_Entity* to, float length);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vector);
extern /* public static sealed */ float Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vector);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Clamp__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 val, float minX, float minY, float maxX, float maxY);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Floor__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 val);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Ceiling__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 val);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Abs__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 val);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 val, Microsoft_Xna_Framework_Vector2 target, float maxMove);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_FourWayNormal__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_EightWayNormal__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_SnappedNormal__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float slices);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Snapped__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float slices);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_XComp__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_YComp__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec);
extern /* public static sealed */ il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Monocle_Calc_ParseVector2List__System_String_System_Char(System_String* list, wchar_t seperator);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float angleRadians);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 vec, float targetAngleRadians, float maxMoveRadians);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 from, Microsoft_Xna_Framework_Vector3 target, float maxRotationRadians);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_XZ__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 vector);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 v, Microsoft_Xna_Framework_Vector3 target, float amount);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 v);
extern /* public static sealed */ System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32(System_String* csv, int32_t width, int32_t height);
extern /* public static sealed */ il2c_arraytype(System_Int32)* Monocle_Calc_ReadCSVInt__System_String(System_String* csv);
extern /* public static sealed */ il2c_arraytype(System_Int32)* Monocle_Calc_ReadCSVIntWithTricks__System_String(System_String* csv);
extern /* public static sealed */ il2c_arraytype(System_String)* Monocle_Calc_ReadCSV__System_String(System_String* csv);
extern /* public static sealed */ System_String* Monocle_Calc_IntGridToCSV__System_Runtime_CompilerServices_MgrtArray2_Int32_(System_Runtime_CompilerServices_MgrtArray2_Int32_* data);
extern /* public static sealed */ System_Runtime_CompilerServices_MgrtArray2_Boolean_* Monocle_Calc_GetBitData__System_String_System_Char(System_String* data, wchar_t rowSep);
extern /* public static sealed */ void Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_String_System_Char(System_Runtime_CompilerServices_MgrtArray2_Boolean_* combineInto, System_String* data, wchar_t rowSep);
extern /* public static sealed */ void Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean_(System_Runtime_CompilerServices_MgrtArray2_Boolean_* combineInto, System_Runtime_CompilerServices_MgrtArray2_Boolean_* data);
extern /* public static sealed */ il2c_arraytype(System_Int32)* Monocle_Calc_ConvertStringArrayToIntArray__System_Array__System_String(il2c_arraytype(System_String)* strings);
extern /* public static sealed */ il2c_arraytype(System_Single)* Monocle_Calc_ConvertStringArrayToFloatArray__System_Array__System_String(il2c_arraytype(System_String)* strings);
extern /* public static sealed */ bool Monocle_Calc_FileExists__System_String(System_String* filename);
extern /* public static sealed */ System_Xml_XmlDocument* Monocle_Calc_LoadContentXML__System_String(System_String* filename);
extern /* public static sealed */ System_Xml_XmlDocument* Monocle_Calc_LoadXML__System_String(System_String* filename);
extern /* public static sealed */ bool Monocle_Calc_ContentXMLExists__System_String(System_String* filename);
extern /* public static sealed */ bool Monocle_Calc_XMLExists__System_String(System_String* filename);
extern /* public static sealed */ bool Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ System_String* Monocle_Calc_Attr__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ System_String* Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* attributeName, System_String* defaultValue);
extern /* public static sealed */ int32_t Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ int32_t Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32(System_Xml_XmlElement* xml, System_String* attributeName, int32_t defaultValue);
extern /* public static sealed */ float Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ float Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(System_Xml_XmlElement* xml, System_String* attributeName, float defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector3 Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* xAttributeName, System_String* yAttributeName);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, System_String* xAttributeName, System_String* yAttributeName, Microsoft_Xna_Framework_Vector2 defaultValue);
extern /* public static sealed */ bool Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ bool Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_System_Boolean(System_Xml_XmlElement* xml, System_String* attributeName, bool defaultValue);
extern /* public static sealed */ wchar_t Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ wchar_t Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_System_Char(System_Xml_XmlElement* xml, System_String* attributeName, wchar_t defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color(System_Xml_XmlElement* xml, System_String* attributeName, Microsoft_Xna_Framework_Color defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* attributeName, System_String* defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Position__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Position__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, Microsoft_Xna_Framework_Vector2 defaultPosition);
extern /* public static sealed */ int32_t Monocle_Calc_X__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ int32_t Monocle_Calc_X__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultX);
extern /* public static sealed */ int32_t Monocle_Calc_Y__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ int32_t Monocle_Calc_Y__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultY);
extern /* public static sealed */ int32_t Monocle_Calc_Width__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ int32_t Monocle_Calc_Width__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultWidth);
extern /* public static sealed */ int32_t Monocle_Calc_Height__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ int32_t Monocle_Calc_Height__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultHeight);
extern /* public static sealed */ Microsoft_Xna_Framework_Rectangle Monocle_Calc_Rect__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ int32_t Monocle_Calc_ID__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ int32_t Monocle_Calc_InnerInt__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ float Monocle_Calc_InnerFloat__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ bool Monocle_Calc_InnerBool__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_InnerHexColor__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ bool Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ System_String* Monocle_Calc_ChildText__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ System_String* Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* childName, System_String* defaultValue);
extern /* public static sealed */ int32_t Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ int32_t Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_System_Int32(System_Xml_XmlElement* xml, System_String* childName, int32_t defaultValue);
extern /* public static sealed */ float Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ float Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_System_Single(System_Xml_XmlElement* xml, System_String* childName, float defaultValue);
extern /* public static sealed */ bool Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ bool Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_System_Boolean(System_Xml_XmlElement* xml, System_String* childName, bool defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color(System_Xml_XmlElement* xml, System_String* childName, Microsoft_Xna_Framework_Color defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* childName, System_String* defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, System_String* childName, Microsoft_Xna_Framework_Vector2 defaultValue);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_FirstNode__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ System_Nullable_Vector2_ Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement(System_Xml_XmlElement* xml);
extern /* public static sealed */ System_Nullable_Vector2_ Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, Microsoft_Xna_Framework_Vector2 offset);
extern /* public static sealed */ il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Monocle_Calc_Nodes__System_Xml_XmlElement_System_Boolean(System_Xml_XmlElement* xml, bool includePosition);
extern /* public static sealed */ il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Monocle_Calc_Nodes__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_System_Boolean(System_Xml_XmlElement* xml, Microsoft_Xna_Framework_Vector2 offset, bool includePosition);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_GetNode__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t nodeNum);
extern /* public static sealed */ System_Nullable_Vector2_ Monocle_Calc_GetNodeNullable__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t nodeNum);
extern /* public static sealed */ void Monocle_Calc_SetAttr__System_Xml_XmlElement_System_String_System_Object(System_Xml_XmlElement* xml, System_String* attributeName, System_Object* setTo);
extern /* public static sealed */ void Monocle_Calc_SetChild__System_Xml_XmlElement_System_String_System_Object(System_Xml_XmlElement* xml, System_String* childName, System_Object* setTo);
extern /* public static sealed */ System_Xml_XmlElement* Monocle_Calc_CreateChild__System_Xml_XmlDocument_System_String(System_Xml_XmlDocument* doc, System_String* childName);
extern /* public static sealed */ System_Xml_XmlElement* Monocle_Calc_CreateChild__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName);
extern /* public static sealed */ int32_t Monocle_Calc_SortLeftToRight__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b);
extern /* public static sealed */ int32_t Monocle_Calc_SortRightToLeft__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b);
extern /* public static sealed */ int32_t Monocle_Calc_SortTopToBottom__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b);
extern /* public static sealed */ int32_t Monocle_Calc_SortBottomToTop__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b);
extern /* public static sealed */ int32_t Monocle_Calc_SortByDepth__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b);
extern /* public static sealed */ int32_t Monocle_Calc_SortByDepthReversed__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b);
extern /* public static sealed */ void Monocle_Calc_Log(void);
extern /* public static sealed */ void Monocle_Calc_TimeLog(void);
extern /* public static sealed */ void Monocle_Calc_Log__System_Array__System_Object(il2c_arraytype(System_Object)* obj);
extern /* public static sealed */ void Monocle_Calc_TimeLog__System_Object(System_Object* obj);
extern /* public static sealed */ void Monocle_Calc_Dissect__System_Object(System_Object* obj);
extern /* public static sealed */ void Monocle_Calc_StartTimer(void);
extern /* public static sealed */ void Monocle_Calc_EndTimer(void);
extern /* public static sealed */ System_String* Monocle_Calc_ConvertPath__System_String(System_String* path);
extern /* public static sealed */ System_String* Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader(System_IO_BinaryReader* stream);
extern /* public static sealed */ System_Collections_IEnumerator* Monocle_Calc_Do__System_Array__System_Collections_IEnumerator(il2c_arraytype(System_Collections_IEnumerator)* numerators);
extern /* public static sealed */ Microsoft_Xna_Framework_Rectangle Monocle_Calc_ClampTo__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Rectangle clamp);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_Choose_Vector2___System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(System_Random* random, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d);
extern /* public static sealed */ int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b, int32_t c);
extern /* public static sealed */ float Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single(System_Random* random, float a, float b, float c);
extern /* public static sealed */ Monocle_MTexture* Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(System_Random* random, System_Collections_Generic_List_MTexture_* choices);
extern /* public static sealed */ int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(System_Random* random, il2c_arraytype(Microsoft_Xna_Framework_Color)* choices);
extern /* public static sealed */ Monocle_MTexture* Monocle_Calc_Choose_MTexture___System_Random_System_Array__Monocle_MTexture(System_Random* random, il2c_arraytype(Monocle_MTexture)* choices);
extern /* public static sealed */ System_String* Monocle_Calc_Choose_String___System_Random_System_String_System_String_System_String(System_Random* random, System_String* a, System_String* b, System_String* c);
extern /* public static sealed */ float Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_System_Single(System_Random* random, float a, float b, float c, float d);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(System_Random* random, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b, Microsoft_Xna_Framework_Color c);
extern /* public static sealed */ System_String* Monocle_Calc_Choose_String___System_Random_System_Array__System_String(System_Random* random, il2c_arraytype(System_String)* choices);
extern /* public static sealed */ void Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* list);
extern /* public static sealed */ System_String* Monocle_Calc_Choose_String___System_Random_System_String_System_String(System_Random* random, System_String* a, System_String* b);
extern /* public static sealed */ Monocle_ParticleType* Monocle_Calc_Choose_ParticleType___System_Random_System_Array__Monocle_ParticleType(System_Random* random, il2c_arraytype(Monocle_ParticleType)* choices);
extern /* public static sealed */ int32_t Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32(System_Random* random, il2c_arraytype(System_Int32)* choices);
extern /* public static sealed */ float Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single(System_Random* random, float a, float b);
extern /* public static sealed */ int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b, int32_t c, int32_t d);
extern /* public static sealed */ Celeste_AreaMode Monocle_Calc_Choose_AreaMode___System_Random_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode(System_Random* random, Celeste_AreaMode a, Celeste_AreaMode b, Celeste_AreaMode c);
extern /* public static sealed */ int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f);
extern /* public static sealed */ void Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32_(System_Collections_Generic_List_Int32_* list);
extern /* public static sealed */ void Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point_(System_Collections_Generic_List_Point_* list);
extern /* public static sealed */ Celeste_ClutterCabinet* Monocle_Calc_Choose_ClutterCabinet___System_Random_System_Collections_Generic_List_ClutterCabinet_(System_Random* random, System_Collections_Generic_List_ClutterCabinet_* choices);
extern /* public static sealed */ void Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner_(System_Collections_Generic_List_DustStaticSpinner_* list);
extern /* public static sealed */ System_String* Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String_(System_Random* random, System_Collections_Generic_List_String_* choices);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(System_Random* random, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Monocle_Calc_GiveMe_Vector2___System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(int32_t index, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d);
extern /* public static sealed */ int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b, int32_t c);
extern /* public static sealed */ float Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single(int32_t index, float a, float b, float c);
extern /* public static sealed */ int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b);
extern /* public static sealed */ System_String* Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_System_String(int32_t index, System_String* a, System_String* b, System_String* c);
extern /* public static sealed */ float Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_System_Single(int32_t index, float a, float b, float c, float d);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(int32_t index, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b, Microsoft_Xna_Framework_Color c);
extern /* public static sealed */ void Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__System_Random(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* list, System_Random* random);
extern /* public static sealed */ System_String* Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String(int32_t index, System_String* a, System_String* b);
extern /* public static sealed */ float Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single(int32_t index, float a, float b);
extern /* public static sealed */ int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b, int32_t c, int32_t d);
extern /* public static sealed */ Celeste_AreaMode Monocle_Calc_GiveMe_AreaMode___System_Int32_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode(int32_t index, Celeste_AreaMode a, Celeste_AreaMode b, Celeste_AreaMode c);
extern /* public static sealed */ int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f);
extern /* public static sealed */ void Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__System_Random(System_Collections_Generic_List_Int32_* list, System_Random* random);
extern /* public static sealed */ void Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__System_Random(System_Collections_Generic_List_Point_* list, System_Random* random);
extern /* public static sealed */ void Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__System_Random(System_Collections_Generic_List_DustStaticSpinner_* list, System_Random* random);
extern /* public static sealed */ Microsoft_Xna_Framework_Color Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(int32_t index, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b);

////////////////////////////////////////////////////////////
// [1] Monocle.Calc.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Calc___c
{
    Monocle_Calc___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Calc___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Calc___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Calc.<>c

extern Monocle_Calc___c** Monocle_Calc___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_Calc___c___9_REF__ (Monocle_Calc___c___9_HANDLER__())

extern System_Func_Char_Boolean_** Monocle_Calc___c___9__153_0_HANDLER__(void);
/* public static */ #define Monocle_Calc___c___9__153_0_REF__ (Monocle_Calc___c___9__153_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Calc.<>c

extern /* public sealed */ void Monocle_Calc___c__ctor(Monocle_Calc___c* this__);
extern /* internal sealed */ bool Monocle_Calc___c__GetBitData_b__153_0__System_Char(Monocle_Calc___c* this__, wchar_t c);

////////////////////////////////////////////////////////////
// [1] Monocle.Calc.<Do>d__246

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Calc__Do_d__246
{
    Monocle_Calc__Do_d__246_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    il2c_arraytype(System_Collections_IEnumerator)* numerators;
    System_Collections_Generic_List_Coroutine_* _routines_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Calc__Do_d__246_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Calc__Do_d__246);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Calc.<Do>d__246

extern /* public sealed */ void Monocle_Calc__Do_d__246__ctor__System_Int32(Monocle_Calc__Do_d__246* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_Calc__Do_d__246_System_IDisposable_Dispose(Monocle_Calc__Do_d__246* this__);
extern /* private sealed */ bool Monocle_Calc__Do_d__246_MoveNext(Monocle_Calc__Do_d__246* this__);
extern /* private sealed */ System_Object* Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Calc__Do_d__246* this__);
extern /* private sealed */ void Monocle_Calc__Do_d__246_System_Collections_IEnumerator_Reset(Monocle_Calc__Do_d__246* this__);
extern /* private sealed */ System_Object* Monocle_Calc__Do_d__246_System_Collections_IEnumerator_get_Current(Monocle_Calc__Do_d__246* this__);

#endif

#ifdef __cplusplus
}
#endif
