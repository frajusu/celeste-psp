// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Stats

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Stats

extern System_Collections_Generic_Dictionary_Stat_String_** Celeste_Stats_statToString_HANDLER__(void);
/* private static */ #define Celeste_Stats_statToString_REF__ (Celeste_Stats_statToString_HANDLER__())

extern bool* Celeste_Stats_ready_HANDLER__(void);
/* private static */ #define Celeste_Stats_ready_REF__ (Celeste_Stats_ready_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Stats

static void Celeste_Stats__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Stats_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Stats_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Stat_String_* statToString;
} Celeste_Stats_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_Stats_ready = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Stats__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Stats_TYPE_INITIALIZER_INFORMATION__, &Celeste_Stats_STATIC_FIELDS__, Celeste_Stats__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_Stat_String_** Celeste_Stats_statToString_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Stats_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Stats__TryIntialize__();
    }
    return &Celeste_Stats_STATIC_FIELDS__.statToString;
}

bool* Celeste_Stats_ready_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Stats_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Stats__TryIntialize__();
    }
    return &Celeste_Stats_ready;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Stats

///////////////////////////////////////
// [3] Celeste.Stats.MakeRequest()

//-------------------
// [3-2] Function body:

void Celeste_Stats_MakeRequest(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Steamworks_SteamUserStats_RequestCurrentStats();
    *Celeste_Stats_ready_REF__ = stack0_0__;
    stack0_1__ = 0;
    stack0_0__ = Steamworks_SteamUserStats_RequestGlobalStats__System_Int32(stack0_1__);
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Stats.Has()

//-------------------
// [3-2] Function body:

bool Celeste_Stats_Has(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Stats_ready_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Stats.Increment(Celeste.Stat,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Stats_Increment__Celeste_Stat_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* value;
    System_Collections_Generic_Dictionary_Stat_String_* stack0_2__;
    System_String* stack0_3__;
    il2c_boxedtype(Celeste_Stat)* stack2_2__;
    System_String* stack2_3__;
    System_String* stack3_0__;
} Celeste_Stats_Increment__Celeste_Stat_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Stats_Increment__Celeste_Stat_System_Int32(Celeste_Stat stat, int32_t increment)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t pData = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    untyped_ptr stack0_1__;
    Celeste_Stat stack1_0__;
    int32_t* stack1_1__;
    int32_t stack1_2__;
    System_String** stack2_0__;
    Celeste_Stat* stack2_1__;
    int32_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Stats_Increment__Celeste_Stat_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Stats_ready_REF__;
    if (stack0_0__ == false) goto IL_0046;
    stack0_1__ = NULL;
    frame__.value = (System_String*)stack0_1__;
    frame__.stack0_2__ = *Celeste_Stats_statToString_REF__;
    stack1_0__ = stat;
    stack2_0__ = &frame__.value;
    stack0_0__ = System_Collections_Generic_Dictionary_Stat_String__TryGetValue__Celeste_Stat_System_String_REF(frame__.stack0_2__, stack1_0__, stack2_0__);
    if (stack0_0__ != false) goto IL_0032;
    frame__.stack0_2__ = *Celeste_Stats_statToString_REF__;
    stack1_0__ = stat;
    stack2_1__ = &stat;
    frame__.stack2_2__ = il2c_box(stack2_1__, Celeste_Stat);
    frame__.stack2_3__ = System_Enum_ToString((System_Enum*)frame__.stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.value = frame__.stack3_0__;
    System_Collections_Generic_Dictionary_Stat_String__Add__Celeste_Stat_System_String(frame__.stack0_2__, stack1_0__, frame__.stack2_3__);
IL_0032:
    frame__.stack0_3__ = frame__.value;
    stack1_1__ = &pData;
    stack0_0__ = Steamworks_SteamUserStats_GetStat__System_String_System_Int32_REF(frame__.stack0_3__, stack1_1__);
    if (stack0_0__ == false) goto IL_0046;
    frame__.stack0_3__ = frame__.value;
    stack1_2__ = pData;
    stack2_4__ = increment;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_0__ = Steamworks_SteamUserStats_SetStat__System_String_System_Int32(frame__.stack0_3__, stack1_2__);
IL_0046:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Stats.Local(Celeste.Stat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Stats_Local__Celeste_Stat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Stats_Local__Celeste_Stat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Stats_Local__Celeste_Stat(Celeste_Stat stat)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Stats_Local__Celeste_Stat_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5435__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Stats.Global(Celeste.Stat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Stats_Global__Celeste_Stat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* value;
    System_Collections_Generic_Dictionary_Stat_String_* stack0_4__;
    System_String* stack0_5__;
    il2c_boxedtype(Celeste_Stat)* stack2_2__;
    System_String* stack2_3__;
    System_String* stack3_0__;
} Celeste_Stats_Global__Celeste_Stat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t Celeste_Stats_Global__Celeste_Stat(Celeste_Stat stat)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int64_t pData = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    bool stack0_2__;
    untyped_ptr stack0_3__;
    Celeste_Stat stack1_0__;
    int64_t* stack1_1__;
    System_String** stack2_0__;
    Celeste_Stat* stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Stats_Global__Celeste_Stat_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack0_1__ = (int64_t)stack0_0__;
    pData = stack0_1__;
    stack0_2__ = *Celeste_Stats_ready_REF__;
    if (stack0_2__ == false) goto IL_003e;
    stack0_3__ = NULL;
    frame__.value = (System_String*)stack0_3__;
    frame__.stack0_4__ = *Celeste_Stats_statToString_REF__;
    stack1_0__ = stat;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_Stat_String__TryGetValue__Celeste_Stat_System_String_REF(frame__.stack0_4__, stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_0035;
    frame__.stack0_4__ = *Celeste_Stats_statToString_REF__;
    stack1_0__ = stat;
    stack2_1__ = &stat;
    frame__.stack2_2__ = il2c_box(stack2_1__, Celeste_Stat);
    frame__.stack2_3__ = System_Enum_ToString((System_Enum*)frame__.stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.value = frame__.stack3_0__;
    System_Collections_Generic_Dictionary_Stat_String__Add__Celeste_Stat_System_String(frame__.stack0_4__, stack1_0__, frame__.stack2_3__);
IL_0035:
    frame__.stack0_5__ = frame__.value;
    stack1_1__ = &pData;
    stack0_2__ = Steamworks_SteamUserStats_GetGlobalStat__System_String_System_Int64_REF(frame__.stack0_5__, stack1_1__);
IL_003e:
    stack0_1__ = pData;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Stats.Store()

//-------------------
// [3-2] Function body:

void Celeste_Stats_Store(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Stats_ready_REF__;
    if (stack0_0__ == false) goto IL_000d;
    stack0_0__ = Steamworks_SteamUserStats_StoreStats();
IL_000d:
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Stats.Name(Celeste.Stat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Stats_Name__Celeste_Stat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_boxedtype(Celeste_Stat)* stack1_1__;
    System_String* stack1_2__;
} Celeste_Stats_Name__Celeste_Stat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Stats_Name__Celeste_Stat(Celeste_Stat stat)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Stat* stack1_0__;
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Stats_Name__Celeste_Stat_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5436__;
    stack1_0__ = &stat;
    frame__.stack1_1__ = il2c_box(stack1_0__, Celeste_Stat);
    frame__.stack1_2__ = System_Enum_ToString((System_Enum*)frame__.stack1_1__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_2__);
    stack1_3__ = NULL;
    frame__.stack0_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_0__, (Celeste_Language*)stack1_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Stats..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Stats__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Stat_String_* stack0_0__;
} Celeste_Stats__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Stats__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Stats__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Stat_String_);
    System_Collections_Generic_Dictionary_Stat_String___ctor(frame__.stack0_0__);
    Celeste_Stats_STATIC_FIELDS__.statToString = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Stats, "Celeste.Stats", IL2C_TYPE_REFERENCE, sizeof(Celeste_Stats), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
