// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect

extern /* private */ void Celeste_OuiFileSelect_LoadThread(Celeste_OuiFileSelect* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiFileSelect_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_OuiFileSelect_Loaded = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiFileSelect__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiFileSelect_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

bool* Celeste_OuiFileSelect_Loaded_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelect_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelect__TryIntialize__();
    }
    return &Celeste_OuiFileSelect_Loaded;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelect

///////////////////////////////////////
// [3] Celeste.OuiFileSelect..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect* stack0_0__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack1_1__;
} Celeste_OuiFileSelect__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect__ctor(Celeste_OuiFileSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack1_1__ = il2c_new_array(Celeste_OuiFileSelectSlot, stack1_0__);
    frame__.stack0_0__->Slots = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    stack0_1__ = 0;
    *Celeste_OuiFileSelect_Loaded_REF__ = (bool)stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileSelect.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Enter_d__7* stack0_1__;
    Celeste_OuiFileSelect__Enter_d__7* stack1_0__;
    Celeste_OuiFileSelect* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiFileSelect_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiFileSelect_Enter__Celeste_Oui(Celeste_OuiFileSelect* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiFileSelect__Enter_d__7);
    Celeste_OuiFileSelect__Enter_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = from;
    frame__.stack1_0__->from = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiFileSelect__Enter_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.LoadThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect_LoadThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* ouiFileSelectSlot;
    Celeste_SaveData* saveData;
    System_String* stack0_3__;
    Celeste_OuiFileSelect* stack0_4__;
    Celeste_OuiFileSelectSlot* stack0_5__;
    Celeste_SaveData* stack0_6__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack0_7__;
    il2c_arraytype(System_String)* stack0_8__;
    System_String* stack1_2__;
    Celeste_OuiFileSelect* stack1_3__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack1_4__;
    il2c_arraytype(System_String)* stack1_7__;
    System_String* stack2_2__;
    Celeste_SaveData* stack2_3__;
    Celeste_OuiFileSelectSlot* stack2_4__;
    System_String* stack3_0__;
} Celeste_OuiFileSelect_LoadThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect_LoadThread(Celeste_OuiFileSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int32_t i = 0;
    int64_t __ts = 0LL;
    int64_t local5__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    int32_t stack0_1__;
    bool stack0_2__;
    int64_t stack1_0__;
    int64_t* stack1_1__;
    uintptr_t stack1_5__;
    int32_t stack1_6__;
    int64_t stack2_0__;
    int32_t stack2_1__;
    int32_t* stack3_1__;
    int64_t stack3_2__;
    int64_t* stack3_3__;
    int64_t stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect_LoadThread_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t0 = stack0_0__;
    stack0_1__ = 0;
    stack0_2__ = Celeste_UserIO_Open__Celeste_UserIO_Mode((Celeste_UserIO_Mode)stack0_1__);
    if (stack0_2__ == false) goto IL_00d7;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00bd;
IL_0018:
    stack0_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __ts = stack0_0__;
    stack0_1__ = i;
    frame__.stack0_3__ = Celeste_SaveData_GetFilename__System_Int32(stack0_1__);
    stack0_2__ = Celeste_UserIO_Exists__System_String(frame__.stack0_3__);
    if (stack0_2__ != false) goto IL_0036;
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    stack2_1__ = 0;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot);
    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_System_Boolean(frame__.stack0_5__, stack0_1__, frame__.stack1_3__, (bool)stack2_1__);
    frame__.ouiFileSelectSlot = frame__.stack0_5__;
    goto IL_0064;
IL_0036:
    stack0_1__ = i;
    frame__.stack0_3__ = Celeste_SaveData_GetFilename__System_Int32(stack0_1__);
    stack1_6__ = 0;
    frame__.stack0_6__ = Celeste_UserIO_Load_SaveData___System_String_System_Boolean(frame__.stack0_3__, (bool)stack1_6__);
    frame__.saveData = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.saveData;
    if (frame__.stack0_6__ == NULL) goto IL_005b;
    frame__.stack0_6__ = frame__.saveData;
    Celeste_SaveData_AfterInitialize(frame__.stack0_6__);
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = frame__.saveData;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot);
    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData(frame__.stack0_5__, stack0_1__, frame__.stack1_3__, frame__.stack2_3__);
    frame__.ouiFileSelectSlot = frame__.stack0_5__;
    goto IL_0064;
IL_005b:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    stack2_1__ = 1;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot);
    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_System_Boolean(frame__.stack0_5__, stack0_1__, frame__.stack1_3__, (bool)stack2_1__);
    frame__.ouiFileSelectSlot = frame__.stack0_5__;
IL_0064:
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = frame__.stack0_4__->Slots;
    stack1_6__ = i;
    frame__.stack2_4__ = frame__.ouiFileSelectSlot;
    il2c_array_item(frame__.stack0_7__, Celeste_OuiFileSelectSlot*, stack1_6__) = frame__.stack2_4__;
    stack0_1__ = 5;
    frame__.stack0_8__ = il2c_new_array(System_String, stack0_1__);
    frame__.stack1_7__ = frame__.stack0_8__;
    stack2_1__ = 0;
    frame__.stack3_0__ = Scan_string3842__;
    il2c_array_item(frame__.stack1_7__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_7__ = frame__.stack0_8__;
    stack2_1__ = 1;
    stack3_1__ = &i;
    frame__.stack3_0__ = System_Int32_ToString(stack3_1__);
    il2c_array_item(frame__.stack1_7__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_7__ = frame__.stack0_8__;
    stack2_1__ = 2;
    frame__.stack3_0__ = Scan_string221__;
    il2c_array_item(frame__.stack1_7__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_7__ = frame__.stack0_8__;
    stack2_1__ = 3;
    stack3_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
    stack4_0__ = __ts;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack4_1__ = 1000;
    stack4_0__ = (int64_t)stack4_1__;
    stack3_2__ = stack3_2__ / stack4_0__;
    local5__ = stack3_2__;
    stack3_3__ = &local5__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_7__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_7__ = frame__.stack0_8__;
    stack2_1__ = 4;
    frame__.stack3_0__ = Scan_string748__;
    il2c_array_item(frame__.stack1_7__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack0_3__ = System_String_Concat__System_Array__System_String(frame__.stack0_8__);
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    stack0_1__ = i;
    stack1_6__ = 1;
    stack0_1__ = stack0_1__ + stack1_6__;
    i = stack0_1__;
IL_00bd:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Slots;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_6__ = (int32_t)stack1_5__;
    if (stack0_1__ < stack1_6__) goto IL_0018;
    Celeste_UserIO_Close();
    frame__.stack0_4__ = this__;
    stack1_6__ = 1;
    frame__.stack0_4__->loadedSuccess = (bool)stack1_6__;
IL_00d7:
    stack0_1__ = 1;
    *Celeste_OuiFileSelect_Loaded_REF__ = (bool)stack0_1__;
    frame__.stack0_3__ = Scan_string3841__;
    stack1_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    stack2_0__ = __t0;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_1__ = 1000;
    stack2_0__ = (int64_t)stack2_1__;
    stack1_0__ = stack1_0__ / stack2_0__;
    local5__ = stack1_0__;
    stack1_1__ = &local5__;
    frame__.stack1_2__ = System_Int64_ToString(stack1_1__);
    frame__.stack2_2__ = Scan_string748__;
    frame__.stack0_3__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_2__, frame__.stack2_2__);
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileSelect.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Leave_d__9* stack0_1__;
    Celeste_OuiFileSelect__Leave_d__9* stack1_0__;
    Celeste_OuiFileSelect* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_OuiFileSelect_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiFileSelect_Leave__Celeste_Oui(Celeste_OuiFileSelect* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiFileSelect__Leave_d__9);
    Celeste_OuiFileSelect__Leave_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = next;
    frame__.stack1_0__->next = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiFileSelect__Leave_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.UnselectHighlighted()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect_UnselectHighlighted_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect* stack0_0__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack0_1__;
    Celeste_OuiFileSelectSlot* stack0_2__;
    Celeste_OuiFileSelect* stack1_1__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack1_2__;
} Celeste_OuiFileSelect_UnselectHighlighted_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect_UnselectHighlighted(Celeste_OuiFileSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect_UnselectHighlighted_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->SlotSelected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->SlotIndex;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_0__);
    Celeste_OuiFileSelectSlot_Unselect(frame__.stack0_2__);
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0037;
IL_001d:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->SlotIndex;
    stack1_0__ = i;
    if (stack0_3__ == stack1_0__) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_0__);
    Celeste_OuiFileSelectSlot_Show(frame__.stack0_2__);
IL_0033:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0037:
    stack0_3__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Slots;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_3__ < stack1_0__) goto IL_001d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.SelectSlot(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect_SelectSlot__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect* stack0_0__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack0_1__;
    Celeste_OuiFileSelectSlot* stack0_2__;
    Celeste_Settings* stack0_5__;
    System_String* stack0_6__;
    Celeste_OuiFileSelect* stack1_0__;
    Celeste_Settings* stack1_3__;
    System_String* stack1_4__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack1_5__;
    Celeste_OuiFileSelect* stack3_0__;
} Celeste_OuiFileSelect_SelectSlot__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect_SelectSlot__System_Boolean(Celeste_OuiFileSelect* this__, bool reset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    bool stack1_2__;
    uintptr_t stack1_6__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect_SelectSlot__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->SlotIndex;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_1__);
    stack0_3__ = frame__.stack0_2__->Exists;
    stack1_1__ = 0;
    stack0_4__ = (int32_t)stack0_3__ == (int32_t)stack1_1__;
    stack1_2__ = reset;
    stack0_4__ = stack0_4__ & stack1_2__;
    if (stack0_4__ == 0) goto IL_0095;
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_0052;
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_6__ = frame__.stack0_5__->DefaultFileName;
    stack0_3__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_6__);
    if (stack0_3__ != false) goto IL_0052;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->SlotIndex;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_1__);
    frame__.stack1_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_4__ = frame__.stack1_3__->DefaultFileName;
    frame__.stack0_2__->Name = frame__.stack1_4__;
    goto IL_006f;
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->SlotIndex;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_1__);
    frame__.stack1_4__ = Scan_string2668__;
    stack2_0__ = NULL;
    frame__.stack1_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_4__, (Celeste_Language*)stack2_0__);
    frame__.stack0_2__->Name = frame__.stack1_4__;
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->SlotIndex;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_1__);
    stack1_1__ = 0;
    frame__.stack0_2__->AssistModeEnabled = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->SlotIndex;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_1__);
    stack1_1__ = 0;
    frame__.stack0_2__->VariantModeEnabled = (bool)stack1_1__;
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->SlotSelected = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->SlotIndex;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_1__);
    stack1_2__ = reset;
    Celeste_OuiFileSelectSlot_Select__System_Boolean(frame__.stack0_2__, stack1_2__);
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00db;
IL_00b3:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->SlotIndex;
    stack1_1__ = i;
    if (stack0_4__ == stack1_1__) goto IL_00d7;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Slots;
    stack1_1__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_OuiFileSelectSlot*, stack1_1__);
    stack1_1__ = 0;
    stack2_1__ = i;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->SlotIndex;
    if (stack2_1__ >= stack3_1__) goto IL_00d1;
    stack2_1__ = -1;
    goto IL_00d2;
IL_00d1:
    stack2_1__ = 1;
IL_00d2:
    Celeste_OuiFileSelectSlot_Hide__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_1__);
IL_00d7:
    stack0_4__ = i;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    i = stack0_4__;
IL_00db:
    stack0_4__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->Slots;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    if (stack0_4__ < stack1_1__) goto IL_00b3;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileSelect.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack0_6__;
    Celeste_OuiFileSelectSlot* stack0_7__;
    Celeste_Overworld* stack0_8__;
    Celeste_OuiMainMenu* stack0_9__;
    Celeste_OuiFileSelect* stack1_1__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack1_2__;
} Celeste_OuiFileSelect_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect_Update(Celeste_OuiFileSelect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Focused;
    if (stack0_1__ != false) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->SlotSelected;
    if (stack0_1__ != false) goto IL_00cf;
    frame__.stack0_2__ = *Celeste_Input_MenuUp_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_0049;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->SlotIndex;
    stack1_0__ = 0;
    if (stack0_3__ <= stack1_0__) goto IL_0049;
    frame__.stack0_4__ = Scan_string3843__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->SlotIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->SlotIndex = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0049:
    frame__.stack0_2__ = *Celeste_Input_MenuDown_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_0081;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->SlotIndex;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Slots;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_3__ >= stack1_0__) goto IL_0081;
    frame__.stack0_4__ = Scan_string3844__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->SlotIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->SlotIndex = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0081:
    frame__.stack0_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_00ab;
    frame__.stack0_4__ = Scan_string1366__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_4__ = Scan_string3845__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_OuiFileSelect_SelectSlot__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
IL_00ab:
    frame__.stack0_2__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_010e;
    frame__.stack0_4__ = Scan_string3310__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_9__ = Celeste_Overworld_Goto_OuiMainMenu_(frame__.stack0_8__);
    il2c_return_unlink(&frame__);
IL_00cf:
    frame__.stack0_2__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ == false) goto IL_010e;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->HasSlots;
    if (stack0_1__ != false) goto IL_010e;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Slots;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->SlotIndex;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Celeste_OuiFileSelectSlot*, stack1_0__);
    stack0_1__ = frame__.stack0_7__->StartingGame;
    if (stack0_1__ != false) goto IL_010e;
    frame__.stack0_4__ = Scan_string3310__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_9__ = Celeste_Overworld_Goto_OuiMainMenu_(frame__.stack0_8__);
IL_010e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiFileSelect_VTABLE_DECL__ Celeste_OuiFileSelect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiFileSelect_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiFileSelect_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiFileSelect_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiFileSelect_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiFileSelect_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelect, "Celeste.OuiFileSelect", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelect), Celeste_Oui, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect, Slots)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileSelect.<>c

extern Celeste_OuiFileSelect___c** Celeste_OuiFileSelect___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_OuiFileSelect___c___9_REF__ (Celeste_OuiFileSelect___c___9_HANDLER__())

extern System_Action** Celeste_OuiFileSelect___c___9__7_0_HANDLER__(void);
/* public static */ #define Celeste_OuiFileSelect___c___9__7_0_REF__ (Celeste_OuiFileSelect___c___9__7_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect.<>c

static void Celeste_OuiFileSelect___c__cctor(void);
extern /* public sealed */ void Celeste_OuiFileSelect___c__ctor(Celeste_OuiFileSelect___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiFileSelect___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_OuiFileSelect___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect___c* __9;
    System_Action* __9__7_0;
} Celeste_OuiFileSelect___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiFileSelect___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiFileSelect___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_OuiFileSelect___c_STATIC_FIELDS__, Celeste_OuiFileSelect___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_OuiFileSelect___c** Celeste_OuiFileSelect___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelect___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelect___c__TryIntialize__();
    }
    return &Celeste_OuiFileSelect___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_OuiFileSelect___c___9__7_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelect___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelect___c__TryIntialize__();
    }
    return &Celeste_OuiFileSelect___c_STATIC_FIELDS__.__9__7_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelect.<>c

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect___c* stack0_0__;
} Celeste_OuiFileSelect___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelect___c);
    Celeste_OuiFileSelect___c__ctor(frame__.stack0_0__);
    Celeste_OuiFileSelect___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect___c* stack0_0__;
} Celeste_OuiFileSelect___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect___c__ctor(Celeste_OuiFileSelect___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<>c.<Enter>b__7_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect___c__Enter_b__7_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_OuiFileSelect___c__Enter_b__7_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect___c__Enter_b__7_0(Celeste_OuiFileSelect___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect___c__Enter_b__7_0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3846__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelect___c, "Celeste.OuiFileSelect+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelect___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect.<Enter>d__7

extern /* public sealed */ void Celeste_OuiFileSelect__Enter_d__7__ctor__System_Int32(Celeste_OuiFileSelect__Enter_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileSelect__Enter_d__7_System_IDisposable_Dispose(Celeste_OuiFileSelect__Enter_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelect__Enter_d__7* this__);
extern /* private sealed */ void Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelect__Enter_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelect__Enter_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelect.<Enter>d__7

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Enter>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Enter_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Enter_d__7* stack0_0__;
} Celeste_OuiFileSelect__Enter_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect__Enter_d__7__ctor__System_Int32(Celeste_OuiFileSelect__Enter_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Enter_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Enter>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect__Enter_d__7_System_IDisposable_Dispose(Celeste_OuiFileSelect__Enter_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Enter>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Enter_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect* local1__;
    Celeste_OuiFileSelect__Enter_d__7* stack0_0__;
    Celeste_OuiFileSelect* stack0_2__;
    System_String* stack0_3__;
    Celeste_FileErrorOverlay* stack0_6__;
    Celeste_Overworld* stack0_7__;
    Celeste_OuiMainMenu* stack0_8__;
    Celeste_Oui* stack0_9__;
    Celeste_OuiFileNaming* stack0_10__;
    Celeste_OuiAssistMode* stack0_11__;
    System_Action* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack0_14__;
    Celeste_OuiFileSelectSlot* stack0_15__;
    Monocle_Scene* stack0_16__;
    Monocle_Alarm* stack0_17__;
    System_String* stack1_3__;
    Celeste_OuiFileSelect* stack1_5__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_OuiFileSelect__Enter_d__7* stack1_10__;
    Celeste_FileErrorOverlay* stack1_12__;
    Celeste_OuiFileSelectSlot* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_OuiFileSelect__Enter_d__7* stack2_2__;
    Celeste_OuiFileSelect* stack2_3__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack2_4__;
    Celeste_OuiFileSelectSlot* stack2_5__;
    System_Action* stack2_7__;
    Celeste_OuiFileSelect___c* stack2_8__;
    Celeste_OuiFileSelect__Enter_d__7* stack3_1__;
    Celeste_OuiFileSelect* stack3_2__;
    System_Action* stack3_3__;
} Celeste_OuiFileSelect__Enter_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileSelect__Enter_d__7_MoveNext(Celeste_OuiFileSelect__Enter_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    uint64_t local2__ = 0ULL;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    uint64_t stack1_1__;
    uint64_t* stack1_2__;
    float stack1_4__;
    uintptr_t stack1_7__;
    intptr_t stack1_9__;
    untyped_ptr stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack3_0__;
    intptr_t stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Enter_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00d4;
    if ((uint32_t)stack0_1__ == 2u) goto IL_014e;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01b9;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0348;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3847__;
    stack1_1__ = Monocle_Engine_get_FrameCounter();
    local2__ = stack1_1__;
    stack1_2__ = &local2__;
    frame__.stack1_3__ = System_UInt64_ToString(stack1_2__);
    frame__.stack0_3__ = System_String_Concat__System_String_System_String(frame__.stack0_3__, frame__.stack1_3__);
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->SlotSelected = (bool)stack1_0__;
    stack0_4__ = *Celeste_OuiFileSelect_Loaded_REF__;
    if (stack0_4__ != false) goto IL_0186;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0083;
IL_0062:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Slots;
    stack1_0__ = j;
    frame__.stack0_15__ = il2c_array_item(frame__.stack0_14__, Celeste_OuiFileSelectSlot*, stack1_0__);
    if (frame__.stack0_15__ == NULL) goto IL_007f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    stack2_0__ = j;
    frame__.stack1_13__ = il2c_array_item(frame__.stack1_6__, Celeste_OuiFileSelectSlot*, stack2_0__);
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_13__);
IL_007f:
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_0083:
    stack0_1__ = j;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_0__ = (int32_t)stack1_7__;
    if (stack0_1__ < stack1_0__) goto IL_0062;
    frame__.stack0_2__ = frame__.local1__;
    stack1_9__ = (intptr_t)Celeste_OuiFileSelect_LoadThread;
    frame__.stack0_12__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_2__, stack1_9__);
    frame__.stack1_3__ = Scan_string3848__;
    stack2_0__ = 0;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_12__, frame__.stack1_3__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_elapsed_5__2 = stack1_4__;
    goto IL_00db;
IL_00b2:
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    stack1_4__ = frame__.stack1_10__->_elapsed_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack0_0__->_elapsed_5__2 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00db:
    stack0_4__ = *Celeste_OuiFileSelect_Loaded_REF__;
    if (stack0_4__ == false) goto IL_00b2;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_elapsed_5__2;
    stack1_4__ = 0.5f;
    if (stack0_5__ < stack1_4__) goto IL_00b2;
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_0119;
IL_00f4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Slots;
    stack1_0__ = k;
    frame__.stack0_15__ = il2c_array_item(frame__.stack0_14__, Celeste_OuiFileSelectSlot*, stack1_0__);
    if (frame__.stack0_15__ == NULL) goto IL_0113;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    stack2_0__ = k;
    frame__.stack1_13__ = il2c_array_item(frame__.stack1_6__, Celeste_OuiFileSelectSlot*, stack2_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_13__);
IL_0113:
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_0119:
    stack0_1__ = k;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_0__ = (int32_t)stack1_7__;
    if (stack0_1__ < stack1_0__) goto IL_00f4;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->loadedSuccess;
    if (stack0_4__ != false) goto IL_01c0;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_FileErrorOverlay);
    Celeste_FileErrorOverlay__ctor__Celeste_FileErrorOverlay_Error(frame__.stack1_12__, (Celeste_FileErrorOverlay_Error)stack1_0__);
    frame__.stack0_0__->_error_5__3 = frame__.stack1_12__;
    goto IL_0155;
IL_013e:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0155:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_error_5__3;
    stack0_4__ = Celeste_FileErrorOverlay_get_Open(frame__.stack0_6__);
    if (stack0_4__ != false) goto IL_013e;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_error_5__3;
    stack0_4__ = Celeste_FileErrorOverlay_get_Ignore(frame__.stack0_6__);
    if (stack0_4__ != false) goto IL_017d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_8__ = Celeste_Overworld_Goto_OuiMainMenu_(frame__.stack0_7__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017d:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->_error_5__3 = (Celeste_FileErrorOverlay*)stack1_11__;
    goto IL_01c0;
IL_0186:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->from;
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_OuiFileNaming);
    if (frame__.stack0_10__ != NULL) goto IL_01c0;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->from;
    frame__.stack0_11__ = il2c_isinst(frame__.stack0_9__, Celeste_OuiAssistMode);
    if (frame__.stack0_11__ != NULL) goto IL_01c0;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01c0:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->HasSlots = (bool)stack1_0__;
    stack0_1__ = 0;
    l = stack0_1__;
    goto IL_01e9;
IL_01cc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Slots;
    stack1_0__ = l;
    frame__.stack0_15__ = il2c_array_item(frame__.stack0_14__, Celeste_OuiFileSelectSlot*, stack1_0__);
    stack0_4__ = frame__.stack0_15__->Exists;
    if (stack0_4__ == false) goto IL_01e3;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->HasSlots = (bool)stack1_0__;
IL_01e3:
    stack0_1__ = l;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    l = stack0_1__;
IL_01e9:
    stack0_1__ = l;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_0__ = (int32_t)stack1_7__;
    if (stack0_1__ < stack1_0__) goto IL_01cc;
    frame__.stack0_3__ = Scan_string3849__;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->from;
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_OuiFileNaming);
    if (frame__.stack0_10__ != NULL) goto IL_021a;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->from;
    frame__.stack0_11__ = il2c_isinst(frame__.stack0_9__, Celeste_OuiAssistMode);
    if (frame__.stack0_11__ == NULL) goto IL_0231;
IL_021a:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->SlotSelected;
    if (stack0_4__ != false) goto IL_0374;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_OuiFileSelect_SelectSlot__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    goto IL_0374;
IL_0231:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->HasSlots;
    if (stack0_4__ != false) goto IL_0293;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->SlotIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Slots;
    frame__.stack1_5__ = frame__.local1__;
    stack1_0__ = frame__.stack1_5__->SlotIndex;
    frame__.stack0_15__ = il2c_array_item(frame__.stack0_14__, Celeste_OuiFileSelectSlot*, stack1_0__);
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = frame__.stack2_3__->SlotIndex;
    frame__.stack1_13__ = il2c_array_item(frame__.stack1_6__, Celeste_OuiFileSelectSlot*, stack2_0__);
    stack2_0__ = 1;
    stack3_0__ = 0;
    stack1_14__ = Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32(frame__.stack1_13__, stack2_0__, stack3_0__);
    stack1_4__ = stack1_14__.X;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->Slots;
    frame__.stack3_2__ = frame__.local1__;
    stack3_0__ = frame__.stack3_2__->SlotIndex;
    frame__.stack2_5__ = il2c_array_item(frame__.stack2_4__, Celeste_OuiFileSelectSlot*, stack3_0__);
    stack2_6__ = Celeste_OuiFileSelectSlot_get_SelectedPosition(frame__.stack2_5__);
    stack2_1__ = stack2_6__.Y;
    memset(&stack1_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_14__, stack1_4__, stack2_1__);
    frame__.stack0_15__->Position = stack1_14__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_OuiFileSelect_SelectSlot__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    goto IL_0374;
IL_0293:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->SlotSelected;
    if (stack0_4__ != false) goto IL_0374;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.4f;
    frame__.stack2_7__ = *Celeste_OuiFileSelect___c___9__7_0_REF__;
    frame__.stack3_3__ = frame__.stack2_7__;
    if (frame__.stack3_3__ != NULL) goto IL_02c3;
    frame__.stack2_8__ = *Celeste_OuiFileSelect___c___9_REF__;
    stack3_4__ = (intptr_t)Celeste_OuiFileSelect___c__Enter_b__7_0;
    frame__.stack2_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_8__, stack3_4__);
    frame__.stack3_3__ = frame__.stack2_7__;
    *Celeste_OuiFileSelect___c___9__7_0_REF__ = frame__.stack3_3__;
IL_02c3:
    stack3_0__ = 1;
    frame__.stack0_17__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_2__, stack1_4__, frame__.stack2_7__, (Monocle_Alarm_AlarmMode)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__4 = stack1_0__;
    goto IL_0361;
IL_02d6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Slots;
    frame__.stack1_10__ = this__;
    stack1_0__ = frame__.stack1_10__->_i_5__4;
    frame__.stack0_15__ = il2c_array_item(frame__.stack0_14__, Celeste_OuiFileSelectSlot*, stack1_0__);
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_i_5__4;
    frame__.stack1_13__ = il2c_array_item(frame__.stack1_6__, Celeste_OuiFileSelectSlot*, stack2_0__);
    stack2_0__ = 1;
    stack3_0__ = 0;
    stack1_14__ = Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32(frame__.stack1_13__, stack2_0__, stack3_0__);
    stack1_4__ = stack1_14__.X;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->Slots;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_i_5__4;
    frame__.stack2_5__ = il2c_array_item(frame__.stack2_4__, Celeste_OuiFileSelectSlot*, stack3_0__);
    stack2_6__ = Celeste_OuiFileSelectSlot_get_IdlePosition(frame__.stack2_5__);
    stack2_1__ = stack2_6__.Y;
    memset(&stack1_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_14__, stack1_4__, stack2_1__);
    frame__.stack0_15__->Position = stack1_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Slots;
    frame__.stack1_10__ = this__;
    stack1_0__ = frame__.stack1_10__->_i_5__4;
    frame__.stack0_15__ = il2c_array_item(frame__.stack0_14__, Celeste_OuiFileSelectSlot*, stack1_0__);
    Celeste_OuiFileSelectSlot_Show(frame__.stack0_15__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.02f;
    frame__.stack1_15__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0348:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__4;
    local6__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local6__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i_5__4 = stack1_0__;
IL_0361:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__4;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->Slots;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_0__ = (int32_t)stack1_7__;
    if (stack0_1__ < stack1_0__) goto IL_02d6;
IL_0374:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Enter>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Enter_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelect__Enter_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Enter>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelect__Enter_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Enter>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Enter_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelect__Enter_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OuiFileSelect__Enter_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect__Enter_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiFileSelect__Enter_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect__Enter_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiFileSelect__Enter_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiFileSelect__Enter_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect__Enter_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileSelect__Enter_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelect__Enter_d__7, "Celeste.OuiFileSelect+<Enter>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelect__Enter_d__7), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect__Enter_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect__Enter_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect__Enter_d__7, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect__Enter_d__7, _error_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect__Enter_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect__Enter_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect__Enter_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelect.<Leave>d__9

extern /* public sealed */ void Celeste_OuiFileSelect__Leave_d__9__ctor__System_Int32(Celeste_OuiFileSelect__Leave_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileSelect__Leave_d__9_System_IDisposable_Dispose(Celeste_OuiFileSelect__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelect__Leave_d__9* this__);
extern /* private sealed */ void Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelect__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelect__Leave_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelect.<Leave>d__9

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Leave>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Leave_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Leave_d__9* stack0_0__;
} Celeste_OuiFileSelect__Leave_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect__Leave_d__9__ctor__System_Int32(Celeste_OuiFileSelect__Leave_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Leave_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Leave>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect__Leave_d__9_System_IDisposable_Dispose(Celeste_OuiFileSelect__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Leave>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Leave_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect* local1__;
    Celeste_OuiFileSelect__Leave_d__9* stack0_0__;
    Celeste_OuiFileSelect* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Oui* stack0_5__;
    Celeste_OuiChapterSelect* stack0_6__;
    Celeste_OuiFileNaming* stack0_7__;
    Celeste_OuiAssistMode* stack0_8__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack0_9__;
    Celeste_OuiFileSelectSlot* stack0_10__;
    Celeste_OuiFileSelect* stack1_1__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack1_2__;
    Celeste_OuiFileSelect__Leave_d__9* stack1_4__;
    Celeste_OuiFileSelectSlot* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_OuiFileSelect__Leave_d__9* stack2_1__;
    Celeste_OuiFileSelect* stack2_2__;
    il2c_arraytype(Celeste_OuiFileSelectSlot)* stack2_3__;
    Celeste_OuiFileSelectSlot* stack2_4__;
} Celeste_OuiFileSelect__Leave_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileSelect__Leave_d__9_MoveNext(Celeste_OuiFileSelect__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_7__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack2_6__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Leave_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_014a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3845__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_slideTo_5__2 = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->next;
    if (frame__.stack0_5__ == NULL) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->next;
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_OuiChapterSelect);
    if (frame__.stack0_6__ != NULL) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->next;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_5__, Celeste_OuiFileNaming);
    if (frame__.stack0_7__ != NULL) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->next;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_5__, Celeste_OuiAssistMode);
    if (frame__.stack0_8__ == NULL) goto IL_0069;
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_slideTo_5__2 = stack1_0__;
IL_0069:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
    goto IL_0161;
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->next;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_5__, Celeste_OuiFileNaming);
    if (frame__.stack0_7__ == NULL) goto IL_00cd;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->SlotIndex;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_i_5__3;
    if (stack0_1__ != stack1_0__) goto IL_00cd;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Slots;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_i_5__3;
    frame__.stack0_10__ = il2c_array_item(frame__.stack0_9__, Celeste_OuiFileSelectSlot*, stack1_0__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Slots;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_i_5__3;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_2__, Celeste_OuiFileSelectSlot*, stack2_0__);
    stack1_6__ = Celeste_OuiFileSelectSlot_get_IdlePosition(frame__.stack1_5__);
    stack1_7__ = stack1_6__.X;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Slots;
    stack3_0__ = 0;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, Celeste_OuiFileSelectSlot*, stack3_0__);
    stack2_5__ = Celeste_OuiFileSelectSlot_get_IdlePosition(frame__.stack2_4__);
    stack2_6__ = stack2_5__.Y;
    Celeste_OuiFileSelectSlot_MoveTo__System_Single_System_Single(frame__.stack0_10__, stack1_7__, stack2_6__);
    goto IL_0131;
IL_00cd:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->next;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_5__, Celeste_OuiAssistMode);
    if (frame__.stack0_8__ == NULL) goto IL_0118;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->SlotIndex;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_i_5__3;
    if (stack0_1__ != stack1_0__) goto IL_0118;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Slots;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_i_5__3;
    frame__.stack0_10__ = il2c_array_item(frame__.stack0_9__, Celeste_OuiFileSelectSlot*, stack1_0__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Slots;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_i_5__3;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_2__, Celeste_OuiFileSelectSlot*, stack2_0__);
    stack1_6__ = Celeste_OuiFileSelectSlot_get_IdlePosition(frame__.stack1_5__);
    stack1_7__ = stack1_6__.X;
    stack2_6__ = -400.0f;
    Celeste_OuiFileSelectSlot_MoveTo__System_Single_System_Single(frame__.stack0_10__, stack1_7__, stack2_6__);
    goto IL_0131;
IL_0118:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Slots;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_i_5__3;
    frame__.stack0_10__ = il2c_array_item(frame__.stack0_9__, Celeste_OuiFileSelectSlot*, stack1_0__);
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_slideTo_5__2;
    stack2_0__ = 0;
    Celeste_OuiFileSelectSlot_Hide__System_Int32_System_Int32(frame__.stack0_10__, stack1_0__, stack2_0__);
IL_0131:
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.02f;
    frame__.stack1_8__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
IL_0161:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Slots;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_0__) goto IL_0075;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Leave>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Leave_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelect__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Leave>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelect__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelect.<Leave>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect__Leave_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelect__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_OuiFileSelect__Leave_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect__Leave_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiFileSelect__Leave_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect__Leave_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiFileSelect__Leave_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiFileSelect__Leave_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelect__Leave_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileSelect__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelect__Leave_d__9, "Celeste.OuiFileSelect+<Leave>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelect__Leave_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect__Leave_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect__Leave_d__9, next)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelect__Leave_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect__Leave_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect__Leave_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelect__Leave_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
