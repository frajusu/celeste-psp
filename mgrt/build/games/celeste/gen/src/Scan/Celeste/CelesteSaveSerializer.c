// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CelesteSaveSerializer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Monocle_Binding* b);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteKeysList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Keys_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Keys_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteButtonsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Buttons_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Buttons_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAssists__Celeste_CelesteSaveSerializer_XmlOut_Celeste_Assists(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_Assists a);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteStringList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_String_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_String_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_HashSet_String_* set);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_HashSet_EntityID_* set);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, il2c_arraytype(System_Boolean)* array);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AreaKey key);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaStatsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_AreaStats_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_AreaStats_* list);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AreaStats* st);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_WriteAreaModeStats__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AreaModeStats(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_AreaModeStats* m);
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
extern /* private static sealed */ Monocle_Binding* Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Keys_* target);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Buttons_* target);
extern /* private static sealed */ Celeste_Assists Celeste_CelesteSaveSerializer_ReadAssists__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_String_* target);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String_(System_Xml_XmlElement* wrapper, System_Collections_Generic_HashSet_String_* target);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID_(System_Xml_XmlElement* wrapper, System_Collections_Generic_HashSet_EntityID_* target);
extern /* private static sealed */ il2c_arraytype(System_Boolean)* Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement(System_Xml_XmlElement* wrapper);
extern /* private static sealed */ Celeste_AreaKey Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ System_Collections_Generic_List_AreaStats_* Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement(System_Xml_XmlElement* wrapper);
extern /* private static sealed */ Celeste_AreaStats* Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ Celeste_AreaModeStats* Celeste_CelesteSaveSerializer_ReadAreaModeStats__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ Celeste_Session* Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ Celeste_AudioState* Celeste_CelesteSaveSerializer_ReadAudioState__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ Celeste_AudioTrackState* Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_MEP_* target);
extern /* private static sealed */ Celeste_PlayerInventory Celeste_CelesteSaveSerializer_ReadInventory__System_Xml_XmlElement(System_Xml_XmlElement* el);
extern /* private static sealed */ void Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Session_Counter_* target);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CelesteSaveSerializer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CelesteSaveSerializer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* XmlHeader;
    System_String* Xmlns;
    System_String* NilAttr;
} Celeste_CelesteSaveSerializer_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int64_t Celeste_CelesteSaveSerializer_TicksPerSecond = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CelesteSaveSerializer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CelesteSaveSerializer_TYPE_INITIALIZER_INFORMATION__, &Celeste_CelesteSaveSerializer_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CelesteSaveSerializer_XmlHeader_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CelesteSaveSerializer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CelesteSaveSerializer__TryIntialize__();
    }
    return &Celeste_CelesteSaveSerializer_STATIC_FIELDS__.XmlHeader;
}

System_String** Celeste_CelesteSaveSerializer_Xmlns_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CelesteSaveSerializer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CelesteSaveSerializer__TryIntialize__();
    }
    return &Celeste_CelesteSaveSerializer_STATIC_FIELDS__.Xmlns;
}

System_String** Celeste_CelesteSaveSerializer_NilAttr_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CelesteSaveSerializer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CelesteSaveSerializer__TryIntialize__();
    }
    return &Celeste_CelesteSaveSerializer_STATIC_FIELDS__.NilAttr;
}

int64_t* Celeste_CelesteSaveSerializer_TicksPerSecond_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CelesteSaveSerializer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CelesteSaveSerializer__TryIntialize__();
    }
    return &Celeste_CelesteSaveSerializer_TicksPerSecond;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CelesteSaveSerializer

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.AppendTextEscaped(System.Text.StringBuilder,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_AppendTextEscaped__System_Text_StringBuilder_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_3__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_AppendTextEscaped__System_Text_StringBuilder_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_AppendTextEscaped__System_Text_StringBuilder_System_String(System_Text_StringBuilder* sb, System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_AppendTextEscaped__System_Text_StringBuilder_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0070;
IL_0007:
    frame__.stack0_1__ = s;
    stack1_1__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    c = stack0_2__;
    stack0_2__ = c;
    stack1_1__ = 38;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_1__) goto IL_0020;
    stack0_2__ = c;
    stack1_1__ = 13;
    if (stack0_2__ == stack1_1__) goto IL_0056;
    stack0_2__ = c;
    stack1_1__ = 38;
    if (stack0_2__ == stack1_1__) goto IL_002c;
    goto IL_0064;
IL_0020:
    stack0_2__ = c;
    stack1_1__ = 60;
    if (stack0_2__ == stack1_1__) goto IL_003a;
    stack0_2__ = c;
    stack1_1__ = 62;
    if (stack0_2__ == stack1_1__) goto IL_0048;
    goto IL_0064;
IL_002c:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1792__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_006c;
IL_003a:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1793__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_006c;
IL_0048:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1794__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_006c;
IL_0056:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1791__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_006c;
IL_0064:
    frame__.stack0_3__ = sb;
    stack1_2__ = c;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, stack1_2__);
IL_006c:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0070:
    stack0_0__ = i;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.AppendAttrEscaped(System.Text.StringBuilder,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_AppendAttrEscaped__System_Text_StringBuilder_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_3__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_AppendAttrEscaped__System_Text_StringBuilder_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_AppendAttrEscaped__System_Text_StringBuilder_System_String(System_Text_StringBuilder* sb, System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_AppendAttrEscaped__System_Text_StringBuilder_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_00ba;
IL_0007:
    frame__.stack0_1__ = s;
    stack1_1__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    c = stack0_2__;
    stack0_2__ = c;
    stack1_1__ = 34;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_1__) goto IL_003b;
    stack0_2__ = c;
    stack1_1__ = 9;
    stack0_0__ = stack0_2__ - stack1_1__;
    if ((uint32_t)stack0_0__ == 0u) goto IL_00a0;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0084;
    if ((uint32_t)stack0_0__ == 2u) goto IL_00ae;
    if ((uint32_t)stack0_0__ == 3u) goto IL_00ae;
    if ((uint32_t)stack0_0__ == 4u) goto IL_0092;
    stack0_2__ = c;
    stack1_1__ = 34;
    if (stack0_2__ == stack1_1__) goto IL_0076;
    goto IL_00ae;
IL_003b:
    stack0_2__ = c;
    stack1_1__ = 38;
    if (stack0_2__ == stack1_1__) goto IL_004c;
    stack0_2__ = c;
    stack1_1__ = 60;
    if (stack0_2__ == stack1_1__) goto IL_005a;
    stack0_2__ = c;
    stack1_1__ = 62;
    if (stack0_2__ == stack1_1__) goto IL_0068;
    goto IL_00ae;
IL_004c:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1792__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_00b6;
IL_005a:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1793__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_00b6;
IL_0068:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1794__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_00b6;
IL_0076:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1797__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_00b6;
IL_0084:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1796__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_00b6;
IL_0092:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1791__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_00b6;
IL_00a0:
    frame__.stack0_3__ = sb;
    frame__.stack1_0__ = Scan_string1795__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    goto IL_00b6;
IL_00ae:
    frame__.stack0_3__ = sb;
    stack1_2__ = c;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, stack1_2__);
IL_00b6:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_00ba:
    stack0_0__ = i;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.AddAttr(System.Text.StringBuilder,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(System_Text_StringBuilder* sb, System_String* name, System_String* value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_1__ = sb;
    stack1_0__ = 32;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
    frame__.stack1_1__ = name;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack1_1__ = Scan_string1798__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_1__ = sb;
    frame__.stack1_1__ = value;
    Celeste_CelesteSaveSerializer_AppendAttrEscaped__System_Text_StringBuilder_System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_1__ = sb;
    stack1_0__ = 34;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.Bool(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_Bool__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_CelesteSaveSerializer_Bool__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_Bool__System_Boolean(bool v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_Bool__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    if (stack0_0__ != false) goto IL_0009;
    frame__.stack0_1__ = Scan_string1799__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0009:
    frame__.stack0_1__ = Scan_string1800__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.Float(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_Float__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Globalization_CultureInfo* stack1_0__;
} Celeste_CelesteSaveSerializer_Float__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_Float__System_Single(float v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_Float__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &v;
    frame__.stack1_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    frame__.stack0_1__ = System_Single_ToString__System_IFormatProvider(stack0_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_0__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ScreenShakeName(Celeste.ScreenshakeAmount)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ScreenShakeName__Celeste_ScreenshakeAmount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    il2c_boxedtype(Celeste_ScreenshakeAmount)* stack0_3__;
} Celeste_CelesteSaveSerializer_ScreenShakeName__Celeste_ScreenshakeAmount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_ScreenShakeName__Celeste_ScreenshakeAmount(Celeste_ScreenshakeAmount v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ScreenshakeAmount stack0_0__;
    Celeste_ScreenshakeAmount* stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ScreenShakeName__Celeste_ScreenshakeAmount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = v;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_000f;
    goto IL_0015;
IL_0009:
    frame__.stack0_1__ = Scan_string1799__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000f:
    frame__.stack0_1__ = Scan_string1800__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0015:
    stack0_2__ = &v;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_ScreenshakeAmount);
    frame__.stack0_1__ = System_Enum_ToString((System_Enum*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.RumbleName(Celeste.RumbleAmount)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_RumbleName__Celeste_RumbleAmount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    il2c_boxedtype(Celeste_RumbleAmount)* stack0_3__;
} Celeste_CelesteSaveSerializer_RumbleName__Celeste_RumbleAmount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_RumbleName__Celeste_RumbleAmount(Celeste_RumbleAmount v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_RumbleAmount stack0_0__;
    Celeste_RumbleAmount* stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_RumbleName__Celeste_RumbleAmount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = v;
    stack1_0__ = 2;
    if (stack0_0__ == stack1_0__) goto IL_000f;
    goto IL_0015;
IL_0009:
    frame__.stack0_1__ = Scan_string1799__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000f:
    frame__.stack0_1__ = Scan_string1800__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0015:
    stack0_2__ = &v;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_RumbleAmount);
    frame__.stack0_1__ = System_Enum_ToString((System_Enum*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.SpeedrunClockName(Celeste.SpeedrunType)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_SpeedrunClockName__Celeste_SpeedrunType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    il2c_boxedtype(Celeste_SpeedrunType)* stack0_3__;
} Celeste_CelesteSaveSerializer_SpeedrunClockName__Celeste_SpeedrunType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_SpeedrunClockName__Celeste_SpeedrunType(Celeste_SpeedrunType v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_SpeedrunType stack0_0__;
    Celeste_SpeedrunType* stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_SpeedrunClockName__Celeste_SpeedrunType_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = v;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_000f;
    goto IL_0015;
IL_0009:
    frame__.stack0_1__ = Scan_string1799__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000f:
    frame__.stack0_1__ = Scan_string1800__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0015:
    stack0_2__ = &v;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_SpeedrunType);
    frame__.stack0_1__ = System_Enum_ToString((System_Enum*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.FormatDateTime(System.DateTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_FormatDateTime__System_DateTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* digits;
    System_Text_StringBuilder* sb;
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_5__;
    System_String* stack1_0__;
    System_Text_StringBuilder* stack1_3__;
    System_Globalization_CultureInfo* stack2_0__;
} Celeste_CelesteSaveSerializer_FormatDateTime__System_DateTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_FormatDateTime__System_DateTime(System_DateTime dt)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int64_t frac = 0LL;
    int32_t len = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_DateTime* stack0_0__;
    int64_t stack0_2__;
    int64_t* stack0_3__;
    int32_t stack0_4__;
    wchar_t stack0_6__;
    int32_t stack1_1__;
    int64_t stack1_2__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_FormatDateTime__System_DateTime_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &dt;
    frame__.stack1_0__ = Scan_string1801__;
    frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    frame__.stack0_1__ = System_DateTime_ToString__System_String_System_IFormatProvider(stack0_0__, frame__.stack1_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__));
    frame__.text = frame__.stack0_1__;
    stack0_0__ = &dt;
    stack0_2__ = System_DateTime_get_Ticks(stack0_0__);
    stack1_1__ = 10000000;
    stack1_2__ = (int64_t)stack1_1__;
    stack0_2__ = stack0_2__ % stack1_2__;
    frac = stack0_2__;
    stack0_2__ = frac;
    if (stack0_2__ != 0) goto IL_0026;
    frame__.stack0_1__ = frame__.text;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0026:
    stack0_3__ = &frac;
    frame__.stack0_1__ = System_Int64_ToString(stack0_3__);
    frame__.digits = frame__.stack0_1__;
    stack0_4__ = 8;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor__System_Int32(frame__.stack0_5__, stack0_4__);
    frame__.sb = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.sb;
    stack1_1__ = 46;
    frame__.stack0_5__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_5__, (wchar_t)stack1_1__);
    frame__.stack0_1__ = frame__.digits;
    stack0_4__ = System_String_get_Length(frame__.stack0_1__);
    i = stack0_4__;
    goto IL_0057;
IL_0048:
    frame__.stack0_5__ = frame__.sb;
    stack1_1__ = 48;
    frame__.stack0_5__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_5__, (wchar_t)stack1_1__);
    stack0_4__ = i;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    i = stack0_4__;
IL_0057:
    stack0_4__ = i;
    stack1_1__ = 7;
    if (stack0_4__ < stack1_1__) goto IL_0048;
    frame__.stack0_5__ = frame__.sb;
    frame__.stack1_0__ = frame__.digits;
    frame__.stack0_5__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_5__, frame__.stack1_0__);
    frame__.stack0_5__ = frame__.sb;
    stack0_4__ = System_Text_StringBuilder_get_Length(frame__.stack0_5__);
    len = stack0_4__;
    goto IL_0074;
IL_006e:
    stack0_4__ = len;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    len = stack0_4__;
IL_0074:
    stack0_4__ = len;
    stack1_1__ = 1;
    if (stack0_4__ <= stack1_1__) goto IL_0087;
    frame__.stack0_5__ = frame__.sb;
    stack1_1__ = len;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_6__ = System_Text_StringBuilder_get_Chars__System_Int32(frame__.stack0_5__, stack1_1__);
    stack1_1__ = 48;
    if (stack0_6__ == stack1_1__) goto IL_006e;
IL_0087:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_3__ = frame__.sb;
    stack2_1__ = 0;
    stack3_0__ = len;
    frame__.stack1_0__ = System_Text_StringBuilder_ToString__System_Int32_System_Int32(frame__.stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.SerializeSettingsToString(Celeste.Settings)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_SerializeSettingsToString__Celeste_Settings_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* w;
    System_Xml_XmlComment* comment;
    Celeste_Settings* stack0_0__;
    System_String* stack0_1__;
    System_InvalidOperationException* stack0_2__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_3__;
    System_Xml_XmlComment* stack0_4__;
    System_String* stack1_0__;
    System_Xml_XmlComment* stack1_1__;
    System_String* stack2_0__;
    Celeste_Settings* stack2_1__;
    il2c_boxedtype(Celeste_GrabModes)* stack2_7__;
    il2c_boxedtype(Celeste_CrouchDashModes)* stack2_9__;
    Monocle_Binding* stack2_11__;
} Celeste_CelesteSaveSerializer_SerializeSettingsToString__Celeste_Settings_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_SerializeSettingsToString__Celeste_Settings(Celeste_Settings* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack2_2__;
    int32_t* stack2_3__;
    Celeste_ScreenshakeAmount stack2_4__;
    Celeste_RumbleAmount stack2_5__;
    Celeste_GrabModes* stack2_6__;
    Celeste_CrouchDashModes* stack2_8__;
    Celeste_SpeedrunType stack2_10__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_SerializeSettingsToString__Celeste_Settings_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string1802__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_CelesteSaveSerializer_XmlOut);
    Celeste_CelesteSaveSerializer_XmlOut__ctor(frame__.stack0_3__);
    frame__.w = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1803__;
    Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1804__;
    frame__.stack2_0__ = Scan_string1805__;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1806__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->Version;
    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1807__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->DefaultFileName;
    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1808__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->Fullscreen;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1809__;
    frame__.stack2_1__ = s;
    stack2_3__ = &frame__.stack2_1__->WindowScale;
    frame__.stack2_0__ = System_Int32_ToString(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1810__;
    frame__.stack2_1__ = s;
    stack2_3__ = &frame__.stack2_1__->ViewportPadding;
    frame__.stack2_0__ = System_Int32_ToString(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1811__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->VSync;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1812__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->DisableFlashes;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1813__;
    frame__.stack2_1__ = s;
    stack2_4__ = frame__.stack2_1__->ScreenShake;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_ScreenShakeName__Celeste_ScreenshakeAmount(stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1814__;
    frame__.stack2_1__ = s;
    stack2_5__ = frame__.stack2_1__->Rumble;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_RumbleName__Celeste_RumbleAmount(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1815__;
    frame__.stack2_1__ = s;
    stack2_6__ = &frame__.stack2_1__->GrabMode;
    frame__.stack2_7__ = il2c_box(stack2_6__, Celeste_GrabModes);
    frame__.stack2_0__ = System_Enum_ToString((System_Enum*)frame__.stack2_7__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1816__;
    frame__.stack2_1__ = s;
    stack2_8__ = &frame__.stack2_1__->CrouchDashMode;
    frame__.stack2_9__ = il2c_box(stack2_8__, Celeste_CrouchDashModes);
    frame__.stack2_0__ = System_Enum_ToString((System_Enum*)frame__.stack2_9__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1817__;
    frame__.stack2_1__ = s;
    stack2_3__ = &frame__.stack2_1__->MusicVolume;
    frame__.stack2_0__ = System_Int32_ToString(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1818__;
    frame__.stack2_1__ = s;
    stack2_3__ = &frame__.stack2_1__->SFXVolume;
    frame__.stack2_0__ = System_Int32_ToString(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1819__;
    frame__.stack2_1__ = s;
    stack2_10__ = frame__.stack2_1__->SpeedrunClock;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_SpeedrunClockName__Celeste_SpeedrunType(stack2_10__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1820__;
    frame__.stack2_1__ = s;
    stack2_3__ = &frame__.stack2_1__->LastSaveFile;
    frame__.stack2_0__ = System_Int32_ToString(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1821__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->Language;
    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1822__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->Pico8OnMainMenu;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1823__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->SetViewportOnce;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1824__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->VariantsUnlocked;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1825__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Left;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1826__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Right;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1827__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Down;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1828__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Up;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1829__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->MenuLeft;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1830__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->MenuRight;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1831__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->MenuDown;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1832__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->MenuUp;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1833__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Grab;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1834__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Jump;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1835__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Dash;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1836__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Talk;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1837__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Pause;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1838__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Confirm;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1839__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Cancel;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1840__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Journal;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1841__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->QuickRestart;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1842__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->DemoDash;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1843__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->RightMoveOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1844__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->LeftMoveOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1845__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->UpMoveOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1846__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->DownMoveOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1847__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->RightDashOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1848__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->LeftDashOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1849__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->UpDashOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1850__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->DownDashOnly;
    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1851__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->LaunchWithFMODLiveUpdate;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1852__;
    frame__.stack2_1__ = s;
    stack2_2__ = frame__.stack2_1__->LaunchInDebugMode;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = s;
    frame__.stack0_4__ = Celeste_Settings_get_DebugModeComment(frame__.stack0_0__);
    frame__.comment = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.comment;
    if (frame__.stack0_4__ == NULL) goto IL_03ca;
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_1__ = frame__.comment;
    frame__.stack1_0__ = frame__.stack1_1__->vptr0__->get_Value((System_Xml_XmlNode*)frame__.stack1_1__);
    Celeste_CelesteSaveSerializer_XmlOut_Comment__System_String(frame__.stack0_3__, frame__.stack1_0__);
IL_03ca:
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1804__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack0_1__ = frame__.stack0_3__->vptr0__->ToString((System_Object*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.SerializeSettings(Celeste.Settings)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_SerializeSettings__Celeste_Settings_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_Encoding* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    Celeste_Settings* stack1_0__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_SerializeSettings__Celeste_Settings_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* Celeste_CelesteSaveSerializer_SerializeSettings__Celeste_Settings(Celeste_Settings* s)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_SerializeSettings__Celeste_Settings_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_0__ = s;
    frame__.stack1_1__ = Celeste_CelesteSaveSerializer_SerializeSettingsToString__Celeste_Settings(frame__.stack1_0__);
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->GetBytes__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteBinding(Celeste.CelesteSaveSerializer.XmlOut,System.String,Monocle.Binding)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_String* stack1_0__;
    Monocle_Binding* stack2_1__;
    System_Collections_Generic_List_Keys_* stack2_2__;
    System_Collections_Generic_List_Buttons_* stack2_3__;
} Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Monocle_Binding* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteBinding__Celeste_CelesteSaveSerializer_XmlOut_System_String_Monocle_Binding_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1853__;
    frame__.stack2_1__ = b;
    frame__.stack2_2__ = frame__.stack2_1__->Keyboard;
    Celeste_CelesteSaveSerializer_WriteKeysList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Keys_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_2__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1854__;
    frame__.stack2_1__ = b;
    frame__.stack2_3__ = frame__.stack2_1__->Controller;
    Celeste_CelesteSaveSerializer_WriteButtonsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Buttons_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteKeysList(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.List(Keys))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteKeysList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Keys__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Keys_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    System_String* stack1_0__;
    System_Collections_Generic_List_Keys_* stack1_1__;
    System_Collections_Generic_List_Keys_* stack2_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack2_4__;
    System_String* stack2_5__;
} Celeste_CelesteSaveSerializer_WriteKeysList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Keys__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteKeysList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Keys_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Keys_* list)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Input_Keys local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Input_Keys stack2_2__;
    Microsoft_Xna_Framework_Input_Keys* stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteKeysList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Keys__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0015;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0045;
IL_0021:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1855__;
    frame__.stack2_1__ = list;
    stack3_0__ = i;
    stack2_2__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    local1__ = stack2_2__;
    stack2_3__ = &local1__;
    frame__.stack2_4__ = il2c_box(stack2_3__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack2_5__ = System_Enum_ToString((System_Enum*)frame__.stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_5__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0045:
    stack0_1__ = i;
    frame__.stack1_1__ = list;
    stack1_2__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0021;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteButtonsList(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.List(Buttons))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteButtonsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Buttons__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Buttons_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    System_String* stack1_0__;
    System_Collections_Generic_List_Buttons_* stack1_1__;
    System_Collections_Generic_List_Buttons_* stack2_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack2_4__;
    System_String* stack2_5__;
} Celeste_CelesteSaveSerializer_WriteButtonsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Buttons__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteButtonsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Buttons_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Buttons_* list)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Input_Buttons local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Input_Buttons stack2_2__;
    Microsoft_Xna_Framework_Input_Buttons* stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteButtonsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Buttons__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0015;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0045;
IL_0021:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1856__;
    frame__.stack2_1__ = list;
    stack3_0__ = i;
    stack2_2__ = System_Collections_Generic_List_Buttons__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    local1__ = stack2_2__;
    stack2_3__ = &local1__;
    frame__.stack2_4__ = il2c_box(stack2_3__, Microsoft_Xna_Framework_Input_Buttons);
    frame__.stack2_5__ = System_Enum_ToString((System_Enum*)frame__.stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_5__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0045:
    stack0_1__ = i;
    frame__.stack1_1__ = list;
    stack1_2__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0021;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.SerializeSaveDataToString(Celeste.SaveData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_SerializeSaveDataToString__Celeste_SaveData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* w;
    Celeste_SaveData* stack0_0__;
    System_String* stack0_1__;
    System_InvalidOperationException* stack0_2__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_3__;
    Celeste_Session* stack0_4__;
    System_String* stack1_0__;
    Celeste_SaveData* stack1_1__;
    System_String* stack2_0__;
    Celeste_SaveData* stack2_1__;
    System_Collections_Generic_HashSet_String_* stack2_6__;
    System_Collections_Generic_List_String_* stack2_7__;
    il2c_arraytype(System_Boolean)* stack2_8__;
    Celeste_Session* stack2_10__;
    System_Collections_Generic_List_AreaStats_* stack2_11__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const System_DateTime* stack2_3___value_ptr__;
} Celeste_CelesteSaveSerializer_SerializeSaveDataToString__Celeste_SaveData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_SerializeSaveDataToString__Celeste_SaveData(Celeste_SaveData* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists stack1_2__;
    int64_t* stack2_2__;
    System_DateTime stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    bool stack2_4__;
    int32_t* stack2_5__;
    Celeste_AreaKey stack2_9__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_SerializeSaveDataToString__Celeste_SaveData_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_DateTime), NULL };
    frame__.stack2_3___value_ptr__ = &stack2_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string1857__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_CelesteSaveSerializer_XmlOut);
    Celeste_CelesteSaveSerializer_XmlOut__ctor(frame__.stack0_3__);
    frame__.w = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1803__;
    Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1858__;
    frame__.stack2_0__ = Scan_string1805__;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1806__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->Version;
    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1859__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->Name;
    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1860__;
    frame__.stack2_1__ = s;
    stack2_2__ = &frame__.stack2_1__->Time;
    frame__.stack2_0__ = System_Int64_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1861__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->LastSave;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_FormatDateTime__System_DateTime(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1862__;
    frame__.stack2_1__ = s;
    stack2_4__ = frame__.stack2_1__->CheatMode;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1863__;
    frame__.stack2_1__ = s;
    stack2_4__ = frame__.stack2_1__->AssistMode;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1864__;
    frame__.stack2_1__ = s;
    stack2_4__ = frame__.stack2_1__->VariantMode;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_1__ = s;
    stack1_2__ = frame__.stack1_1__->Assists;
    Celeste_CelesteSaveSerializer_WriteAssists__Celeste_CelesteSaveSerializer_XmlOut_Celeste_Assists(frame__.stack0_3__, stack1_2__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1865__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->TheoSisterName;
    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1866__;
    frame__.stack2_1__ = s;
    stack2_5__ = &frame__.stack2_1__->UnlockedAreas;
    frame__.stack2_0__ = System_Int32_ToString(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1867__;
    frame__.stack2_1__ = s;
    stack2_5__ = &frame__.stack2_1__->TotalDeaths;
    frame__.stack2_0__ = System_Int32_ToString(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1868__;
    frame__.stack2_1__ = s;
    stack2_5__ = &frame__.stack2_1__->TotalStrawberries;
    frame__.stack2_0__ = System_Int32_ToString(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1869__;
    frame__.stack2_1__ = s;
    stack2_5__ = &frame__.stack2_1__->TotalGoldenStrawberries;
    frame__.stack2_0__ = System_Int32_ToString(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1870__;
    frame__.stack2_1__ = s;
    stack2_5__ = &frame__.stack2_1__->TotalJumps;
    frame__.stack2_0__ = System_Int32_ToString(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1871__;
    frame__.stack2_1__ = s;
    stack2_5__ = &frame__.stack2_1__->TotalWallJumps;
    frame__.stack2_0__ = System_Int32_ToString(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1872__;
    frame__.stack2_1__ = s;
    stack2_5__ = &frame__.stack2_1__->TotalDashes;
    frame__.stack2_0__ = System_Int32_ToString(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1873__;
    frame__.stack2_1__ = s;
    frame__.stack2_6__ = frame__.stack2_1__->Flags;
    Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String_(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_6__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1874__;
    frame__.stack2_1__ = s;
    frame__.stack2_7__ = frame__.stack2_1__->Poem;
    Celeste_CelesteSaveSerializer_WriteStringList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_String_(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_7__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1875__;
    frame__.stack2_1__ = s;
    frame__.stack2_8__ = frame__.stack2_1__->SummitGems;
    Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_8__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1876__;
    frame__.stack2_1__ = s;
    stack2_4__ = frame__.stack2_1__->RevealedChapter9;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1877__;
    frame__.stack2_1__ = s;
    stack2_9__ = frame__.stack2_1__->LastArea;
    Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey(frame__.stack0_3__, frame__.stack1_0__, stack2_9__);
    frame__.stack0_0__ = s;
    frame__.stack0_4__ = frame__.stack0_0__->CurrentSession;
    if (frame__.stack0_4__ == NULL) goto IL_01ea;
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1878__;
    frame__.stack2_1__ = s;
    frame__.stack2_10__ = frame__.stack2_1__->CurrentSession;
    stack3_0__ = 0;
    Celeste_CelesteSaveSerializer_WriteSession__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_Session_System_Boolean(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_10__, (bool)stack3_0__);
IL_01ea:
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1879__;
    frame__.stack2_1__ = s;
    frame__.stack2_11__ = frame__.stack2_1__->Areas;
    Celeste_CelesteSaveSerializer_WriteAreaStatsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_AreaStats_(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_11__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack1_0__ = Scan_string1858__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.w;
    frame__.stack0_1__ = frame__.stack0_3__->vptr0__->ToString((System_Object*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.SerializeSaveData(Celeste.SaveData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_SerializeSaveData__Celeste_SaveData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_Encoding* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    Celeste_SaveData* stack1_0__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_SerializeSaveData__Celeste_SaveData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* Celeste_CelesteSaveSerializer_SerializeSaveData__Celeste_SaveData(Celeste_SaveData* s)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_SerializeSaveData__Celeste_SaveData_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_0__ = s;
    frame__.stack1_1__ = Celeste_CelesteSaveSerializer_SerializeSaveDataToString__Celeste_SaveData(frame__.stack1_0__);
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->GetBytes__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteAssists(Celeste.CelesteSaveSerializer.XmlOut,Celeste.Assists)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteAssists__Celeste_CelesteSaveSerializer_XmlOut_Celeste_Assists_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_3__;
    il2c_boxedtype(Celeste_Assists_DashModes)* stack2_7__;
} Celeste_CelesteSaveSerializer_WriteAssists__Celeste_CelesteSaveSerializer_XmlOut_Celeste_Assists_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteAssists__Celeste_CelesteSaveSerializer_XmlOut_Celeste_Assists(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_Assists a)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    Celeste_Assists* stack2_1__;
    int32_t* stack2_2__;
    Celeste_Assists stack2_4__;
    bool stack2_5__;
    Celeste_Assists_DashModes* stack2_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteAssists__Celeste_CelesteSaveSerializer_XmlOut_Celeste_Assists_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1880__;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, (System_String*)stack2_0__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1881__;
    stack2_1__ = &a;
    stack2_2__ = &stack2_1__->GameSpeed;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1882__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.Invincible;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1883__;
    stack2_1__ = &a;
    stack2_6__ = &stack2_1__->DashMode;
    frame__.stack2_7__ = il2c_box(stack2_6__, Celeste_Assists_DashModes);
    frame__.stack2_3__ = System_Enum_ToString((System_Enum*)frame__.stack2_7__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1884__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.DashAssist;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1885__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.InfiniteStamina;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1886__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.MirrorMode;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1887__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.ThreeSixtyDashing;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1888__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.InvisibleMotion;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1889__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.NoGrabbing;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1890__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.LowFriction;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1891__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.SuperDashing;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1892__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.Hiccups;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1893__;
    stack2_4__ = a;
    stack2_5__ = stack2_4__.PlayAsBadeline;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1880__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteStringList(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.List(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteStringList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    System_String* stack1_0__;
    System_Collections_Generic_List_String_* stack1_1__;
    System_Collections_Generic_List_String_* stack2_1__;
    System_String* stack2_2__;
} Celeste_CelesteSaveSerializer_WriteStringList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteStringList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_String_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_String_* list)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    untyped_ptr stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteStringList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_String__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0015;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0037;
IL_0021:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1894__;
    frame__.stack2_1__ = list;
    stack3_0__ = i;
    frame__.stack2_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_2__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0037:
    stack0_1__ = i;
    frame__.stack1_1__ = list;
    stack1_2__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0021;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteStringSet(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.HashSet(String))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* item;
    System_Collections_Generic_HashSet_String_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_3__;
    System_String* stack0_6__;
    System_String* stack1_0__;
    System_String* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_HashSet_String__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_HashSet_String__Enumerator* stack0_4___value_ptr__;
} Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_HashSet_String_* set)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_HashSet_String__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_String__Enumerator* stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_HashSet_String__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    bool stack0_5__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_String__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = set;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = set;
    stack0_2__ = System_Collections_Generic_HashSet_String__get_Count(frame__.stack0_0__);
    if (stack0_2__ != 0) goto IL_0015;
    frame__.stack0_3__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_3__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_0__);
    frame__.stack0_0__ = set;
    stack0_4__ = System_Collections_Generic_HashSet_String__GetEnumerator(frame__.stack0_0__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String__ExceptionFilter0__)
    {
        goto IL_003a;
    IL_0026:
        stack0_1__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_HashSet_String__Enumerator_get_Current(stack0_1__);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_3__ = w;
        frame__.stack1_0__ = Scan_string1894__;
        frame__.stack2_1__ = frame__.item;
        Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_1__);
    IL_003a:
        stack0_1__ = &local0__;
        stack0_5__ = System_Collections_Generic_HashSet_String__Enumerator_MoveNext(stack0_1__);
        if (stack0_5__ != false) goto IL_0026;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_1__ = &local0__;
        System_Collections_Generic_HashSet_String__Enumerator_Dispose(stack0_1__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0053);
    }
    il2c_end_try(nest0);
IL_0053:
    frame__.stack0_3__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteEntityIdSet(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.HashSet(EntityID))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* ab;
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_3__;
    System_Text_StringBuilder* stack0_7__;
    System_String* stack1_0__;
    System_String* stack2_2__;
    System_Text_StringBuilder* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE id_type__;
    const Celeste_EntityID* id_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const Celeste_EntityID* stack0_6___value_ptr__;
} Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_HashSet_EntityID_* set)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_HashSet_EntityID__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile Celeste_EntityID id;
    memset((void*)&id, 0x00, sizeof id);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_HashSet_EntityID__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    bool stack0_5__;
    Celeste_EntityID stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    untyped_ptr stack2_0__;
    Celeste_EntityID* stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.id_value_ptr__ = &id;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = set;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = set;
    stack0_2__ = System_Collections_Generic_HashSet_EntityID__get_Count(frame__.stack0_0__);
    if (stack0_2__ != 0) goto IL_0015;
    frame__.stack0_3__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_3__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_0__);
    frame__.stack0_0__ = set;
    stack0_4__ = System_Collections_Generic_HashSet_EntityID__GetEnumerator(frame__.stack0_0__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID__ExceptionFilter0__)
    {
        goto IL_0057;
    IL_0026:
        stack0_1__ = &local0__;
        stack0_6__ = System_Collections_Generic_HashSet_EntityID__Enumerator_get_Current(stack0_1__);
        id = stack0_6__;
        frame__.stack0_7__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
        System_Text_StringBuilder__ctor(frame__.stack0_7__);
        frame__.ab = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.ab;
        frame__.stack1_0__ = Scan_string1895__;
        stack2_1__ = &id;
        frame__.stack2_2__ = Celeste_EntityID_get_Key(stack2_1__);
        Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_7__, frame__.stack1_0__, frame__.stack2_2__);
        frame__.stack0_3__ = w;
        frame__.stack1_0__ = Scan_string1896__;
        frame__.stack2_3__ = frame__.ab;
        frame__.stack2_2__ = frame__.stack2_3__->vptr0__->ToString((System_Object*)frame__.stack2_3__);
        Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_2__);
    IL_0057:
        stack0_1__ = &local0__;
        stack0_5__ = System_Collections_Generic_HashSet_EntityID__Enumerator_MoveNext(stack0_1__);
        if (stack0_5__ != false) goto IL_0026;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_1__ = &local0__;
        System_Collections_Generic_HashSet_EntityID__Enumerator_Dispose(stack0_1__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0070);
    }
    il2c_end_try(nest0);
IL_0070:
    frame__.stack0_3__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteBoolArray(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Array<System.Boolean>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Boolean)* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    System_String* stack1_0__;
    il2c_arraytype(System_Boolean)* stack1_1__;
    il2c_arraytype(System_Boolean)* stack2_1__;
    System_String* stack2_3__;
} Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, il2c_arraytype(System_Boolean)* array)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_1__;
    int32_t stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    untyped_ptr stack2_0__;
    uint8_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = array;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = array;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    if (stack0_1__ != 0) goto IL_0011;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0034;
IL_001d:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1897__;
    frame__.stack2_1__ = array;
    stack3_0__ = i;
    stack2_2__ = (uint8_t)(int)il2c_array_item(frame__.stack2_1__, bool, stack3_0__);
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean((bool)stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_3__);
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0034:
    stack0_3__ = i;
    frame__.stack1_1__ = array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_3__) goto IL_001d;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteAreaKey(Celeste.CelesteSaveSerializer.XmlOut,System.String,Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* ab;
    System_Text_StringBuilder* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_2__;
    il2c_boxedtype(Celeste_AreaMode)* stack2_4__;
    System_Text_StringBuilder* stack2_5__;
} Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AreaKey key)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack2_0__;
    int32_t* stack2_1__;
    Celeste_AreaMode* stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_0__);
    frame__.ab = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1898__;
    stack2_0__ = &key;
    stack2_1__ = &stack2_0__->ID;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_2__);
    frame__.stack0_0__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1899__;
    stack2_0__ = &key;
    stack2_3__ = &stack2_0__->Mode;
    frame__.stack2_4__ = il2c_box(stack2_3__, Celeste_AreaMode);
    frame__.stack2_2__ = System_Enum_ToString((System_Enum*)frame__.stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_2__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    frame__.stack2_5__ = frame__.ab;
    frame__.stack2_2__ = frame__.stack2_5__->vptr0__->ToString((System_Object*)frame__.stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteAreaStatsList(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.List(AreaStats))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteAreaStatsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_AreaStats__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaStats_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    System_String* stack1_0__;
    System_Collections_Generic_List_AreaStats_* stack1_1__;
    System_Collections_Generic_List_AreaStats_* stack2_1__;
    Celeste_AreaStats* stack2_2__;
} Celeste_CelesteSaveSerializer_WriteAreaStatsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_AreaStats__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteAreaStatsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_AreaStats_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_AreaStats_* list)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    untyped_ptr stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteAreaStatsList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_AreaStats__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0015;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0037;
IL_0021:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1900__;
    frame__.stack2_1__ = list;
    stack3_0__ = i;
    frame__.stack2_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_2__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0037:
    stack0_1__ = i;
    frame__.stack1_1__ = list;
    stack1_2__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0021;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteAreaStats(Celeste.CelesteSaveSerializer.XmlOut,System.String,Celeste.AreaStats)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* ab;
    Celeste_AreaStats* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    System_String* stack1_0__;
    Celeste_AreaStats* stack1_1__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_2__;
    Celeste_AreaModeStats* stack1_5__;
    System_String* stack2_0__;
    Celeste_AreaStats* stack2_1__;
    System_Text_StringBuilder* stack2_4__;
} Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AreaStats* st)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_4__;
    int32_t stack0_5__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    int32_t* stack2_2__;
    bool stack2_3__;
    untyped_ptr stack2_5__;
    int32_t stack2_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = st;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    frame__.stack2_0__ = Scan_string1901__;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
IL_0010:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_2__);
    frame__.ab = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1898__;
    frame__.stack2_1__ = st;
    stack2_2__ = &frame__.stack2_1__->ID;
    frame__.stack2_0__ = System_Int32_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1902__;
    frame__.stack2_1__ = st;
    stack2_3__ = frame__.stack2_1__->Cassette;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    frame__.stack2_4__ = frame__.ab;
    frame__.stack2_0__ = frame__.stack2_4__->vptr0__->ToString((System_Object*)frame__.stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = st;
    frame__.stack0_3__ = frame__.stack0_0__->Modes;
    if (frame__.stack0_3__ != NULL) goto IL_0065;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1903__;
    stack2_5__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_5__);
    goto IL_00b4;
IL_0065:
    frame__.stack0_0__ = st;
    frame__.stack0_3__ = frame__.stack0_0__->Modes;
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    if (stack0_4__ != 0) goto IL_007c;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1903__;
    stack2_5__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_5__);
    goto IL_00b4;
IL_007c:
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1903__;
    stack2_5__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_5__);
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_009e;
IL_008c:
    frame__.stack0_1__ = w;
    frame__.stack1_1__ = st;
    frame__.stack1_2__ = frame__.stack1_1__->Modes;
    stack2_6__ = i;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_2__, Celeste_AreaModeStats*, stack2_6__);
    Celeste_CelesteSaveSerializer_WriteAreaModeStats__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AreaModeStats(frame__.stack0_1__, frame__.stack1_5__);
    stack0_5__ = i;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    i = stack0_5__;
IL_009e:
    stack0_5__ = i;
    frame__.stack1_1__ = st;
    frame__.stack1_2__ = frame__.stack1_1__->Modes;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_5__ < stack1_4__) goto IL_008c;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1903__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_1__, frame__.stack1_0__);
IL_00b4:
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteAreaModeStats(Celeste.CelesteSaveSerializer.XmlOut,Celeste.AreaModeStats)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteAreaModeStats__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AreaModeStats_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* ab;
    Celeste_AreaModeStats* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    System_String* stack1_0__;
    System_String* stack2_0__;
    Celeste_AreaModeStats* stack2_1__;
    System_Text_StringBuilder* stack2_5__;
    System_Collections_Generic_HashSet_EntityID_* stack2_6__;
    System_Collections_Generic_HashSet_String_* stack2_7__;
} Celeste_CelesteSaveSerializer_WriteAreaModeStats__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AreaModeStats_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteAreaModeStats__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AreaModeStats(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_AreaModeStats* m)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack2_2__;
    bool stack2_3__;
    int64_t* stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteAreaModeStats__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AreaModeStats_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = m;
    if (frame__.stack0_0__ != NULL) goto IL_0014;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1904__;
    frame__.stack2_0__ = Scan_string1901__;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_2__);
    frame__.ab = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1868__;
    frame__.stack2_1__ = m;
    stack2_2__ = &frame__.stack2_1__->TotalStrawberries;
    frame__.stack2_0__ = System_Int32_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1905__;
    frame__.stack2_1__ = m;
    stack2_3__ = frame__.stack2_1__->Completed;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1906__;
    frame__.stack2_1__ = m;
    stack2_3__ = frame__.stack2_1__->SingleRunCompleted;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1907__;
    frame__.stack2_1__ = m;
    stack2_3__ = frame__.stack2_1__->FullClear;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1908__;
    frame__.stack2_1__ = m;
    stack2_2__ = &frame__.stack2_1__->Deaths;
    frame__.stack2_0__ = System_Int32_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1909__;
    frame__.stack2_1__ = m;
    stack2_4__ = &frame__.stack2_1__->TimePlayed;
    frame__.stack2_0__ = System_Int64_ToString(stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1910__;
    frame__.stack2_1__ = m;
    stack2_4__ = &frame__.stack2_1__->BestTime;
    frame__.stack2_0__ = System_Int64_ToString(stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1911__;
    frame__.stack2_1__ = m;
    stack2_4__ = &frame__.stack2_1__->BestFullClearTime;
    frame__.stack2_0__ = System_Int64_ToString(stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1912__;
    frame__.stack2_1__ = m;
    stack2_2__ = &frame__.stack2_1__->BestDashes;
    frame__.stack2_0__ = System_Int32_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1913__;
    frame__.stack2_1__ = m;
    stack2_2__ = &frame__.stack2_1__->BestDeaths;
    frame__.stack2_0__ = System_Int32_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1914__;
    frame__.stack2_1__ = m;
    stack2_3__ = frame__.stack2_1__->HeartGem;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1904__;
    frame__.stack2_5__ = frame__.ab;
    frame__.stack2_0__ = frame__.stack2_5__->vptr0__->ToString((System_Object*)frame__.stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1915__;
    frame__.stack2_1__ = m;
    frame__.stack2_6__ = frame__.stack2_1__->Strawberries;
    Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_6__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1916__;
    frame__.stack2_1__ = m;
    frame__.stack2_7__ = frame__.stack2_1__->Checkpoints;
    Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_7__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1904__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.SerializeSessionToString(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_SerializeSessionToString__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    System_String* stack0_1__;
    System_InvalidOperationException* stack0_2__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_3__;
    Celeste_CelesteSaveSerializer_XmlOut* stack1_0__;
    System_String* stack2_0__;
    Celeste_Session* stack3_0__;
} Celeste_CelesteSaveSerializer_SerializeSessionToString__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_SerializeSessionToString__Celeste_Session(Celeste_Session* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_SerializeSessionToString__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string1917__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_CelesteSaveSerializer_XmlOut);
    Celeste_CelesteSaveSerializer_XmlOut__ctor(frame__.stack0_3__);
    frame__.stack1_0__ = frame__.stack0_3__;
    frame__.stack2_0__ = Scan_string1803__;
    Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_3__;
    frame__.stack2_0__ = Scan_string1918__;
    frame__.stack3_0__ = s;
    stack4_0__ = 1;
    Celeste_CelesteSaveSerializer_WriteSession__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_Session_System_Boolean(frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__, (bool)stack4_0__);
    frame__.stack0_1__ = frame__.stack0_3__->vptr0__->ToString((System_Object*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.SerializeSession(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_SerializeSession__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_Encoding* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    Celeste_Session* stack1_0__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_SerializeSession__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* Celeste_CelesteSaveSerializer_SerializeSession__Celeste_Session(Celeste_Session* s)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_SerializeSession__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_0__ = s;
    frame__.stack1_1__ = Celeste_CelesteSaveSerializer_SerializeSessionToString__Celeste_Session(frame__.stack1_0__);
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->GetBytes__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteSession(Celeste.CelesteSaveSerializer.XmlOut,System.String,Celeste.Session,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteSession__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_Session_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* ab;
    Celeste_Session* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    Celeste_AudioState* stack0_5__;
    Celeste_AreaStats* stack0_6__;
    System_String* stack1_0__;
    Celeste_Session* stack1_1__;
    Celeste_AudioState* stack1_2__;
    System_String* stack2_0__;
    Celeste_Session* stack2_1__;
    il2c_boxedtype(Celeste_Session_CoreModes)* stack2_7__;
    System_Text_StringBuilder* stack2_8__;
    System_Collections_Generic_HashSet_String_* stack2_13__;
    System_Collections_Generic_HashSet_EntityID_* stack2_14__;
    System_Collections_Generic_List_Session_Counter_* stack2_15__;
    il2c_arraytype(System_Boolean)* stack2_16__;
    Celeste_AreaStats* stack2_17__;
} Celeste_CelesteSaveSerializer_WriteSession__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_Session_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteSession__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_Session_System_Boolean(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_Session* s, bool root)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_Nullable_Vector2_* stack0_4__;
    Celeste_PlayerInventory stack1_3__;
    int64_t* stack2_2__;
    bool stack2_3__;
    int32_t* stack2_4__;
    float stack2_5__;
    Celeste_Session_CoreModes* stack2_6__;
    Celeste_AreaKey stack2_9__;
    untyped_ptr stack2_10__;
    System_Nullable_Vector2_* stack2_11__;
    Microsoft_Xna_Framework_Vector2 stack2_12__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteSession__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_Session_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    frame__.stack2_0__ = Scan_string1901__;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
IL_0010:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_2__);
    frame__.ab = frame__.stack0_2__;
    stack0_3__ = root;
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1805__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
IL_0025:
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1919__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->Level;
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1860__;
    frame__.stack2_1__ = s;
    stack2_2__ = &frame__.stack2_1__->Time;
    frame__.stack2_0__ = System_Int64_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1920__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->StartedFromBeginning;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1908__;
    frame__.stack2_1__ = s;
    stack2_4__ = &frame__.stack2_1__->Deaths;
    frame__.stack2_0__ = System_Int32_ToString(stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1921__;
    frame__.stack2_1__ = s;
    stack2_4__ = &frame__.stack2_1__->Dashes;
    frame__.stack2_0__ = System_Int32_ToString(stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1922__;
    frame__.stack2_1__ = s;
    stack2_4__ = &frame__.stack2_1__->DashesAtLevelStart;
    frame__.stack2_0__ = System_Int32_ToString(stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1923__;
    frame__.stack2_1__ = s;
    stack2_4__ = &frame__.stack2_1__->DeathsInCurrentLevel;
    frame__.stack2_0__ = System_Int32_ToString(stack2_4__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1924__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->InArea;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1925__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->StartCheckpoint;
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1926__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->FirstLevel;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1902__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->Cassette;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1914__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->HeartGem;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1927__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->Dreaming;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1928__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->ColorGrade;
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1929__;
    frame__.stack2_1__ = s;
    stack2_5__ = frame__.stack2_1__->LightingAlphaAdd;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Float__System_Single(stack2_5__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1930__;
    frame__.stack2_1__ = s;
    stack2_5__ = frame__.stack2_1__->BloomBaseAdd;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Float__System_Single(stack2_5__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1931__;
    frame__.stack2_1__ = s;
    stack2_5__ = frame__.stack2_1__->DarkRoomAlpha;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Float__System_Single(stack2_5__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1932__;
    frame__.stack2_1__ = s;
    stack2_6__ = &frame__.stack2_1__->CoreMode;
    frame__.stack2_7__ = il2c_box(stack2_6__, Celeste_Session_CoreModes);
    frame__.stack2_0__ = System_Enum_ToString((System_Enum*)frame__.stack2_7__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1933__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->GrabbedGolden;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1934__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->HitCheckpoint;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    frame__.stack2_8__ = frame__.ab;
    frame__.stack2_0__ = frame__.stack2_8__->vptr0__->ToString((System_Object*)frame__.stack2_8__);
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1935__;
    frame__.stack2_1__ = s;
    stack2_9__ = frame__.stack2_1__->Area;
    Celeste_CelesteSaveSerializer_WriteAreaKey__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaKey(frame__.stack0_1__, frame__.stack1_0__, stack2_9__);
    frame__.stack0_0__ = s;
    stack0_4__ = &frame__.stack0_0__->RespawnPoint;
    stack0_3__ = System_Nullable_Vector2__get_HasValue(stack0_4__);
    if (stack0_3__ == false) goto IL_0258;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1936__;
    stack2_10__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_10__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1937__;
    frame__.stack2_1__ = s;
    stack2_11__ = &frame__.stack2_1__->RespawnPoint;
    stack2_12__ = System_Nullable_Vector2__get_Value(stack2_11__);
    stack2_5__ = stack2_12__.X;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Float__System_Single(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1938__;
    frame__.stack2_1__ = s;
    stack2_11__ = &frame__.stack2_1__->RespawnPoint;
    stack2_12__ = System_Nullable_Vector2__get_Value(stack2_11__);
    stack2_5__ = stack2_12__.Y;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Float__System_Single(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1936__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_1__, frame__.stack1_0__);
    goto IL_0268;
IL_0258:
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1936__;
    frame__.stack2_0__ = Scan_string1901__;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
IL_0268:
    frame__.stack0_0__ = s;
    frame__.stack0_5__ = frame__.stack0_0__->Audio;
    if (frame__.stack0_5__ == NULL) goto IL_027c;
    frame__.stack0_1__ = w;
    frame__.stack1_1__ = s;
    frame__.stack1_2__ = frame__.stack1_1__->Audio;
    Celeste_CelesteSaveSerializer_WriteAudioState__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AudioState(frame__.stack0_1__, frame__.stack1_2__);
IL_027c:
    frame__.stack0_1__ = w;
    frame__.stack1_1__ = s;
    stack1_3__ = frame__.stack1_1__->Inventory;
    Celeste_CelesteSaveSerializer_WriteInventory__Celeste_CelesteSaveSerializer_XmlOut_Celeste_PlayerInventory(frame__.stack0_1__, stack1_3__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1873__;
    frame__.stack2_1__ = s;
    frame__.stack2_13__ = frame__.stack2_1__->Flags;
    Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_13__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1939__;
    frame__.stack2_1__ = s;
    frame__.stack2_13__ = frame__.stack2_1__->LevelFlags;
    Celeste_CelesteSaveSerializer_WriteStringSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_String_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_13__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1915__;
    frame__.stack2_1__ = s;
    frame__.stack2_14__ = frame__.stack2_1__->Strawberries;
    Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_14__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1940__;
    frame__.stack2_1__ = s;
    frame__.stack2_14__ = frame__.stack2_1__->DoNotLoad;
    Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_14__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1855__;
    frame__.stack2_1__ = s;
    frame__.stack2_14__ = frame__.stack2_1__->Keys;
    Celeste_CelesteSaveSerializer_WriteEntityIdSet__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_14__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1941__;
    frame__.stack2_1__ = s;
    frame__.stack2_15__ = frame__.stack2_1__->Counters;
    Celeste_CelesteSaveSerializer_WriteCounters__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Session_Counter_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_15__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1875__;
    frame__.stack2_1__ = s;
    frame__.stack2_16__ = frame__.stack2_1__->SummitGems;
    Celeste_CelesteSaveSerializer_WriteBoolArray__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Array__System_Boolean(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_16__);
    frame__.stack0_0__ = s;
    frame__.stack0_6__ = frame__.stack0_0__->OldStats;
    if (frame__.stack0_6__ == NULL) goto IL_0318;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1942__;
    frame__.stack2_1__ = s;
    frame__.stack2_17__ = frame__.stack2_1__->OldStats;
    Celeste_CelesteSaveSerializer_WriteAreaStats__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AreaStats(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_17__);
IL_0318:
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1943__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->UnlockedCSide;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1944__;
    frame__.stack2_1__ = s;
    frame__.stack2_0__ = frame__.stack2_1__->FurthestSeenLevel;
    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1945__;
    frame__.stack2_1__ = s;
    stack2_3__ = frame__.stack2_1__->BeatBestTime;
    frame__.stack2_0__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_3__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteAudioState(Celeste.CelesteSaveSerializer.XmlOut,Celeste.AudioState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteAudioState__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AudioState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    Celeste_AudioState* stack0_1__;
    Celeste_AudioTrackState* stack0_2__;
    System_String* stack1_0__;
    Celeste_AudioState* stack2_1__;
    Celeste_AudioTrackState* stack2_2__;
} Celeste_CelesteSaveSerializer_WriteAudioState__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AudioState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteAudioState__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AudioState(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_AudioState* a)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteAudioState__Celeste_CelesteSaveSerializer_XmlOut_Celeste_AudioState_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1946__;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, (System_String*)stack2_0__);
    frame__.stack0_1__ = a;
    frame__.stack0_2__ = frame__.stack0_1__->Music;
    if (frame__.stack0_2__ == NULL) goto IL_0025;
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1947__;
    frame__.stack2_1__ = a;
    frame__.stack2_2__ = frame__.stack2_1__->Music;
    Celeste_CelesteSaveSerializer_WriteAudioTrack__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AudioTrackState(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_2__);
IL_0025:
    frame__.stack0_1__ = a;
    frame__.stack0_2__ = frame__.stack0_1__->Ambience;
    if (frame__.stack0_2__ == NULL) goto IL_003e;
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1948__;
    frame__.stack2_1__ = a;
    frame__.stack2_2__ = frame__.stack2_1__->Ambience;
    Celeste_CelesteSaveSerializer_WriteAudioTrack__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AudioTrackState(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_2__);
IL_003e:
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1946__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteAudioTrack(Celeste.CelesteSaveSerializer.XmlOut,System.String,Celeste.AudioTrackState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteAudioTrack__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AudioTrackState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* ab;
    System_Text_StringBuilder* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_String* stack1_0__;
    Celeste_AudioTrackState* stack2_0__;
    System_String* stack2_1__;
    System_Text_StringBuilder* stack2_2__;
    System_Collections_Generic_List_MEP_* stack2_3__;
} Celeste_CelesteSaveSerializer_WriteAudioTrack__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AudioTrackState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteAudioTrack__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AudioTrackState(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, Celeste_AudioTrackState* t)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteAudioTrack__Celeste_CelesteSaveSerializer_XmlOut_System_String_Celeste_AudioTrackState_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_0__);
    frame__.ab = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1949__;
    frame__.stack2_0__ = t;
    frame__.stack2_1__ = Celeste_AudioTrackState_get_Event(frame__.stack2_0__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    frame__.stack2_2__ = frame__.ab;
    frame__.stack2_1__ = frame__.stack2_2__->vptr0__->ToString((System_Object*)frame__.stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = Scan_string1950__;
    frame__.stack2_0__ = t;
    frame__.stack2_3__ = frame__.stack2_0__->Parameters;
    Celeste_CelesteSaveSerializer_WriteMepList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_MEP_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteMepList(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.List(MEP))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteMepList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_MEP__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MEP* mep;
    System_Text_StringBuilder* ab;
    System_Collections_Generic_List_MEP_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    Celeste_MEP* stack0_3__;
    System_Text_StringBuilder* stack0_4__;
    System_String* stack1_0__;
    System_Collections_Generic_List_MEP_* stack1_1__;
    System_String* stack2_1__;
    Celeste_MEP* stack2_2__;
    System_Text_StringBuilder* stack2_4__;
} Celeste_CelesteSaveSerializer_WriteMepList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_MEP__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteMepList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_MEP_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_MEP_* list)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    untyped_ptr stack2_0__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteMepList__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_MEP__EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_MEP__get_Count(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0015;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0080;
IL_0021:
    frame__.stack0_0__ = list;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_MEP__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.mep = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.mep;
    if (frame__.stack0_3__ != NULL) goto IL_003e;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1951__;
    frame__.stack2_1__ = Scan_string1901__;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__);
    goto IL_007c;
IL_003e:
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_4__);
    frame__.ab = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1895__;
    frame__.stack2_2__ = frame__.mep;
    frame__.stack2_1__ = frame__.stack2_2__->Key;
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_4__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1952__;
    frame__.stack2_2__ = frame__.mep;
    stack2_3__ = frame__.stack2_2__->Value;
    frame__.stack2_1__ = Celeste_CelesteSaveSerializer_Float__System_Single(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1951__;
    frame__.stack2_4__ = frame__.ab;
    frame__.stack2_1__ = frame__.stack2_4__->vptr0__->ToString((System_Object*)frame__.stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__);
IL_007c:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0080:
    stack0_1__ = i;
    frame__.stack1_1__ = list;
    stack1_2__ = System_Collections_Generic_List_MEP__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0021;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteInventory(Celeste.CelesteSaveSerializer.XmlOut,Celeste.PlayerInventory)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteInventory__Celeste_CelesteSaveSerializer_XmlOut_Celeste_PlayerInventory_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_3__;
} Celeste_CelesteSaveSerializer_WriteInventory__Celeste_CelesteSaveSerializer_XmlOut_Celeste_PlayerInventory_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteInventory__Celeste_CelesteSaveSerializer_XmlOut_Celeste_PlayerInventory(Celeste_CelesteSaveSerializer_XmlOut* w, Celeste_PlayerInventory inv)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    Celeste_PlayerInventory* stack2_1__;
    int32_t* stack2_2__;
    Celeste_PlayerInventory stack2_4__;
    bool stack2_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteInventory__Celeste_CelesteSaveSerializer_XmlOut_Celeste_PlayerInventory_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1953__;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, (System_String*)stack2_0__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1921__;
    stack2_1__ = &inv;
    stack2_2__ = &stack2_1__->Dashes;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1954__;
    stack2_4__ = inv;
    stack2_5__ = stack2_4__.DreamDash;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1955__;
    stack2_4__ = inv;
    stack2_5__ = stack2_4__.Backpack;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1956__;
    stack2_4__ = inv;
    stack2_5__ = stack2_4__.NoRefills;
    frame__.stack2_3__ = Celeste_CelesteSaveSerializer_Bool__System_Boolean(stack2_5__);
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__ = w;
    frame__.stack1_0__ = Scan_string1953__;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteCounters(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.Collections.Generic.List(Session+Counter))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteCounters__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Session_Counter__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session_Counter* c;
    System_Text_StringBuilder* ab;
    System_Collections_Generic_List_Session_Counter_* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    Celeste_Session_Counter* stack0_3__;
    System_Text_StringBuilder* stack0_4__;
    System_String* stack1_0__;
    System_Collections_Generic_List_Session_Counter_* stack1_1__;
    System_String* stack2_1__;
    Celeste_Session_Counter* stack2_2__;
    System_Text_StringBuilder* stack2_4__;
} Celeste_CelesteSaveSerializer_WriteCounters__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Session_Counter__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteCounters__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Session_Counter_(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_Collections_Generic_List_Session_Counter_* list)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    untyped_ptr stack2_0__;
    int32_t* stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteCounters__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_Collections_Generic_List_Session_Counter__EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_Session_Counter__get_Count(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0015;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0080;
IL_0021:
    frame__.stack0_0__ = list;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.c = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.c;
    if (frame__.stack0_3__ != NULL) goto IL_003e;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1957__;
    frame__.stack2_1__ = Scan_string1901__;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__);
    goto IL_007c;
IL_003e:
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_4__);
    frame__.ab = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1958__;
    frame__.stack2_2__ = frame__.c;
    frame__.stack2_1__ = frame__.stack2_2__->Key;
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_4__ = frame__.ab;
    frame__.stack1_0__ = Scan_string1959__;
    frame__.stack2_2__ = frame__.c;
    stack2_3__ = &frame__.stack2_2__->Value;
    frame__.stack2_1__ = System_Int32_ToString(stack2_3__);
    Celeste_CelesteSaveSerializer_AddAttr__System_Text_StringBuilder_System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = Scan_string1957__;
    frame__.stack2_4__ = frame__.ab;
    frame__.stack2_1__ = frame__.stack2_4__->vptr0__->ToString((System_Object*)frame__.stack2_4__);
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__);
IL_007c:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0080:
    stack0_1__ = i;
    frame__.stack1_1__ = list;
    stack1_2__ = System_Collections_Generic_List_Session_Counter__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0021;
    frame__.stack0_2__ = w;
    frame__.stack1_0__ = name;
    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.WriteString(Celeste.CelesteSaveSerializer.XmlOut,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* w, System_String* name, System_String* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_WriteString__Celeste_CelesteSaveSerializer_XmlOut_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ == NULL) goto IL_000b;
    frame__.stack0_1__ = w;
    frame__.stack1_0__ = name;
    frame__.stack2_0__ = value;
    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
IL_000b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.LoadRoot(System.IO.Stream,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* root;
    System_Xml_XmlDocument* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_2__;
    System_Xml_XmlDocument* stack1_0__;
    System_String* stack1_1__;
    System_IO_Stream* stack2_0__;
} Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String(System_IO_Stream* stream, System_String* expectedName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    untyped_ptr stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Xml_XmlDocument);
    System_Xml_XmlDocument__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = stream;
    System_Xml_XmlDocument_Load__System_IO_Stream(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = System_Xml_XmlDocument_get_DocumentElement(frame__.stack0_0__);
    frame__.root = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.root;
    if (frame__.stack0_1__ == NULL) goto IL_0023;
    frame__.stack0_1__ = frame__.root;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_1__);
    frame__.stack1_1__ = expectedName;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_0025;
IL_0023:
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Xml_XmlElement*)stack0_4__);
IL_0025:
    frame__.stack0_1__ = frame__.root;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAttr(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack0_3__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(System_Xml_XmlElement* el, System_String* name)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = el;
    if (frame__.stack0_0__ == NULL) goto IL_000c;
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = name;
    stack0_1__ = System_Xml_XmlElement_HasAttribute__System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_000e;
IL_000c:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_2__);
IL_000e:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = name;
    frame__.stack0_3__ = System_Xml_XmlElement_GetAttribute__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadChildText(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* child;
    System_Xml_XmlElement* stack0_0__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(System_Xml_XmlElement* el, System_String* name)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = el;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_1__);
IL_0005:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = name;
    frame__.stack0_0__ = frame__.stack0_0__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.child = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.child;
    if (frame__.stack0_0__ != NULL) goto IL_0012;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_1__);
IL_0012:
    frame__.stack0_0__ = frame__.child;
    frame__.stack0_2__ = frame__.stack0_0__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.IsNil(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* v;
    System_Xml_XmlElement* stack0_0__;
    System_String* stack0_3__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = el;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0005:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1960__;
    stack0_2__ = System_Xml_XmlElement_HasAttribute__System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0014;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0014:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1960__;
    frame__.stack0_3__ = System_Xml_XmlElement_GetAttribute__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.v = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.v;
    frame__.stack1_0__ = Scan_string1800__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0039;
    frame__.stack0_3__ = frame__.v;
    frame__.stack1_0__ = Scan_string240__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0039:
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseInt(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseInt__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_2__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_ParseInt__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_CelesteSaveSerializer_ParseInt__System_String(System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t v = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseInt__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    frame__.stack0_0__ = s;
    stack1_0__ = &v;
    stack0_1__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ != false) goto IL_001e;
IL_000d:
    frame__.stack0_0__ = Scan_string1961__;
    frame__.stack1_1__ = s;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_001e:
    stack0_3__ = v;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseLong(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseLong__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_2__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_ParseLong__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t Celeste_CelesteSaveSerializer_ParseLong__System_String(System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int64_t v = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int64_t stack0_3__;
    int64_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseLong__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    frame__.stack0_0__ = s;
    stack1_0__ = &v;
    stack0_1__ = System_Int64_TryParse__System_String_System_Int64_REF(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ != false) goto IL_001e;
IL_000d:
    frame__.stack0_0__ = Scan_string1962__;
    frame__.stack1_1__ = s;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_001e:
    stack0_3__ = v;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseBool(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseBool__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_2__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_ParseBool__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CelesteSaveSerializer_ParseBool__System_String(System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool v = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseBool__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    frame__.stack0_0__ = s;
    stack1_0__ = &v;
    stack0_1__ = System_Boolean_TryParse__System_String_System_Boolean_REF(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ != false) goto IL_001e;
IL_000d:
    frame__.stack0_0__ = Scan_string1963__;
    frame__.stack1_1__ = s;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_001e:
    stack0_1__ = v;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseFloat(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseFloat__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_2__;
    System_String* stack1_1__;
    System_Globalization_CultureInfo* stack2_0__;
} Celeste_CelesteSaveSerializer_ParseFloat__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_CelesteSaveSerializer_ParseFloat__System_String(System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float v = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseFloat__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ == NULL) goto IL_0017;
    frame__.stack0_0__ = s;
    stack1_0__ = 167;
    frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack3_0__ = &v;
    stack0_1__ = System_Single_TryParse__System_String_System_Globalization_NumberStyles_System_IFormatProvider_System_Single_REF(frame__.stack0_0__, (System_Globalization_NumberStyles)stack1_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__), stack3_0__);
    if (stack0_1__ != false) goto IL_0028;
IL_0017:
    frame__.stack0_0__ = Scan_string1964__;
    frame__.stack1_1__ = s;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_0028:
    stack0_3__ = v;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseDateTime(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseDateTime__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_2__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE dt_type__;
    const System_DateTime* dt_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_DateTime* stack0_6___value_ptr__;
} Celeste_CelesteSaveSerializer_ParseDateTime__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_DateTime Celeste_CelesteSaveSerializer_ParseDateTime__System_String(System_String* s)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t year = 0;
    int32_t month = 0;
    int32_t day = 0;
    int32_t hour = 0;
    int32_t minute = 0;
    int32_t second = 0;
    System_DateTime dt;
    memset(&dt, 0x00, sizeof dt);
    int32_t pos = 0;
    int64_t fracTicks = 0LL;
    int32_t start = 0;
    int32_t digits = 0;
    int32_t used = 0;
    int32_t i = 0;
    int32_t i_2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_DateTime* stack0_3__;
    int64_t stack0_4__;
    wchar_t stack0_5__;
    System_DateTime stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    int32_t stack1_0__;
    System_DateTime* stack1_2__;
    int64_t stack1_3__;
    wchar_t stack1_4__;
    int32_t stack2_0__;
    int64_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseDateTime__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_DateTime), NULL, il2c_typeof(System_DateTime), NULL };
    frame__.dt_value_ptr__ = &dt;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    frame__.stack0_0__ = s;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    stack1_0__ = 19;
    if (stack0_1__ >= stack1_0__) goto IL_001e;
IL_000d:
    frame__.stack0_0__ = Scan_string1965__;
    frame__.stack1_1__ = s;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_001e:
    frame__.stack0_0__ = s;
    stack1_0__ = 0;
    stack2_0__ = 4;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    year = stack0_1__;
    frame__.stack0_0__ = s;
    stack1_0__ = 5;
    stack2_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    month = stack0_1__;
    frame__.stack0_0__ = s;
    stack1_0__ = 8;
    stack2_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    day = stack0_1__;
    frame__.stack0_0__ = s;
    stack1_0__ = 11;
    stack2_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    hour = stack0_1__;
    frame__.stack0_0__ = s;
    stack1_0__ = 14;
    stack2_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    minute = stack0_1__;
    frame__.stack0_0__ = s;
    stack1_0__ = 17;
    stack2_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    second = stack0_1__;
    stack0_3__ = &dt;
    stack1_0__ = year;
    stack2_0__ = month;
    stack3_0__ = day;
    stack4_0__ = hour;
    stack5_0__ = minute;
    stack6_0__ = second;
    System_DateTime__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(stack0_3__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    stack0_1__ = 19;
    pos = stack0_1__;
    stack0_1__ = 0;
    stack0_4__ = (int64_t)stack0_1__;
    fracTicks = stack0_4__;
    stack0_1__ = pos;
    frame__.stack1_1__ = s;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_0__) goto IL_0133;
    frame__.stack0_0__ = s;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 46;
    if (stack0_5__ != stack1_0__) goto IL_0133;
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
    stack0_1__ = pos;
    start = stack0_1__;
    goto IL_00bc;
IL_00b6:
    stack0_1__ = pos;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    pos = stack0_1__;
IL_00bc:
    stack0_1__ = pos;
    frame__.stack1_1__ = s;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_0__) goto IL_00de;
    frame__.stack0_0__ = s;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 48;
    if (stack0_5__ < stack1_0__) goto IL_00de;
    frame__.stack0_0__ = s;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 57;
    if (stack0_5__ <= stack1_0__) goto IL_00b6;
IL_00de:
    stack0_1__ = pos;
    stack1_0__ = start;
    stack0_1__ = stack0_1__ - stack1_0__;
    digits = stack0_1__;
    stack0_1__ = digits;
    stack1_0__ = 7;
    if (stack0_1__ > stack1_0__) goto IL_00ee;
    stack0_1__ = digits;
    goto IL_00ef;
IL_00ee:
    stack0_1__ = 7;
IL_00ef:
    used = stack0_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0114;
IL_00f6:
    stack0_4__ = fracTicks;
    stack1_0__ = 10;
    stack1_3__ = (int64_t)stack1_0__;
    stack0_4__ = stack0_4__ * stack1_3__;
    frame__.stack1_1__ = s;
    stack2_0__ = start;
    stack3_0__ = i;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack2_0__ = 48;
    stack1_0__ = stack1_4__ - stack2_0__;
    stack1_3__ = (int64_t)stack1_0__;
    stack0_4__ = stack0_4__ + stack1_3__;
    fracTicks = stack0_4__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0114:
    stack0_1__ = i;
    stack1_0__ = used;
    if (stack0_1__ < stack1_0__) goto IL_00f6;
    stack0_1__ = used;
    i_2 = stack0_1__;
    goto IL_012e;
IL_0120:
    stack0_4__ = fracTicks;
    stack1_0__ = 10;
    stack1_3__ = (int64_t)stack1_0__;
    stack0_4__ = stack0_4__ * stack1_3__;
    fracTicks = stack0_4__;
    stack0_1__ = i_2;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i_2 = stack0_1__;
IL_012e:
    stack0_1__ = i_2;
    stack1_0__ = 7;
    if (stack0_1__ < stack1_0__) goto IL_0120;
IL_0133:
    stack0_4__ = fracTicks;
    if (stack0_4__ == 0) goto IL_0148;
    stack0_3__ = &dt;
    stack1_2__ = &dt;
    stack1_3__ = System_DateTime_get_Ticks(stack1_2__);
    stack2_1__ = fracTicks;
    stack1_3__ = stack1_3__ + stack2_1__;
    System_DateTime__ctor__System_Int64(stack0_3__, stack1_3__);
IL_0148:
    stack0_6__ = dt;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseAreaMode(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseAreaMode__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
    System_Object* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseAreaMode__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaMode Celeste_CelesteSaveSerializer_ParseAreaMode__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    Celeste_AreaMode stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseAreaMode__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_AreaMode);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack1_0__ = s;
    frame__.stack0_2__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = *il2c_unbox(frame__.stack0_2__, Celeste_AreaMode);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseGrabMode(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseGrabMode__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
    System_Object* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseGrabMode__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_GrabModes Celeste_CelesteSaveSerializer_ParseGrabMode__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    Celeste_GrabModes stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseGrabMode__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_GrabModes);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack1_0__ = s;
    frame__.stack0_2__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = *il2c_unbox(frame__.stack0_2__, Celeste_GrabModes);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseCrouchDashMode(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseCrouchDashMode__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
    System_Object* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseCrouchDashMode__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CrouchDashModes Celeste_CelesteSaveSerializer_ParseCrouchDashMode__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    Celeste_CrouchDashModes stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseCrouchDashMode__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_CrouchDashModes);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack1_0__ = s;
    frame__.stack0_2__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = *il2c_unbox(frame__.stack0_2__, Celeste_CrouchDashModes);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseAssistDashMode(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseAssistDashMode__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
    System_Object* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseAssistDashMode__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Assists_DashModes Celeste_CelesteSaveSerializer_ParseAssistDashMode__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    Celeste_Assists_DashModes stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseAssistDashMode__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Assists_DashModes);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack1_0__ = s;
    frame__.stack0_2__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = *il2c_unbox(frame__.stack0_2__, Celeste_Assists_DashModes);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseCoreMode(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseCoreMode__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
    System_Object* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseCoreMode__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session_CoreModes Celeste_CelesteSaveSerializer_ParseCoreMode__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    Celeste_Session_CoreModes stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseCoreMode__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Session_CoreModes);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack1_0__ = s;
    frame__.stack0_2__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = *il2c_unbox(frame__.stack0_2__, Celeste_Session_CoreModes);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseKey(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseKey__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
    System_Object* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseKey__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_Keys Celeste_CelesteSaveSerializer_ParseKey__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    Microsoft_Xna_Framework_Input_Keys stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseKey__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Input_Keys);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack1_0__ = s;
    frame__.stack0_2__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = *il2c_unbox(frame__.stack0_2__, Microsoft_Xna_Framework_Input_Keys);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseButton(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseButton__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
    System_Object* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseButton__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_Buttons Celeste_CelesteSaveSerializer_ParseButton__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    Microsoft_Xna_Framework_Input_Buttons stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseButton__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Input_Buttons);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack1_0__ = s;
    frame__.stack0_2__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = *il2c_unbox(frame__.stack0_2__, Microsoft_Xna_Framework_Input_Buttons);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseScreenShake(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseScreenShake__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseScreenShake__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ScreenshakeAmount Celeste_CelesteSaveSerializer_ParseScreenShake__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseScreenShake__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1799__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1966__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_001c;
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (Celeste_ScreenshakeAmount)stack0_2__);
IL_001c:
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1800__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0036;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1967__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0038;
IL_0036:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_ScreenshakeAmount)stack0_2__);
IL_0038:
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1968__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0047;
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, (Celeste_ScreenshakeAmount)stack0_2__);
IL_0047:
    frame__.stack0_0__ = s;
    stack0_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, (Celeste_ScreenshakeAmount)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseRumble(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseRumble__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseRumble__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_RumbleAmount Celeste_CelesteSaveSerializer_ParseRumble__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseRumble__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1799__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1966__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_001c;
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (Celeste_RumbleAmount)stack0_2__);
IL_001c:
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1967__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_002b;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_RumbleAmount)stack0_2__);
IL_002b:
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1800__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0045;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1968__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0047;
IL_0045:
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, (Celeste_RumbleAmount)stack0_2__);
IL_0047:
    frame__.stack0_0__ = s;
    stack0_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, (Celeste_RumbleAmount)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ParseSpeedrunClock(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ParseSpeedrunClock__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ParseSpeedrunClock__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SpeedrunType Celeste_CelesteSaveSerializer_ParseSpeedrunClock__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ParseSpeedrunClock__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1799__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1966__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_001c;
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (Celeste_SpeedrunType)stack0_2__);
IL_001c:
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1800__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0036;
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1969__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0038;
IL_0036:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_SpeedrunType)stack0_2__);
IL_0038:
    frame__.stack0_0__ = s;
    frame__.stack1_0__ = Scan_string1970__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0047;
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, (Celeste_SpeedrunType)stack0_2__);
IL_0047:
    frame__.stack0_0__ = s;
    stack0_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, (Celeste_SpeedrunType)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.DeserializeSettings(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_DeserializeSettings__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* root;
    Celeste_Settings* st;
    System_String* s;
    System_Xml_XmlElement* b;
    System_IO_Stream* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    Celeste_Settings* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_8__;
    Monocle_Binding* stack1_9__;
} Celeste_CelesteSaveSerializer_DeserializeSettings__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Settings* Celeste_CelesteSaveSerializer_DeserializeSettings__System_IO_Stream(System_IO_Stream* stream)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    bool stack1_1__;
    int32_t stack1_2__;
    Celeste_ScreenshakeAmount stack1_3__;
    Celeste_RumbleAmount stack1_4__;
    Celeste_GrabModes stack1_5__;
    Celeste_CrouchDashModes stack1_6__;
    Celeste_SpeedrunType stack1_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_DeserializeSettings__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = stream;
    frame__.stack1_0__ = Scan_string1804__;
    frame__.stack0_1__ = Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.root = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.root;
    if (frame__.stack0_1__ != NULL) goto IL_0011;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Settings*)stack0_2__);
IL_0011:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Settings);
    Celeste_Settings__ctor(frame__.stack0_3__);
    frame__.st = frame__.stack0_3__;
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1806__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_002d;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    frame__.stack0_3__->Version = frame__.stack1_0__;
IL_002d:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1807__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0043;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    frame__.stack0_3__->DefaultFileName = frame__.stack1_0__;
IL_0043:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1808__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_005e;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->Fullscreen = stack1_1__;
IL_005e:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1809__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0079;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->WindowScale = stack1_2__;
IL_0079:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1810__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0094;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->ViewportPadding = stack1_2__;
IL_0094:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1811__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00af;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->VSync = stack1_1__;
IL_00af:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1812__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00ca;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->DisableFlashes = stack1_1__;
IL_00ca:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1813__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00e5;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseScreenShake__System_String(frame__.stack1_0__);
    frame__.stack0_3__->ScreenShake = stack1_3__;
IL_00e5:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1814__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0100;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_4__ = Celeste_CelesteSaveSerializer_ParseRumble__System_String(frame__.stack1_0__);
    frame__.stack0_3__->Rumble = stack1_4__;
IL_0100:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1815__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_011b;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_5__ = Celeste_CelesteSaveSerializer_ParseGrabMode__System_String(frame__.stack1_0__);
    frame__.stack0_3__->GrabMode = stack1_5__;
IL_011b:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1816__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0136;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseCrouchDashMode__System_String(frame__.stack1_0__);
    frame__.stack0_3__->CrouchDashMode = stack1_6__;
IL_0136:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1817__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0151;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->MusicVolume = stack1_2__;
IL_0151:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1818__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_016c;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->SFXVolume = stack1_2__;
IL_016c:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1819__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0187;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_7__ = Celeste_CelesteSaveSerializer_ParseSpeedrunClock__System_String(frame__.stack1_0__);
    frame__.stack0_3__->SpeedrunClock = stack1_7__;
IL_0187:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1820__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_01a2;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->LastSaveFile = stack1_2__;
IL_01a2:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1821__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_01b8;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    frame__.stack0_3__->Language = frame__.stack1_0__;
IL_01b8:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1822__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_01d3;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->Pico8OnMainMenu = stack1_1__;
IL_01d3:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1823__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_01ee;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->SetViewportOnce = stack1_1__;
IL_01ee:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1824__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0209;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->VariantsUnlocked = stack1_1__;
IL_0209:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1825__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0224;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Left = frame__.stack1_9__;
IL_0224:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1826__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_023f;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Right = frame__.stack1_9__;
IL_023f:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1827__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_025a;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Down = frame__.stack1_9__;
IL_025a:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1828__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0275;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Up = frame__.stack1_9__;
IL_0275:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1829__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0290;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->MenuLeft = frame__.stack1_9__;
IL_0290:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1830__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_02ab;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->MenuRight = frame__.stack1_9__;
IL_02ab:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1831__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_02c6;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->MenuDown = frame__.stack1_9__;
IL_02c6:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1832__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_02e1;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->MenuUp = frame__.stack1_9__;
IL_02e1:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1833__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_02fc;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Grab = frame__.stack1_9__;
IL_02fc:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1834__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0317;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Jump = frame__.stack1_9__;
IL_0317:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1835__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0332;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Dash = frame__.stack1_9__;
IL_0332:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1836__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_034d;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Talk = frame__.stack1_9__;
IL_034d:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1837__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0368;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Pause = frame__.stack1_9__;
IL_0368:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1838__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0383;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Confirm = frame__.stack1_9__;
IL_0383:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1839__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_039e;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Cancel = frame__.stack1_9__;
IL_039e:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1840__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_03b9;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->Journal = frame__.stack1_9__;
IL_03b9:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1841__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_03d4;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->QuickRestart = frame__.stack1_9__;
IL_03d4:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1842__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_03ef;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->DemoDash = frame__.stack1_9__;
IL_03ef:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1843__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_040a;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->RightMoveOnly = frame__.stack1_9__;
IL_040a:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1844__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0425;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->LeftMoveOnly = frame__.stack1_9__;
IL_0425:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1845__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0440;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->UpMoveOnly = frame__.stack1_9__;
IL_0440:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1846__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_045b;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->DownMoveOnly = frame__.stack1_9__;
IL_045b:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1847__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0476;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->RightDashOnly = frame__.stack1_9__;
IL_0476:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1848__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_0491;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->LeftDashOnly = frame__.stack1_9__;
IL_0491:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1849__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_04ac;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->UpDashOnly = frame__.stack1_9__;
IL_04ac:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1850__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.b = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.b;
    if (frame__.stack0_1__ == NULL) goto IL_04c7;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_8__ = frame__.b;
    frame__.stack1_9__ = Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(frame__.stack1_8__);
    frame__.stack0_3__->DownDashOnly = frame__.stack1_9__;
IL_04c7:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1851__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_04e2;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->LaunchWithFMODLiveUpdate = stack1_1__;
IL_04e2:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1852__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_04fd;
    frame__.stack0_3__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->LaunchInDebugMode = stack1_1__;
IL_04fd:
    frame__.stack0_3__ = frame__.st;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.DeserializeSettings(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_DeserializeSettings__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_CelesteSaveSerializer_DeserializeSettings__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Settings* Celeste_CelesteSaveSerializer_DeserializeSettings__System_Array__System_Byte(il2c_arraytype(System_Byte)* data)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_DeserializeSettings__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1971__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadBinding(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* b;
    Monocle_Binding* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack1_0__;
    Monocle_Binding* stack1_1__;
    System_Collections_Generic_List_Keys_* stack1_2__;
    System_Collections_Generic_List_Buttons_* stack1_3__;
} Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Binding* Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadBinding__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack0_0__);
    frame__.b = frame__.stack0_0__;
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1853__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.b;
    frame__.stack1_2__ = frame__.stack1_1__->Keyboard;
    Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys_(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1854__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.b;
    frame__.stack1_3__ = frame__.stack1_1__->Controller;
    Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons_(frame__.stack0_1__, frame__.stack1_3__);
    frame__.stack0_0__ = frame__.b;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadKeysList(System.Xml.XmlElement,System.Collections.Generic.List(Keys))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* child;
    System_IDisposable* local2__;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_Collections_Generic_List_Keys_* stack0_3__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
} Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Keys_* target)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Input_Keys stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys__EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_3__ = target;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadKeysList__System_Xml_XmlElement_System_Collections_Generic_List_Keys__ExceptionFilter0__)
    {
        goto IL_0058;
    IL_0021:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_0058;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1855__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_0058;
        frame__.stack0_3__ = target;
        frame__.stack1_1__ = frame__.child;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack1_1__);
        stack1_2__ = Celeste_CelesteSaveSerializer_ParseKey__System_String(frame__.stack1_0__);
        System_Collections_Generic_List_Keys__Add__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, stack1_2__);
    IL_0058:
        frame__.stack0_1__ = frame__.local0__;
        stack0_4__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_4__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_0072;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_0072:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0073);
    }
    il2c_end_try(nest0);
IL_0073:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadButtonsList(System.Xml.XmlElement,System.Collections.Generic.List(Buttons))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* child;
    System_IDisposable* local2__;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_Collections_Generic_List_Buttons_* stack0_3__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
} Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Buttons_* target)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Input_Buttons stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons__EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_3__ = target;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadButtonsList__System_Xml_XmlElement_System_Collections_Generic_List_Buttons__ExceptionFilter0__)
    {
        goto IL_0058;
    IL_0021:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_0058;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1856__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_0058;
        frame__.stack0_3__ = target;
        frame__.stack1_1__ = frame__.child;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack1_1__);
        stack1_2__ = Celeste_CelesteSaveSerializer_ParseButton__System_String(frame__.stack1_0__);
        System_Collections_Generic_List_Buttons__Add__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, stack1_2__);
    IL_0058:
        frame__.stack0_1__ = frame__.local0__;
        stack0_4__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_4__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_0072;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_0072:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0073);
    }
    il2c_end_try(nest0);
IL_0073:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.DeserializeSaveData(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_DeserializeSaveData__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* root;
    Celeste_SaveData* sd;
    System_String* s;
    System_Xml_XmlElement* assists;
    System_Xml_XmlElement* gems;
    System_Xml_XmlElement* lastArea;
    System_Xml_XmlElement* session;
    System_Xml_XmlElement* areas;
    System_IO_Stream* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    Celeste_SaveData* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_4__;
    Celeste_SaveData* stack1_7__;
    System_Collections_Generic_HashSet_String_* stack1_8__;
    System_Collections_Generic_List_String_* stack1_9__;
    il2c_arraytype(System_Boolean)* stack1_10__;
    Celeste_Session* stack1_12__;
    System_Collections_Generic_List_AreaStats_* stack1_13__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const System_DateTime* stack1_2___value_ptr__;
} Celeste_CelesteSaveSerializer_DeserializeSaveData__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SaveData* Celeste_CelesteSaveSerializer_DeserializeSaveData__System_IO_Stream(System_IO_Stream* stream)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int64_t stack1_1__;
    System_DateTime stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    bool stack1_3__;
    Celeste_Assists stack1_5__;
    int32_t stack1_6__;
    Celeste_AreaKey stack1_11__;
    untyped_ptr stack1_14__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_DeserializeSaveData__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_DateTime), NULL };
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = stream;
    frame__.stack1_0__ = Scan_string1858__;
    frame__.stack0_1__ = Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.root = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.root;
    if (frame__.stack0_1__ != NULL) goto IL_0011;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_SaveData*)stack0_2__);
IL_0011:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_SaveData);
    Celeste_SaveData__ctor(frame__.stack0_3__);
    frame__.sd = frame__.stack0_3__;
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1806__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_002d;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    frame__.stack0_3__->Version = frame__.stack1_0__;
IL_002d:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1859__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0043;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    frame__.stack0_3__->Name = frame__.stack1_0__;
IL_0043:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1860__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_005e;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseLong__System_String(frame__.stack1_0__);
    frame__.stack0_3__->Time = stack1_1__;
IL_005e:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1861__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0079;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseDateTime__System_String(frame__.stack1_0__);
    frame__.stack0_3__->LastSave = stack1_2__;
IL_0079:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1862__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0094;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->CheatMode = stack1_3__;
IL_0094:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1863__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00af;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->AssistMode = stack1_3__;
IL_00af:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1864__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00ca;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->VariantMode = stack1_3__;
IL_00ca:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1880__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.assists = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.assists;
    if (frame__.stack0_1__ == NULL) goto IL_00e5;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_4__ = frame__.assists;
    stack1_5__ = Celeste_CelesteSaveSerializer_ReadAssists__System_Xml_XmlElement(frame__.stack1_4__);
    frame__.stack0_3__->Assists = stack1_5__;
IL_00e5:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1865__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00fb;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    frame__.stack0_3__->TheoSisterName = frame__.stack1_0__;
IL_00fb:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1866__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0116;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->UnlockedAreas = stack1_6__;
IL_0116:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1867__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0131;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TotalDeaths = stack1_6__;
IL_0131:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1868__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_014c;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TotalStrawberries = stack1_6__;
IL_014c:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1869__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0167;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TotalGoldenStrawberries = stack1_6__;
IL_0167:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1870__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0182;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TotalJumps = stack1_6__;
IL_0182:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1871__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_019d;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TotalWallJumps = stack1_6__;
IL_019d:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1872__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_01b8;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_6__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TotalDashes = stack1_6__;
IL_01b8:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1873__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_7__ = frame__.sd;
    frame__.stack1_8__ = frame__.stack1_7__->Flags;
    Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String_(frame__.stack0_1__, frame__.stack1_8__);
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1874__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_7__ = frame__.sd;
    frame__.stack1_9__ = frame__.stack1_7__->Poem;
    Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String_(frame__.stack0_1__, frame__.stack1_9__);
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1875__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.gems = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.gems;
    if (frame__.stack0_1__ == NULL) goto IL_0202;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_4__ = frame__.gems;
    frame__.stack1_10__ = Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement(frame__.stack1_4__);
    frame__.stack0_3__->SummitGems = frame__.stack1_10__;
IL_0202:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1876__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_021d;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->RevealedChapter9 = stack1_3__;
IL_021d:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1877__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.lastArea = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.lastArea;
    if (frame__.stack0_1__ == NULL) goto IL_023b;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_4__ = frame__.lastArea;
    stack1_11__ = Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement(frame__.stack1_4__);
    frame__.stack0_3__->LastArea = stack1_11__;
IL_023b:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1878__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.session = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.session;
    if (frame__.stack0_1__ == NULL) goto IL_0265;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_4__ = frame__.session;
    stack1_3__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack1_4__);
    if (stack1_3__ != false) goto IL_025f;
    frame__.stack1_4__ = frame__.session;
    frame__.stack1_12__ = Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement(frame__.stack1_4__);
    { stack1_14__ = (untyped_ptr)frame__.stack1_12__; goto IL_0260; };
IL_025f:
    stack1_14__ = NULL;
IL_0260:
    frame__.stack0_3__->CurrentSession = (Celeste_Session*)stack1_14__;
IL_0265:
    frame__.stack0_1__ = frame__.root;
    frame__.stack1_0__ = Scan_string1879__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.areas = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.areas;
    if (frame__.stack0_1__ == NULL) goto IL_0283;
    frame__.stack0_3__ = frame__.sd;
    frame__.stack1_4__ = frame__.areas;
    frame__.stack1_13__ = Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement(frame__.stack1_4__);
    frame__.stack0_3__->Areas = frame__.stack1_13__;
IL_0283:
    frame__.stack0_3__ = frame__.sd;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.DeserializeSaveData(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_DeserializeSaveData__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_CelesteSaveSerializer_DeserializeSaveData__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SaveData* Celeste_CelesteSaveSerializer_DeserializeSaveData__System_Array__System_Byte(il2c_arraytype(System_Byte)* data)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_DeserializeSaveData__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1972__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAssists(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAssists__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* s;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ReadAssists__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Assists Celeste_CelesteSaveSerializer_ReadAssists__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Assists a;
    memset(&a, 0x00, sizeof a);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_0__;
    Celeste_Assists stack0_3__;
    int32_t stack1_1__;
    bool stack1_2__;
    Celeste_Assists_DashModes stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAssists__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &a;
    memset(stack0_0__, 0x00, sizeof(Celeste_Assists));
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1881__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0024;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    stack0_0__->GameSpeed = stack1_1__;
IL_0024:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1882__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0040;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->Invincible = stack1_2__;
IL_0040:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1883__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_005c;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseAssistDashMode__System_String(frame__.stack1_0__);
    stack0_0__->DashMode = stack1_3__;
IL_005c:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1884__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0078;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->DashAssist = stack1_2__;
IL_0078:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1885__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0094;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->InfiniteStamina = stack1_2__;
IL_0094:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1886__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_00b0;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->MirrorMode = stack1_2__;
IL_00b0:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1887__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_00cc;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->ThreeSixtyDashing = stack1_2__;
IL_00cc:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1888__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_00e8;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->InvisibleMotion = stack1_2__;
IL_00e8:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1889__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0104;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->NoGrabbing = stack1_2__;
IL_0104:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1890__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0120;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->LowFriction = stack1_2__;
IL_0120:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1891__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_013c;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->SuperDashing = stack1_2__;
IL_013c:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1892__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0158;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->Hiccups = stack1_2__;
IL_0158:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1893__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0174;
    stack0_0__ = &a;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->PlayAsBadeline = stack1_2__;
IL_0174:
    stack0_3__ = a;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadStringList(System.Xml.XmlElement,System.Collections.Generic.List(String))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* child;
    System_IDisposable* local2__;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
} Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_String_* target)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String__EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_3__ = target;
    System_Collections_Generic_List_String__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadStringList__System_Xml_XmlElement_System_Collections_Generic_List_String__ExceptionFilter0__)
    {
        goto IL_0053;
    IL_0021:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_0053;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1894__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_0053;
        frame__.stack0_3__ = target;
        frame__.stack1_1__ = frame__.child;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack1_1__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_0__);
    IL_0053:
        frame__.stack0_1__ = frame__.local0__;
        stack0_4__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_4__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_006d;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_006d:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006e);
    }
    il2c_end_try(nest0);
IL_006e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadStringSet(System.Xml.XmlElement,System.Collections.Generic.HashSet(String))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* child;
    System_IDisposable* local2__;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_Collections_Generic_HashSet_String_* stack0_3__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
} Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String_(System_Xml_XmlElement* wrapper, System_Collections_Generic_HashSet_String_* target)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String__EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_3__ = target;
    System_Collections_Generic_HashSet_String__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String__ExceptionFilter0__)
    {
        goto IL_0054;
    IL_0021:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_0054;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1894__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_0054;
        frame__.stack0_3__ = target;
        frame__.stack1_1__ = frame__.child;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack1_1__);
        stack0_4__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_3__, frame__.stack1_0__);
    IL_0054:
        frame__.stack0_1__ = frame__.local0__;
        stack0_4__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_4__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_006e;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_006e:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006f);
    }
    il2c_end_try(nest0);
IL_006f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadEntityIdSet(System.Xml.XmlElement,System.Collections.Generic.HashSet(EntityID))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* child;
    System_String* key;
    System_IDisposable* local4__;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_Collections_Generic_HashSet_EntityID_* stack0_3__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE id_type__;
    const Celeste_EntityID* id_value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID_(System_Xml_XmlElement* wrapper, System_Collections_Generic_HashSet_EntityID_* target)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_EntityID id;
    memset((void*)&id, 0x00, sizeof id);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Celeste_EntityID* stack0_9__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID__EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.id_value_ptr__ = &id;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_3__ = target;
    System_Collections_Generic_HashSet_EntityID__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID__ExceptionFilter0__)
    {
        goto IL_0076;
    IL_0021:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_0076;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1896__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_0076;
        frame__.stack0_0__ = frame__.child;
        stack0_4__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack0_0__);
        if (stack0_4__ != false) goto IL_0076;
        stack0_9__ = &id;
        memset(stack0_9__, 0x00, sizeof(Celeste_EntityID));
        frame__.stack0_0__ = frame__.child;
        frame__.stack1_0__ = Scan_string1895__;
        frame__.stack0_8__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
        frame__.key = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.key;
        if (frame__.stack0_8__ == NULL) goto IL_006e;
        stack0_9__ = &id;
        frame__.stack1_0__ = frame__.key;
        Celeste_EntityID_set_Key__System_String(stack0_9__, frame__.stack1_0__);
    IL_006e:
        frame__.stack0_3__ = target;
        stack1_1__ = id;
        stack0_4__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_3__, stack1_1__);
    IL_0076:
        frame__.stack0_1__ = frame__.local0__;
        stack0_4__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_4__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local4__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local4__;
        if (frame__.stack0_2__ == NULL) goto IL_0093;
        frame__.stack0_2__ = frame__.local4__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_0093:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0094);
    }
    il2c_end_try(nest0);
IL_0094:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadBoolArray(System.Xml.XmlElement)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNodeList* nodes;
    il2c_arraytype(System_Boolean)* arr;
    System_Collections_IEnumerator* local4__;
    System_Xml_XmlElement* child;
    System_IDisposable* local6__;
    System_Xml_XmlElement* child_2;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_2__;
    System_IDisposable* stack0_3__;
    il2c_arraytype(System_Boolean)* stack0_6__;
    System_Xml_XmlNodeList* stack0_7__;
    System_Object* stack0_8__;
    System_Xml_XmlNode* stack0_9__;
    System_String* stack0_10__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack2_1__;
    System_String* stack2_2__;
} Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Boolean)* Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement(System_Xml_XmlElement* wrapper)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t count = 0;
    volatile int32_t idx = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    bool stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    bool stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (il2c_arraytype(System_Boolean)*)stack0_1__);
IL_0005:
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0014;
    stack0_5__ = 0;
    frame__.stack0_6__ = il2c_new_array(System_Boolean, stack0_5__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_0014:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_7__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.nodes = frame__.stack0_7__;
    stack0_5__ = 0;
    count = stack0_5__;
    frame__.stack0_7__ = frame__.nodes;
    frame__.stack0_2__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_7__);
    frame__.local4__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement_ExceptionFilter0__)
    {
        goto IL_0055;
    IL_0027:
        frame__.stack0_2__ = frame__.local4__;
        frame__.stack0_8__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_9__ = il2c_castclass(frame__.stack0_8__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_9__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_0055;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1897__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_0055;
        stack0_5__ = count;
        stack1_1__ = 1;
        stack0_5__ = stack0_5__ + stack1_1__;
        count = stack0_5__;
    IL_0055:
        frame__.stack0_2__ = frame__.local4__;
        stack0_4__ = frame__.stack0_2__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_4__ != false) goto IL_0027;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local4__;
        frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, System_IDisposable);
        frame__.local6__ = frame__.stack0_3__;
        frame__.stack0_3__ = frame__.local6__;
        if (frame__.stack0_3__ == NULL) goto IL_0074;
        frame__.stack0_3__ = frame__.local6__;
        frame__.stack0_3__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    IL_0074:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0075);
    }
    il2c_end_try(nest0);
IL_0075:
    stack0_5__ = count;
    frame__.stack0_6__ = il2c_new_array(System_Boolean, stack0_5__);
    frame__.arr = frame__.stack0_6__;
    stack0_5__ = 0;
    idx = stack0_5__;
    frame__.stack0_7__ = frame__.nodes;
    frame__.stack0_2__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_7__);
    frame__.local4__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement_ExceptionFilter1__)
    {
        goto IL_00c5;
    IL_0088:
        frame__.stack0_2__ = frame__.local4__;
        frame__.stack0_8__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_9__ = il2c_castclass(frame__.stack0_8__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_9__, System_Xml_XmlElement);
        frame__.child_2 = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child_2;
        if (frame__.stack0_0__ == NULL) goto IL_00c5;
        frame__.stack0_0__ = frame__.child_2;
        frame__.stack0_10__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1897__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_00c5;
        frame__.stack0_6__ = frame__.arr;
        stack1_1__ = idx;
        stack2_0__ = stack1_1__;
        stack3_0__ = 1;
        stack2_0__ = stack2_0__ + stack3_0__;
        idx = stack2_0__;
        frame__.stack2_1__ = frame__.child_2;
        frame__.stack2_2__ = frame__.stack2_1__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack2_1__);
        stack2_3__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack2_2__);
        il2c_array_item(frame__.stack0_6__, System_Boolean, stack1_1__) = stack2_3__;
    IL_00c5:
        frame__.stack0_2__ = frame__.local4__;
        stack0_4__ = frame__.stack0_2__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_4__ != false) goto IL_0088;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local4__;
        frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, System_IDisposable);
        frame__.local6__ = frame__.stack0_3__;
        frame__.stack0_3__ = frame__.local6__;
        if (frame__.stack0_3__ == NULL) goto IL_00e4;
        frame__.stack0_3__ = frame__.local6__;
        frame__.stack0_3__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    IL_00e4:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00e5);
    }
    il2c_end_try(nest0);
IL_00e5:
    frame__.stack0_6__ = frame__.arr;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAreaKey(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* id;
    System_String* mode;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaKey Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AreaKey key;
    memset(&key, 0x00, sizeof key);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_0__;
    Celeste_AreaKey stack0_3__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &key;
    memset(stack0_0__, 0x00, sizeof(Celeste_AreaKey));
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1898__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.id = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.id;
    if (frame__.stack0_2__ == NULL) goto IL_0024;
    stack0_0__ = &key;
    frame__.stack1_0__ = frame__.id;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    stack0_0__->ID = stack1_1__;
IL_0024:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1899__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.mode = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.mode;
    if (frame__.stack0_2__ == NULL) goto IL_0040;
    stack0_0__ = &key;
    frame__.stack1_0__ = frame__.mode;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseAreaMode__System_String(frame__.stack1_0__);
    stack0_0__->Mode = stack1_2__;
IL_0040:
    stack0_3__ = key;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAreaStatsList(System.Xml.XmlElement)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaStats_* list;
    System_Collections_IEnumerator* local1__;
    System_Xml_XmlElement* child;
    System_IDisposable* local3__;
    System_Collections_Generic_List_AreaStats_* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_Collections_IEnumerator* stack0_3__;
    System_IDisposable* stack0_4__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    Celeste_AreaStats* stack1_2__;
} Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_AreaStats_* Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement(System_Xml_XmlElement* wrapper)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AreaStats_);
    System_Collections_Generic_List_AreaStats___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    frame__.stack0_1__ = wrapper;
    stack0_2__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0010;
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0010:
    frame__.stack0_1__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_1__);
    frame__.stack0_3__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local1__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadAreaStatsList__System_Xml_XmlElement_ExceptionFilter0__)
    {
        goto IL_0050;
    IL_001e:
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack0_6__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_1__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.child;
        if (frame__.stack0_1__ == NULL) goto IL_0050;
        frame__.stack0_1__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_1__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_1__);
        frame__.stack1_0__ = Scan_string1900__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_2__ == false) goto IL_0050;
        frame__.stack0_0__ = frame__.list;
        frame__.stack1_1__ = frame__.child;
        frame__.stack1_2__ = Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement(frame__.stack1_1__);
        System_Collections_Generic_List_AreaStats__Add__Celeste_AreaStats(frame__.stack0_0__, frame__.stack1_2__);
    IL_0050:
        frame__.stack0_3__ = frame__.local1__;
        stack0_2__ = frame__.stack0_3__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_2__ != false) goto IL_001e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_IDisposable);
        frame__.local3__ = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.local3__;
        if (frame__.stack0_4__ == NULL) goto IL_006a;
        frame__.stack0_4__ = frame__.local3__;
        frame__.stack0_4__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_4__));
    IL_006a:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006b);
    }
    il2c_end_try(nest0);
IL_006b:
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAreaStats(System.Xml.XmlElement)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* s;
    Celeste_AreaStats* st;
    System_Xml_XmlElement* modesEl;
    System_Xml_XmlNodeList* nodes;
    il2c_arraytype(Celeste_AreaModeStats)* modes;
    System_Collections_IEnumerator* local8__;
    System_Xml_XmlElement* child;
    System_IDisposable* local10__;
    System_Xml_XmlElement* child_2;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_3__;
    System_IDisposable* stack0_4__;
    System_String* stack0_6__;
    Celeste_AreaStats* stack0_7__;
    System_Xml_XmlNodeList* stack0_8__;
    System_Object* stack0_9__;
    System_Xml_XmlNode* stack0_10__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_11__;
    System_String* stack1_0__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_3__;
    System_Xml_XmlElement* stack2_1__;
    Celeste_AreaModeStats* stack2_2__;
} Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaStats* Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t id = 0;
    volatile int32_t count = 0;
    volatile int32_t idx = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack0_5__;
    bool stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = el;
    stack0_1__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_AreaStats*)stack0_2__);
IL_000a:
    stack0_5__ = 0;
    id = stack0_5__;
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1898__;
    frame__.stack0_6__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.s;
    if (frame__.stack0_6__ == NULL) goto IL_0022;
    frame__.stack0_6__ = frame__.s;
    stack0_5__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack0_6__);
    id = stack0_5__;
IL_0022:
    stack0_5__ = id;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_AreaStats);
    Celeste_AreaStats__ctor__System_Int32(frame__.stack0_7__, stack0_5__);
    frame__.st = frame__.stack0_7__;
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1902__;
    frame__.stack0_6__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.s;
    if (frame__.stack0_6__ == NULL) goto IL_0044;
    frame__.stack0_7__ = frame__.st;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_7__->Cassette = stack1_1__;
IL_0044:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1903__;
    frame__.stack0_0__ = frame__.stack0_0__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.modesEl = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.modesEl;
    if (frame__.stack0_0__ == NULL) goto IL_014f;
    frame__.stack0_0__ = frame__.modesEl;
    stack0_1__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_006f;
    frame__.stack0_7__ = frame__.st;
    stack1_2__ = 0;
    frame__.stack1_3__ = il2c_new_array(Celeste_AreaModeStats, stack1_2__);
    frame__.stack0_7__->Modes = frame__.stack1_3__;
    goto IL_014f;
IL_006f:
    frame__.stack0_0__ = frame__.modesEl;
    frame__.stack0_8__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.nodes = frame__.stack0_8__;
    stack0_5__ = 0;
    count = stack0_5__;
    frame__.stack0_8__ = frame__.nodes;
    frame__.stack0_3__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_8__);
    frame__.local8__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement_ExceptionFilter0__)
    {
        goto IL_00b5;
    IL_0085:
        frame__.stack0_3__ = frame__.local8__;
        frame__.stack0_9__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_9__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_10__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_00b5;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_6__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1904__;
        stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_0__);
        if (stack0_1__ == false) goto IL_00b5;
        stack0_5__ = count;
        stack1_2__ = 1;
        stack0_5__ = stack0_5__ + stack1_2__;
        count = stack0_5__;
    IL_00b5:
        frame__.stack0_3__ = frame__.local8__;
        stack0_1__ = frame__.stack0_3__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_1__ != false) goto IL_0085;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local8__;
        frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_IDisposable);
        frame__.local10__ = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.local10__;
        if (frame__.stack0_4__ == NULL) goto IL_00d4;
        frame__.stack0_4__ = frame__.local10__;
        frame__.stack0_4__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_4__));
    IL_00d4:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d5);
    }
    il2c_end_try(nest0);
IL_00d5:
    stack0_5__ = count;
    frame__.stack0_11__ = il2c_new_array(Celeste_AreaModeStats, stack0_5__);
    frame__.modes = frame__.stack0_11__;
    stack0_5__ = 0;
    idx = stack0_5__;
    frame__.stack0_8__ = frame__.nodes;
    frame__.stack0_3__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_8__);
    frame__.local8__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement_ExceptionFilter1__)
    {
        goto IL_0127;
    IL_00ec:
        frame__.stack0_3__ = frame__.local8__;
        frame__.stack0_9__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_9__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_10__, System_Xml_XmlElement);
        frame__.child_2 = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child_2;
        if (frame__.stack0_0__ == NULL) goto IL_0127;
        frame__.stack0_0__ = frame__.child_2;
        frame__.stack0_6__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1904__;
        stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_0__);
        if (stack0_1__ == false) goto IL_0127;
        frame__.stack0_11__ = frame__.modes;
        stack1_2__ = idx;
        stack2_0__ = stack1_2__;
        stack3_0__ = 1;
        stack2_0__ = stack2_0__ + stack3_0__;
        idx = stack2_0__;
        frame__.stack2_1__ = frame__.child_2;
        frame__.stack2_2__ = Celeste_CelesteSaveSerializer_ReadAreaModeStats__System_Xml_XmlElement(frame__.stack2_1__);
        il2c_array_item(frame__.stack0_11__, Celeste_AreaModeStats*, stack1_2__) = frame__.stack2_2__;
    IL_0127:
        frame__.stack0_3__ = frame__.local8__;
        stack0_1__ = frame__.stack0_3__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_1__ != false) goto IL_00ec;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local8__;
        frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_IDisposable);
        frame__.local10__ = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.local10__;
        if (frame__.stack0_4__ == NULL) goto IL_0146;
        frame__.stack0_4__ = frame__.local10__;
        frame__.stack0_4__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_4__));
    IL_0146:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0147);
    }
    il2c_end_try(nest0);
IL_0147:
    frame__.stack0_7__ = frame__.st;
    frame__.stack1_3__ = frame__.modes;
    frame__.stack0_7__->Modes = frame__.stack1_3__;
IL_014f:
    frame__.stack0_7__ = frame__.st;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAreaModeStats(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAreaModeStats__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* m;
    System_String* s;
    System_Xml_XmlElement* stack0_0__;
    Celeste_AreaModeStats* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
    Celeste_AreaModeStats* stack1_4__;
    System_Collections_Generic_HashSet_EntityID_* stack1_5__;
    System_Collections_Generic_HashSet_String_* stack1_6__;
} Celeste_CelesteSaveSerializer_ReadAreaModeStats__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaModeStats* Celeste_CelesteSaveSerializer_ReadAreaModeStats__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack1_1__;
    bool stack1_2__;
    int64_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAreaModeStats__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = el;
    stack0_1__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_AreaModeStats*)stack0_2__);
IL_000a:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_AreaModeStats);
    Celeste_AreaModeStats__ctor(frame__.stack0_3__);
    frame__.m = frame__.stack0_3__;
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1868__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_002b;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TotalStrawberries = stack1_1__;
IL_002b:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1905__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0046;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->Completed = stack1_2__;
IL_0046:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1906__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0061;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->SingleRunCompleted = stack1_2__;
IL_0061:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1907__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_007c;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->FullClear = stack1_2__;
IL_007c:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1908__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0097;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->Deaths = stack1_1__;
IL_0097:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1909__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00b2;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseLong__System_String(frame__.stack1_0__);
    frame__.stack0_3__->TimePlayed = stack1_3__;
IL_00b2:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1910__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00cd;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseLong__System_String(frame__.stack1_0__);
    frame__.stack0_3__->BestTime = stack1_3__;
IL_00cd:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1911__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_00e8;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseLong__System_String(frame__.stack1_0__);
    frame__.stack0_3__->BestFullClearTime = stack1_3__;
IL_00e8:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1912__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0103;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->BestDashes = stack1_1__;
IL_0103:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1913__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_011e;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_3__->BestDeaths = stack1_1__;
IL_011e:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1914__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.s = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.s;
    if (frame__.stack0_4__ == NULL) goto IL_0139;
    frame__.stack0_3__ = frame__.m;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_3__->HeartGem = stack1_2__;
IL_0139:
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1915__;
    frame__.stack0_0__ = frame__.stack0_0__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_4__ = frame__.m;
    frame__.stack1_5__ = frame__.stack1_4__->Strawberries;
    Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = el;
    frame__.stack1_0__ = Scan_string1916__;
    frame__.stack0_0__ = frame__.stack0_0__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_4__ = frame__.m;
    frame__.stack1_6__ = frame__.stack1_4__->Checkpoints;
    Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String_(frame__.stack0_0__, frame__.stack1_6__);
    frame__.stack0_3__ = frame__.m;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.DeserializeSession(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_DeserializeSession__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* root;
    System_IO_Stream* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    Celeste_Session* stack0_3__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_DeserializeSession__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session* Celeste_CelesteSaveSerializer_DeserializeSession__System_IO_Stream(System_IO_Stream* stream)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_DeserializeSession__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = stream;
    frame__.stack1_0__ = Scan_string1918__;
    frame__.stack0_1__ = Celeste_CelesteSaveSerializer_LoadRoot__System_IO_Stream_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.root = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.root;
    if (frame__.stack0_1__ != NULL) goto IL_0011;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Session*)stack0_2__);
IL_0011:
    frame__.stack0_1__ = frame__.root;
    frame__.stack0_3__ = Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.DeserializeSession(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_DeserializeSession__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_CelesteSaveSerializer_DeserializeSession__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session* Celeste_CelesteSaveSerializer_DeserializeSession__System_Array__System_Byte(il2c_arraytype(System_Byte)* data)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_DeserializeSession__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1973__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadSession(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* s;
    System_String* v;
    System_Xml_XmlElement* area;
    System_Xml_XmlElement* respawn;
    System_Xml_XmlElement* audio;
    System_Xml_XmlElement* inventory;
    System_Xml_XmlElement* gems;
    System_Xml_XmlElement* oldStats;
    System_String* xs;
    System_String* ys;
    Celeste_Session* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_6__;
    Celeste_AudioState* stack1_8__;
    Celeste_Session* stack1_10__;
    System_Collections_Generic_HashSet_String_* stack1_11__;
    System_Collections_Generic_HashSet_EntityID_* stack1_12__;
    System_Collections_Generic_List_Session_Counter_* stack1_13__;
    il2c_arraytype(System_Boolean)* stack1_14__;
    Celeste_AreaStats* stack1_15__;
} Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session* Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float x = 0.0f;
    float y = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_Nullable_Vector2_* stack0_4__;
    float stack0_5__;
    int64_t stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Celeste_Session_CoreModes stack1_5__;
    Celeste_AreaKey stack1_7__;
    Celeste_PlayerInventory stack1_9__;
    untyped_ptr stack1_16__;
    Microsoft_Xna_Framework_Vector2 stack1_17__;
    System_Nullable_Vector2_ stack1_18__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadSession__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Session);
    Celeste_Session__ctor(frame__.stack0_0__);
    frame__.s = frame__.stack0_0__;
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1919__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_001c;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    frame__.stack0_0__->Level = frame__.stack1_0__;
IL_001c:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1860__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_0037;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseLong__System_String(frame__.stack1_0__);
    frame__.stack0_0__->Time = stack1_1__;
IL_0037:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1920__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_0052;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->StartedFromBeginning = stack1_2__;
IL_0052:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1908__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_006d;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_0__->Deaths = stack1_3__;
IL_006d:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1921__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_0088;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_0__->Dashes = stack1_3__;
IL_0088:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1922__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_00a3;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_0__->DashesAtLevelStart = stack1_3__;
IL_00a3:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1923__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_00be;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_3__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    frame__.stack0_0__->DeathsInCurrentLevel = stack1_3__;
IL_00be:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1924__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_00d9;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->InArea = stack1_2__;
IL_00d9:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1925__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_00ef;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    frame__.stack0_0__->StartCheckpoint = frame__.stack1_0__;
IL_00ef:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1926__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_010a;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->FirstLevel = stack1_2__;
IL_010a:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1902__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_0125;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->Cassette = stack1_2__;
IL_0125:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1914__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_0140;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->HeartGem = stack1_2__;
IL_0140:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1927__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_015b;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->Dreaming = stack1_2__;
IL_015b:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1928__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_0171;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    frame__.stack0_0__->ColorGrade = frame__.stack1_0__;
IL_0171:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1929__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_018c;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_4__ = Celeste_CelesteSaveSerializer_ParseFloat__System_String(frame__.stack1_0__);
    frame__.stack0_0__->LightingAlphaAdd = stack1_4__;
IL_018c:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1930__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_01a7;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_4__ = Celeste_CelesteSaveSerializer_ParseFloat__System_String(frame__.stack1_0__);
    frame__.stack0_0__->BloomBaseAdd = stack1_4__;
IL_01a7:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1931__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_01c2;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_4__ = Celeste_CelesteSaveSerializer_ParseFloat__System_String(frame__.stack1_0__);
    frame__.stack0_0__->DarkRoomAlpha = stack1_4__;
IL_01c2:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1932__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_01dd;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_5__ = Celeste_CelesteSaveSerializer_ParseCoreMode__System_String(frame__.stack1_0__);
    frame__.stack0_0__->CoreMode = stack1_5__;
IL_01dd:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1933__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_01f8;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->GrabbedGolden = stack1_2__;
IL_01f8:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1934__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_0213;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->HitCheckpoint = stack1_2__;
IL_0213:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1935__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.area = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.area;
    if (frame__.stack0_1__ == NULL) goto IL_022e;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_6__ = frame__.area;
    stack1_7__ = Celeste_CelesteSaveSerializer_ReadAreaKey__System_Xml_XmlElement(frame__.stack1_6__);
    frame__.stack0_0__->Area = stack1_7__;
IL_022e:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1936__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.respawn = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.respawn;
    if (frame__.stack0_1__ == NULL) goto IL_02a9;
    frame__.stack0_1__ = frame__.respawn;
    stack0_3__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack0_1__);
    if (stack0_3__ == false) goto IL_0253;
    frame__.stack0_0__ = frame__.s;
    stack0_4__ = &frame__.stack0_0__->RespawnPoint;
    memset(stack0_4__, 0x00, sizeof(System_Nullable_Vector2_));
    goto IL_02a9;
IL_0253:
    frame__.stack0_1__ = frame__.respawn;
    frame__.stack1_0__ = Scan_string1937__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.xs = frame__.stack0_2__;
    frame__.stack0_1__ = frame__.respawn;
    frame__.stack1_0__ = Scan_string1938__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.ys = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.xs;
    if (frame__.stack0_2__ != NULL) goto IL_0278;
    stack0_5__ = 0.0f;
    goto IL_027f;
IL_0278:
    frame__.stack0_2__ = frame__.xs;
    stack0_5__ = Celeste_CelesteSaveSerializer_ParseFloat__System_String(frame__.stack0_2__);
IL_027f:
    x = stack0_5__;
    frame__.stack0_2__ = frame__.ys;
    if (frame__.stack0_2__ != NULL) goto IL_028c;
    stack0_5__ = 0.0f;
    goto IL_0293;
IL_028c:
    frame__.stack0_2__ = frame__.ys;
    stack0_5__ = Celeste_CelesteSaveSerializer_ParseFloat__System_String(frame__.stack0_2__);
IL_0293:
    y = stack0_5__;
    frame__.stack0_0__ = frame__.s;
    stack1_4__ = x;
    stack2_0__ = y;
    memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_4__, stack2_0__);
    memset(&stack1_18__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_18__, stack1_17__);
    frame__.stack0_0__->RespawnPoint = stack1_18__;
IL_02a9:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1946__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.audio = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.audio;
    if (frame__.stack0_1__ == NULL) goto IL_02c7;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_6__ = frame__.audio;
    frame__.stack1_8__ = Celeste_CelesteSaveSerializer_ReadAudioState__System_Xml_XmlElement(frame__.stack1_6__);
    frame__.stack0_0__->Audio = frame__.stack1_8__;
IL_02c7:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1953__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.inventory = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.inventory;
    if (frame__.stack0_1__ == NULL) goto IL_02e5;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_6__ = frame__.inventory;
    stack1_9__ = Celeste_CelesteSaveSerializer_ReadInventory__System_Xml_XmlElement(frame__.stack1_6__);
    frame__.stack0_0__->Inventory = stack1_9__;
IL_02e5:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1873__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_10__ = frame__.s;
    frame__.stack1_11__ = frame__.stack1_10__->Flags;
    Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String_(frame__.stack0_1__, frame__.stack1_11__);
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1939__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_10__ = frame__.s;
    frame__.stack1_11__ = frame__.stack1_10__->LevelFlags;
    Celeste_CelesteSaveSerializer_ReadStringSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_String_(frame__.stack0_1__, frame__.stack1_11__);
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1915__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_10__ = frame__.s;
    frame__.stack1_12__ = frame__.stack1_10__->Strawberries;
    Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_1__, frame__.stack1_12__);
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1940__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_10__ = frame__.s;
    frame__.stack1_12__ = frame__.stack1_10__->DoNotLoad;
    Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_1__, frame__.stack1_12__);
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1855__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_10__ = frame__.s;
    frame__.stack1_12__ = frame__.stack1_10__->Keys;
    Celeste_CelesteSaveSerializer_ReadEntityIdSet__System_Xml_XmlElement_System_Collections_Generic_HashSet_EntityID_(frame__.stack0_1__, frame__.stack1_12__);
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1941__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_10__ = frame__.s;
    frame__.stack1_13__ = frame__.stack1_10__->Counters;
    Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter_(frame__.stack0_1__, frame__.stack1_13__);
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1875__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.gems = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.gems;
    if (frame__.stack0_1__ == NULL) goto IL_0387;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_6__ = frame__.gems;
    frame__.stack1_14__ = Celeste_CelesteSaveSerializer_ReadBoolArray__System_Xml_XmlElement(frame__.stack1_6__);
    frame__.stack0_0__->SummitGems = frame__.stack1_14__;
IL_0387:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1942__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.oldStats = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.oldStats;
    if (frame__.stack0_1__ == NULL) goto IL_03b1;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_6__ = frame__.oldStats;
    stack1_2__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack1_6__);
    if (stack1_2__ != false) goto IL_03ab;
    frame__.stack1_6__ = frame__.oldStats;
    frame__.stack1_15__ = Celeste_CelesteSaveSerializer_ReadAreaStats__System_Xml_XmlElement(frame__.stack1_6__);
    { stack1_16__ = (untyped_ptr)frame__.stack1_15__; goto IL_03ac; };
IL_03ab:
    stack1_16__ = NULL;
IL_03ac:
    frame__.stack0_0__->OldStats = (Celeste_AreaStats*)stack1_16__;
IL_03b1:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1943__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_03cc;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->UnlockedCSide = stack1_2__;
IL_03cc:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1944__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_03e2;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    frame__.stack0_0__->FurthestSeenLevel = frame__.stack1_0__;
IL_03e2:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1945__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.v = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.v;
    if (frame__.stack0_2__ == NULL) goto IL_03fd;
    frame__.stack0_0__ = frame__.s;
    frame__.stack1_0__ = frame__.v;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    frame__.stack0_0__->BeatBestTime = stack1_2__;
IL_03fd:
    frame__.stack0_0__ = frame__.s;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAudioState(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAudioState__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioState* a;
    System_Xml_XmlElement* music;
    System_Xml_XmlElement* ambience;
    Celeste_AudioState* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    Celeste_AudioTrackState* stack1_2__;
} Celeste_CelesteSaveSerializer_ReadAudioState__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioState* Celeste_CelesteSaveSerializer_ReadAudioState__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAudioState__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor(frame__.stack0_0__);
    frame__.a = frame__.stack0_0__;
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1947__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.music = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.music;
    if (frame__.stack0_1__ == NULL) goto IL_0021;
    frame__.stack0_0__ = frame__.a;
    frame__.stack1_1__ = frame__.music;
    frame__.stack1_2__ = Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement(frame__.stack1_1__);
    frame__.stack0_0__->Music = frame__.stack1_2__;
IL_0021:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1948__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.ambience = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.ambience;
    if (frame__.stack0_1__ == NULL) goto IL_003c;
    frame__.stack0_0__ = frame__.a;
    frame__.stack1_1__ = frame__.ambience;
    frame__.stack1_2__ = Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement(frame__.stack1_1__);
    frame__.stack0_0__->Ambience = frame__.stack1_2__;
IL_003c:
    frame__.stack0_0__ = frame__.a;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadAudioTrack(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* t;
    System_String* ev;
    System_Xml_XmlElement* parameters;
    Celeste_AudioTrackState* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
    Celeste_AudioTrackState* stack1_1__;
    System_Collections_Generic_List_MEP_* stack1_2__;
} Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioTrackState* Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadAudioTrack__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack0_0__);
    frame__.t = frame__.stack0_0__;
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1949__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.ev = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.ev;
    if (frame__.stack0_2__ == NULL) goto IL_001c;
    frame__.stack0_0__ = frame__.t;
    frame__.stack1_0__ = frame__.ev;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_0__, frame__.stack1_0__);
IL_001c:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1950__;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.parameters = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.parameters;
    if (frame__.stack0_1__ == NULL) goto IL_0037;
    frame__.stack0_1__ = frame__.parameters;
    frame__.stack1_1__ = frame__.t;
    frame__.stack1_2__ = frame__.stack1_1__->Parameters;
    Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP_(frame__.stack0_1__, frame__.stack1_2__);
IL_0037:
    frame__.stack0_0__ = frame__.t;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadMepList(System.Xml.XmlElement,System.Collections.Generic.List(MEP))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* child;
    Celeste_MEP* mep;
    System_String* key;
    System_String* value;
    System_IDisposable* local5__;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_Collections_Generic_List_MEP_* stack0_3__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    Celeste_MEP* stack0_9__;
    System_String* stack1_0__;
    Celeste_MEP* stack1_3__;
} Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_MEP_* target)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    untyped_ptr stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP__EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_3__ = target;
    System_Collections_Generic_List_MEP__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadMepList__System_Xml_XmlElement_System_Collections_Generic_List_MEP__ExceptionFilter0__)
    {
        goto IL_009c;
    IL_0024:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_009c;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1951__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_009c;
        frame__.stack0_0__ = frame__.child;
        stack0_4__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack0_0__);
        if (stack0_4__ == false) goto IL_005b;
        frame__.stack0_3__ = target;
        stack1_1__ = NULL;
        System_Collections_Generic_List_MEP__Add__Celeste_MEP(frame__.stack0_3__, (Celeste_MEP*)stack1_1__);
        goto IL_009c;
    IL_005b:
        frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_MEP);
        Celeste_MEP__ctor(frame__.stack0_9__);
        frame__.mep = frame__.stack0_9__;
        frame__.stack0_0__ = frame__.child;
        frame__.stack1_0__ = Scan_string1895__;
        frame__.stack0_8__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
        frame__.key = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.key;
        if (frame__.stack0_8__ == NULL) goto IL_0077;
        frame__.stack0_9__ = frame__.mep;
        frame__.stack1_0__ = frame__.key;
        frame__.stack0_9__->Key = frame__.stack1_0__;
    IL_0077:
        frame__.stack0_0__ = frame__.child;
        frame__.stack1_0__ = Scan_string1952__;
        frame__.stack0_8__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
        frame__.value = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.value;
        if (frame__.stack0_8__ == NULL) goto IL_0095;
        frame__.stack0_9__ = frame__.mep;
        frame__.stack1_0__ = frame__.value;
        stack1_2__ = Celeste_CelesteSaveSerializer_ParseFloat__System_String(frame__.stack1_0__);
        frame__.stack0_9__->Value = stack1_2__;
    IL_0095:
        frame__.stack0_3__ = target;
        frame__.stack1_3__ = frame__.mep;
        System_Collections_Generic_List_MEP__Add__Celeste_MEP(frame__.stack0_3__, frame__.stack1_3__);
    IL_009c:
        frame__.stack0_1__ = frame__.local0__;
        stack0_4__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_4__ != false) goto IL_0024;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local5__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local5__;
        if (frame__.stack0_2__ == NULL) goto IL_00bc;
        frame__.stack0_2__ = frame__.local5__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_00bc:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00bd);
    }
    il2c_end_try(nest0);
IL_00bd:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadInventory(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadInventory__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* s;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_ReadInventory__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerInventory Celeste_CelesteSaveSerializer_ReadInventory__System_Xml_XmlElement(System_Xml_XmlElement* el)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_PlayerInventory inv;
    memset(&inv, 0x00, sizeof inv);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerInventory* stack0_0__;
    Celeste_PlayerInventory stack0_3__;
    int32_t stack1_1__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadInventory__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &inv;
    memset(stack0_0__, 0x00, sizeof(Celeste_PlayerInventory));
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1921__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0024;
    stack0_0__ = &inv;
    frame__.stack1_0__ = frame__.s;
    stack1_1__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
    stack0_0__->Dashes = stack1_1__;
IL_0024:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1954__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0040;
    stack0_0__ = &inv;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->DreamDash = stack1_2__;
IL_0040:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1955__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_005c;
    stack0_0__ = &inv;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->Backpack = stack1_2__;
IL_005c:
    frame__.stack0_1__ = el;
    frame__.stack1_0__ = Scan_string1956__;
    frame__.stack0_2__ = Celeste_CelesteSaveSerializer_ReadChildText__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.s = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.s;
    if (frame__.stack0_2__ == NULL) goto IL_0078;
    stack0_0__ = &inv;
    frame__.stack1_0__ = frame__.s;
    stack1_2__ = Celeste_CelesteSaveSerializer_ParseBool__System_String(frame__.stack1_0__);
    stack0_0__->NoRefills = stack1_2__;
IL_0078:
    stack0_3__ = inv;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.ReadCounters(System.Xml.XmlElement,System.Collections.Generic.List(Session+Counter))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* child;
    Celeste_Session_Counter* c;
    System_String* key;
    System_String* value;
    System_IDisposable* local5__;
    System_Xml_XmlElement* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_Collections_Generic_List_Session_Counter_* stack0_3__;
    System_Xml_XmlNodeList* stack0_5__;
    System_Object* stack0_6__;
    System_Xml_XmlNode* stack0_7__;
    System_String* stack0_8__;
    Celeste_Session_Counter* stack0_9__;
    System_String* stack1_0__;
    Celeste_Session_Counter* stack1_3__;
} Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter_(System_Xml_XmlElement* wrapper, System_Collections_Generic_List_Session_Counter_* target)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter__EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = wrapper;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_3__ = target;
    System_Collections_Generic_List_Session_Counter__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = wrapper;
    stack0_4__ = System_Xml_XmlNode_get_HasChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    frame__.stack0_0__ = wrapper;
    frame__.stack0_5__ = System_Xml_XmlNode_get_ChildNodes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_5__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CelesteSaveSerializer_ReadCounters__System_Xml_XmlElement_System_Collections_Generic_List_Session_Counter__ExceptionFilter0__)
    {
        goto IL_009c;
    IL_0024:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlNode);
        frame__.stack0_0__ = il2c_isinst(frame__.stack0_7__, System_Xml_XmlElement);
        frame__.child = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.child;
        if (frame__.stack0_0__ == NULL) goto IL_009c;
        frame__.stack0_0__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_0__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_0__);
        frame__.stack1_0__ = Scan_string1957__;
        stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_009c;
        frame__.stack0_0__ = frame__.child;
        stack0_4__ = Celeste_CelesteSaveSerializer_IsNil__System_Xml_XmlElement(frame__.stack0_0__);
        if (stack0_4__ == false) goto IL_005b;
        frame__.stack0_3__ = target;
        stack1_1__ = NULL;
        System_Collections_Generic_List_Session_Counter__Add__Celeste_Session_Counter(frame__.stack0_3__, (Celeste_Session_Counter*)stack1_1__);
        goto IL_009c;
    IL_005b:
        frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_Session_Counter);
        Celeste_Session_Counter__ctor(frame__.stack0_9__);
        frame__.c = frame__.stack0_9__;
        frame__.stack0_0__ = frame__.child;
        frame__.stack1_0__ = Scan_string1958__;
        frame__.stack0_8__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
        frame__.key = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.key;
        if (frame__.stack0_8__ == NULL) goto IL_0077;
        frame__.stack0_9__ = frame__.c;
        frame__.stack1_0__ = frame__.key;
        frame__.stack0_9__->Key = frame__.stack1_0__;
    IL_0077:
        frame__.stack0_0__ = frame__.child;
        frame__.stack1_0__ = Scan_string1959__;
        frame__.stack0_8__ = Celeste_CelesteSaveSerializer_ReadAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
        frame__.value = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.value;
        if (frame__.stack0_8__ == NULL) goto IL_0095;
        frame__.stack0_9__ = frame__.c;
        frame__.stack1_0__ = frame__.value;
        stack1_2__ = Celeste_CelesteSaveSerializer_ParseInt__System_String(frame__.stack1_0__);
        frame__.stack0_9__->Value = stack1_2__;
    IL_0095:
        frame__.stack0_3__ = target;
        frame__.stack1_3__ = frame__.c;
        System_Collections_Generic_List_Session_Counter__Add__Celeste_Session_Counter(frame__.stack0_3__, frame__.stack1_3__);
    IL_009c:
        frame__.stack0_1__ = frame__.local0__;
        stack0_4__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_4__ != false) goto IL_0024;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local5__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local5__;
        if (frame__.stack0_2__ == NULL) goto IL_00bc;
        frame__.stack0_2__ = frame__.local5__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_00bc:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00bd);
    }
    il2c_end_try(nest0);
IL_00bd:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CelesteSaveSerializer, "Celeste.CelesteSaveSerializer", IL2C_TYPE_REFERENCE, sizeof(Celeste_CelesteSaveSerializer), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CelesteSaveSerializer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CelesteSaveSerializer.XmlOut

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut.Raw(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_Raw__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    frame__.stack1_0__ = s;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut.Open(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_1__;
    Celeste_CelesteSaveSerializer_XmlOut* stack1_2__;
} Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name, System_String* attrs)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_Open__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CelesteSaveSerializer_XmlOut_Indent(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    stack1_0__ = 60;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
    frame__.stack1_1__ = name;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_2__ = attrs;
    if (frame__.stack0_2__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    frame__.stack1_1__ = attrs;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    frame__.stack1_1__ = Scan_string1974__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_level;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_level = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut.Close(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_Close__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
    Celeste_CelesteSaveSerializer_XmlOut* stack1_0__;
    System_String* stack1_2__;
} Celeste_CelesteSaveSerializer_XmlOut_Close__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut_Close__System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_Close__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_level;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_level = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_CelesteSaveSerializer_XmlOut_Indent(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    frame__.stack1_2__ = Scan_string1975__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack1_2__ = name;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack1_2__ = Scan_string1974__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut.Empty(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_1__;
} Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name, System_String* attrs)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CelesteSaveSerializer_XmlOut_Indent(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    stack1_0__ = 60;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
    frame__.stack1_1__ = name;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_2__ = attrs;
    if (frame__.stack0_2__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    frame__.stack1_1__ = attrs;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    frame__.stack1_1__ = Scan_string1976__;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut.Text(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_2__;
    System_Text_StringBuilder* stack0_3__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* name, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_Text__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    if (frame__.stack0_0__ == NULL) goto IL_000b;
    frame__.stack0_0__ = text;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0014;
IL_000b:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = name;
    stack2_0__ = NULL;
    Celeste_CelesteSaveSerializer_XmlOut_Empty__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, (System_String*)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_2__ = this__;
    Celeste_CelesteSaveSerializer_XmlOut_Indent(frame__.stack0_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_sb;
    stack1_1__ = 60;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, (wchar_t)stack1_1__);
    frame__.stack1_0__ = name;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack1_1__ = 62;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, (wchar_t)stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_sb;
    frame__.stack1_0__ = text;
    Celeste_CelesteSaveSerializer_AppendTextEscaped__System_Text_StringBuilder_System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_sb;
    frame__.stack1_0__ = Scan_string1975__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack1_0__ = name;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack1_0__ = Scan_string1974__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut.Comment(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_Comment__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    System_String* stack1_0__;
} Celeste_CelesteSaveSerializer_XmlOut_Comment__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut_Comment__System_String(Celeste_CelesteSaveSerializer_XmlOut* this__, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_Comment__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_1__ = this__;
    Celeste_CelesteSaveSerializer_XmlOut_Indent(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_sb;
    frame__.stack1_0__ = Scan_string635__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack1_0__ = text;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack1_0__ = Scan_string1977__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut.Indent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_Indent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    Celeste_CelesteSaveSerializer_XmlOut* stack1_0__;
    System_String* stack1_2__;
} Celeste_CelesteSaveSerializer_XmlOut_Indent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut_Indent(Celeste_CelesteSaveSerializer_XmlOut* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_Indent_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0019;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_sb;
    frame__.stack1_2__ = Scan_string1978__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_2__);
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0019:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_level;
    if (stack0_0__ < stack1_1__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CelesteSaveSerializer.XmlOut.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
    System_String* stack0_4__;
} Celeste_CelesteSaveSerializer_XmlOut_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_CelesteSaveSerializer_XmlOut_ToString(Celeste_CelesteSaveSerializer_XmlOut* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t len = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    stack0_2__ = System_Text_StringBuilder_get_Length(frame__.stack0_1__);
    len = stack0_2__;
    stack0_2__ = len;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    stack1_0__ = len;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_3__ = System_Text_StringBuilder_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_3__ != stack1_0__) goto IL_0026;
    stack0_2__ = len;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    len = stack0_2__;
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sb;
    stack1_0__ = 0;
    stack2_0__ = len;
    frame__.stack0_4__ = System_Text_StringBuilder_ToString__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.CelesteSaveSerializer.XmlOut..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CelesteSaveSerializer_XmlOut__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CelesteSaveSerializer_XmlOut* stack0_0__;
    System_Text_StringBuilder* stack1_1__;
} Celeste_CelesteSaveSerializer_XmlOut__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CelesteSaveSerializer_XmlOut__ctor(Celeste_CelesteSaveSerializer_XmlOut* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CelesteSaveSerializer_XmlOut__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 4096;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor__System_Int32(frame__.stack1_1__, stack1_0__);
    frame__.stack0_0__->_sb = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CelesteSaveSerializer_XmlOut_VTABLE_DECL__ Celeste_CelesteSaveSerializer_XmlOut_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))Celeste_CelesteSaveSerializer_XmlOut_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CelesteSaveSerializer_XmlOut, "Celeste.CelesteSaveSerializer+XmlOut", IL2C_TYPE_REFERENCE, sizeof(Celeste_CelesteSaveSerializer_XmlOut), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CelesteSaveSerializer_XmlOut, _sb)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
