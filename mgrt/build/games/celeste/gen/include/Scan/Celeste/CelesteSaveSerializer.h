// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_CelesteSaveSerializer Celeste_CelesteSaveSerializer;
/* private sealed class */ typedef struct Celeste_CelesteSaveSerializer_XmlOut Celeste_CelesteSaveSerializer_XmlOut;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_CelesteSaveSerializer_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CelesteSaveSerializer_XmlOut_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CelesteSaveSerializer

// [1-1-2] Class layout
/* public static class */ struct Celeste_CelesteSaveSerializer
{
    Celeste_CelesteSaveSerializer_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CelesteSaveSerializer_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CelesteSaveSerializer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CelesteSaveSerializer

extern System_String** Celeste_CelesteSaveSerializer_XmlHeader_HANDLER__(void);
/* private const */ #define Celeste_CelesteSaveSerializer_XmlHeader_REF__ (Celeste_CelesteSaveSerializer_XmlHeader_HANDLER__())

extern System_String** Celeste_CelesteSaveSerializer_Xmlns_HANDLER__(void);
/* private const */ #define Celeste_CelesteSaveSerializer_Xmlns_REF__ (Celeste_CelesteSaveSerializer_Xmlns_HANDLER__())

extern System_String** Celeste_CelesteSaveSerializer_NilAttr_HANDLER__(void);
/* private const */ #define Celeste_CelesteSaveSerializer_NilAttr_REF__ (Celeste_CelesteSaveSerializer_NilAttr_HANDLER__())

extern int64_t* Celeste_CelesteSaveSerializer_TicksPerSecond_HANDLER__(void);
/* private const */ #define Celeste_CelesteSaveSerializer_TicksPerSecond_REF__ (Celeste_CelesteSaveSerializer_TicksPerSecond_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CelesteSaveSerializer

extern /* private static sealed */ void Celeste_CelesteSaveSerializer_AppendTextEscaped__System_Text_StringBuilder_System_String(System_Text_StringBuilder* sb, System_String* s);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_AppendAttrEscaped__System_Text_StringBuilder_System_String(System_Text_StringBuilder* sb, System_String* s);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(System_Text_StringBuilder* sb, System_String* name, System_String* value);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_Bool__System_Boolean(bool v);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_Float__System_Single(float v);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_ScreenShakeName__Celeste_ScreenshakeAmount(Celeste_ScreenshakeAmount v);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_RumbleName__Celeste_RumbleAmount(Celeste_RumbleAmount v);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_SpeedrunClockName__Celeste_SpeedrunType(Celeste_SpeedrunType v);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_FormatDateTime__System_DateTime(System_DateTime dt);
extern /* public static sealed */ System_String* Celeste_CelesteSaveSerializer_SerializeSettingsToString__Celeste_Settings(Celeste_Settings* s);
extern /* public static sealed */ il2c_arraytype(System_Byte)* Celeste_CelesteSaveSerializer_SerializeSettings__Celeste_Settings(Celeste_Settings* s);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Monocle_Binding* b);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteKeysList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Keys_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Keys_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteButtonsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Buttons_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Buttons_* list);
extern /* public static sealed */ System_String* Celeste_CelesteSaveSerializer_SerializeSaveDataToString__Celeste_SaveData(Celeste_SaveData* s);
extern /* public static sealed */ il2c_arraytype(System_Byte)* Celeste_CelesteSaveSerializer_SerializeSaveData__Celeste_SaveData(Celeste_SaveData* s);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAssists__Celeste_CelesteSaveSerializer_XmlOut_Celeste_Assists(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_Assists a);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteStringList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_String_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_String_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_HashSet_String_* set);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_HashSet_EntityID_* set);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, il2c_arraytype(System_Boolean)* array);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AreaKey key);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaStatsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_AreaStats_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_AreaStats_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AreaStats* st);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaModeStats__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AreaModeStats(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_AreaModeStats* m);
extern /* public static sealed */ System_String* Celeste_CelesteSaveSerializer_SerializeSessionToString__Celeste_Session(Celeste_Session* s);
extern /* public static sealed */ il2c_arraytype(System_Byte)* Celeste_CelesteSaveSerializer_SerializeSession__Celeste_Session(Celeste_Session* s);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteSession__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_Session_System_Boolean(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_Session* s, bool root);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAudioState__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AudioState(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_AudioState* a);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAudioTrack__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AudioTrackState(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AudioTrackState* t);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteMepList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_MEP_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_MEP_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteInventory__Celeste_CelesteSaveSerializer_XmlOut_Celeste_PlayerInventory(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_PlayerInventory inv);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteCounters__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Session_Counter_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Session_Counter_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_String* value);
extern /* private static sealed */ System_Xml_XmlElement* Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String(System_IO_Stream* stream, System_String* expectedName);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(System_Xml_XmlElement* el, System_String* name);
extern /* private static sealed */ System_String* Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(System_Xml_XmlElement* el, System_String* name);
extern /* private static sealed */ bool Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ int32_t Celeste_CelesteSaveSerializer_ParseInt__System_String(System_String* s);
extern /* private static sealed */ int64_t Celeste_CelesteSaveSerializer_ParseLong__System_String(System_String* s);
extern /* private static sealed */ bool Celeste_CelesteSaveSerializer_ParseBool__System_String(System_String* s);
extern /* private static sealed */ float Celeste_CelesteSaveSerializer_ParseFloat__System_String(System_String* s);
extern /* private static sealed */ System_DateTime Celeste_CelesteSaveSerializer_ParseDateTime__System_String(System_String* s);
extern /* private static sealed */ Celeste_AreaMode Celeste_CelesteSaveSerializer_ParseAreaMode__System_String(System_String* s);
extern /* private static sealed */ Celeste_GrabModes Celeste_CelesteSaveSerializer_ParseGrabMode__System_String(System_String* s);
extern /* private static sealed */ Celeste_CrouchDashModes Celeste_CelesteSaveSerializer_ParseCrouchDashMode__System_String(System_String* s);
extern /* private static sealed */ Celeste_Assists_DashModes Celeste_CelesteSaveSerializer_ParseAssistDashMode__System_String(System_String* s);
extern /* private static sealed */ Celeste_Session_CoreModes Celeste_CelesteSaveSerializer_ParseCoreMode__System_String(System_String* s);
extern /* private static sealed */ Microsoft_Xna_Framework_Input_Keys Celeste_CelesteSaveSerializer_ParseKey__System_String(System_String* s);
extern /* private static sealed */ Microsoft_Xna_Framework_Input_Buttons Celeste_CelesteSaveSerializer_ParseButton__System_String(System_String* s);
extern /* private static sealed */ Celeste_ScreenshakeAmount Celeste_CelesteSaveSerializer_ParseScreenShake__System_String(System_String* s);
extern /* private static sealed */ Celeste_RumbleAmount Celeste_CelesteSaveSerializer_ParseRumble__System_String(System_String* s);
extern /* private static sealed */ Celeste_SpeedrunType Celeste_CelesteSaveSerializer_ParseSpeedrunClock__System_String(System_String* s);
extern /* public static sealed */ Celeste_Settings* Celeste_CelesteSaveSerializer_DeserializeSettings__System_IO_Stream(System_IO_Stream* stream);
extern /* public static sealed */ Celeste_Settings* Celeste_CelesteSaveSerializer_DeserializeSettings__System_Array__System_Byte(il2c_arraytype(System_Byte)* data);
extern /* private static sealed */ Monocle_Binding* Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Keys_* target);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Buttons_* target);
extern /* public static sealed */ Celeste_SaveData* Celeste_CelesteSaveSerializer_DeserializeSaveData__System_IO_Stream(System_IO_Stream* stream);
extern /* public static sealed */ Celeste_SaveData* Celeste_CelesteSaveSerializer_DeserializeSaveData__System_Array__System_Byte(il2c_arraytype(System_Byte)* data);
extern /* private static sealed */ Celeste_Assists Celeste_CelesteSaveSerializer_ReadAssists__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_String_* target);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String_(System_Xml_XmlElement* wrapper, System_Collections_Generic_HashSet_String_* target);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID_(System_Xml_XmlElement* wrapper, System_Collections_Generic_HashSet_EntityID_* target);
extern /* private static sealed */ il2c_arraytype(System_Boolean)* Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement(System_Xml_XmlElement* wrapper);
extern /* private static sealed */ Celeste_AreaKey Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ System_Collections_Generic_List_AreaStats_* Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement(System_Xml_XmlElement* wrapper);
extern /* private static sealed */ Celeste_AreaStats* Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ Celeste_AreaModeStats* Celeste_CelesteSaveSerializer_ReadAreaModeStats__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* public static sealed */ Celeste_Session* Celeste_CelesteSaveSerializer_DeserializeSession__System_IO_Stream(System_IO_Stream* stream);
extern /* public static sealed */ Celeste_Session* Celeste_CelesteSaveSerializer_DeserializeSession__System_Array__System_Byte(il2c_arraytype(System_Byte)* data);
extern /* private static sealed */ Celeste_Session* Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ Celeste_AudioState* Celeste_CelesteSaveSerializer_ReadAudioState__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ Celeste_AudioTrackState* Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_MEP_* target);
extern /* private static sealed */ Celeste_PlayerInventory Celeste_CelesteSaveSerializer_ReadInventory__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Session_Counter_* target);

////////////////////////////////////////////////////////////
// [1] Celeste.CelesteSaveSerializer.XmlOut

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CelesteSaveSerializer_XmlOut
{
    Celeste_CelesteSaveSerializer_XmlOut_VTABLE_DECL__* vptr0__;
    System_Text_StringBuilder* _sb;
    int32_t _level;
};

// [1-5-2] VTable (Derived from System.Object)
extern Celeste_CelesteSaveSerializer_XmlOut_VTABLE_DECL__ Celeste_CelesteSaveSerializer_XmlOut_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CelesteSaveSerializer_XmlOut);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CelesteSaveSerializer.XmlOut

extern /* public sealed */ void Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* s);
extern /* public sealed */ void Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name, System_String* attrs);
extern /* public sealed */ void Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name);
extern /* public sealed */ void Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name, System_String* attrs);
extern /* public sealed */ void Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name, System_String* text);
extern /* public sealed */ void Celeste_CelesteSaveSerializer_XmlOut_Comment__System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* text);
extern /* private sealed */ void Celeste_CelesteSaveSerializer_XmlOut_Indent(Celeste_CelesteSaveSerializer_XmlOut* this__);
extern /* public override sealed */ System_String* Celeste_CelesteSaveSerializer_XmlOut_ToString(Celeste_CelesteSaveSerializer_XmlOut* this__);
extern /* public sealed */ void Celeste_CelesteSaveSerializer_XmlOut__ctor(Celeste_CelesteSaveSerializer_XmlOut* this__);

#endif

#ifdef __cplusplus
}
#endif
