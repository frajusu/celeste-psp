// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SaveData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SaveData_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* Instance;
} Celeste_SaveData_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_SaveData_MaxStrawberries = 0;
static int32_t Celeste_SaveData_MaxGoldenStrawberries = 0;
static int32_t Celeste_SaveData_MaxStrawberriesDLC = 0;
static int32_t Celeste_SaveData_MaxHeartGems = 0;
static int32_t Celeste_SaveData_MaxCassettes = 0;
static int32_t Celeste_SaveData_MaxCompletions = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SaveData__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__, &Celeste_SaveData_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_SaveData_MaxStrawberries_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveData__TryIntialize__();
    }
    return &Celeste_SaveData_MaxStrawberries;
}

int32_t* Celeste_SaveData_MaxGoldenStrawberries_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveData__TryIntialize__();
    }
    return &Celeste_SaveData_MaxGoldenStrawberries;
}

int32_t* Celeste_SaveData_MaxStrawberriesDLC_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveData__TryIntialize__();
    }
    return &Celeste_SaveData_MaxStrawberriesDLC;
}

int32_t* Celeste_SaveData_MaxHeartGems_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveData__TryIntialize__();
    }
    return &Celeste_SaveData_MaxHeartGems;
}

int32_t* Celeste_SaveData_MaxCassettes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveData__TryIntialize__();
    }
    return &Celeste_SaveData_MaxCassettes;
}

int32_t* Celeste_SaveData_MaxCompletions_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveData__TryIntialize__();
    }
    return &Celeste_SaveData_MaxCompletions;
}

Celeste_SaveData** Celeste_SaveData_Instance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveData__TryIntialize__();
    }
    return &Celeste_SaveData_STATIC_FIELDS__.Instance;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SaveData

///////////////////////////////////////
// [3] Celeste.SaveData.get_UnlockedModes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_UnlockedModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_3__;
    Celeste_AreaStats* stack0_4__;
    Celeste_SaveData* stack1_1__;
} Celeste_SaveData_get_UnlockedModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SaveData_get_UnlockedModes(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_UnlockedModes_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->DebugMode;
    if (stack0_1__ != false) goto IL_0010;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->CheatMode;
    if (stack0_1__ == false) goto IL_0012;
IL_0010:
    stack0_2__ = 3;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0012:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_0__);
    stack1_0__ = 16;
    if (stack0_2__ < stack1_0__) goto IL_001e;
    stack0_2__ = 3;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_001e:
    stack0_2__ = 1;
    i = stack0_2__;
    goto IL_003b;
IL_0022:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Areas;
    stack1_0__ = i;
    frame__.stack0_4__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    stack0_1__ = frame__.stack0_4__->Cassette;
    if (stack0_1__ == false) goto IL_0037;
    stack0_2__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0037:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_003b:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    stack1_0__ = Celeste_SaveData_get_MaxArea(frame__.stack1_1__);
    if (stack0_2__ <= stack1_0__) goto IL_0022;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.get_MaxArea()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_MaxArea_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* stack0_2__;
} Celeste_SaveData_get_MaxArea_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SaveData_get_MaxArea(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Celeste_PlayModes stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_MaxArea_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_000a;
    stack0_1__ = 2;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_000a:
    frame__.stack0_2__ = *Celeste_AreaData_Areas_REF__;
    stack0_1__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack0_2__);
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.get_MaxAssistArea()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_MaxAssistArea_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* stack0_0__;
} Celeste_SaveData_get_MaxAssistArea_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SaveData_get_MaxAssistArea(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_MaxAssistArea_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack0_1__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack0_0__);
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.get_TotalHeartGems()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SaveData_get_TotalHeartGems_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_TotalHeartGems_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* area;
    Celeste_SaveData* stack0_1__;
    System_Collections_Generic_List_AreaStats_* stack0_2__;
    Celeste_AreaStats* stack0_6__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_7__;
    Celeste_AreaModeStats* stack0_8__;
    Celeste_AreaStats* stack1_0__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* stack0_3___value_ptr__;
} Celeste_SaveData_get_TotalHeartGems_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SaveData_get_TotalHeartGems(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile System_Collections_Generic_List_AreaStats__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_AreaStats__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_AreaStats__Enumerator* stack0_4__;
    bool stack0_5__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_TotalHeartGems_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack0_3__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_SaveData_get_TotalHeartGems_ExceptionFilter0__)
    {
        goto IL_0048;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_4__);
        frame__.area = frame__.stack0_6__;
        stack0_0__ = 0;
        i = stack0_0__;
        goto IL_003d;
    IL_001c:
        frame__.stack0_6__ = frame__.area;
        frame__.stack0_7__ = frame__.stack0_6__->Modes;
        stack1_3__ = i;
        frame__.stack0_8__ = il2c_array_item(frame__.stack0_7__, Celeste_AreaModeStats*, stack1_3__);
        if (frame__.stack0_8__ == NULL) goto IL_0039;
        frame__.stack0_6__ = frame__.area;
        frame__.stack0_7__ = frame__.stack0_6__->Modes;
        stack1_3__ = i;
        frame__.stack0_8__ = il2c_array_item(frame__.stack0_7__, Celeste_AreaModeStats*, stack1_3__);
        stack0_5__ = frame__.stack0_8__->HeartGem;
        if (stack0_5__ == false) goto IL_0039;
        stack0_0__ = num;
        stack1_3__ = 1;
        stack0_0__ = stack0_0__ + stack1_3__;
        num = stack0_0__;
    IL_0039:
        stack0_0__ = i;
        stack1_3__ = 1;
        stack0_0__ = stack0_0__ + stack1_3__;
        i = stack0_0__;
    IL_003d:
        stack0_0__ = i;
        frame__.stack1_0__ = frame__.area;
        frame__.stack1_1__ = frame__.stack1_0__->Modes;
        stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
        stack1_3__ = (int32_t)stack1_2__;
        if (stack0_0__ < stack1_3__) goto IL_001c;
    IL_0048:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0061);
    }
    il2c_end_try(nest0);
IL_0061:
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.get_TotalCassettes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_TotalCassettes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* stack0_1__;
    Celeste_SaveData* stack0_3__;
    System_Collections_Generic_List_AreaStats_* stack0_4__;
    Celeste_AreaStats* stack0_5__;
    Celeste_SaveData* stack1_0__;
} Celeste_SaveData_get_TotalCassettes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SaveData_get_TotalCassettes(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_TotalCassettes_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_002e;
IL_0006:
    stack0_0__ = i;
    frame__.stack0_1__ = Celeste_AreaData_Get__System_Int32(stack0_0__);
    stack0_2__ = frame__.stack0_1__->Interlude;
    if (stack0_2__ != false) goto IL_002a;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Areas;
    stack1_1__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_4__, stack1_1__);
    stack0_2__ = frame__.stack0_5__->Cassette;
    if (stack0_2__ == false) goto IL_002a;
    stack0_0__ = num;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    num = stack0_0__;
IL_002a:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_002e:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_SaveData_get_MaxArea(frame__.stack1_0__);
    if (stack0_0__ <= stack1_1__) goto IL_0006;
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.get_TotalCompletions()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_TotalCompletions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_SaveData_get_TotalCompletions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SaveData_get_TotalCompletions(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_TotalCompletions_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5366__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.get_HasAllFullClears()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_HasAllFullClears_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_SaveData_get_HasAllFullClears_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_get_HasAllFullClears(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_HasAllFullClears_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5367__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.get_CompletionPercent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_get_CompletionPercent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_SaveData_get_CompletionPercent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_SaveData_get_CompletionPercent(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_get_CompletionPercent_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5368__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.Start(Celeste.SaveData,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_Start__Celeste_SaveData_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
} Celeste_SaveData_Start__Celeste_SaveData_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_Start__Celeste_SaveData_System_Int32(Celeste_SaveData* data, int32_t slot)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_Start__Celeste_SaveData_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    *Celeste_SaveData_Instance_REF__ = frame__.stack0_0__;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = slot;
    frame__.stack0_0__->FileSlot = stack1_0__;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    Celeste_SaveData_AfterInitialize(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.GetFilename(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_GetFilename__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_SaveData_GetFilename__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_SaveData_GetFilename__System_Int32(int32_t slot)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t* stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_GetFilename__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = slot;
    stack1_0__ = 4;
    if (stack0_0__ != stack1_0__) goto IL_000a;
    frame__.stack0_1__ = Scan_string5369__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000a:
    stack0_2__ = &slot;
    frame__.stack0_1__ = System_Int32_ToString(stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.GetFilename()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_GetFilename_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_String* stack0_2__;
} Celeste_SaveData_GetFilename_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_SaveData_GetFilename(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_GetFilename_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->FileSlot;
    frame__.stack0_2__ = Celeste_SaveData_GetFilename__System_Int32(stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.InitializeDebugMode(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_InitializeDebugMode__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* saveData;
    System_String* stack0_3__;
    Celeste_SaveData* stack0_4__;
} Celeste_SaveData_InitializeDebugMode__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_InitializeDebugMode__System_Boolean(bool loadExisting)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_InitializeDebugMode__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.saveData = (Celeste_SaveData*)stack0_0__;
    stack0_1__ = loadExisting;
    if (stack0_1__ == false) goto IL_001f;
    stack0_2__ = 0;
    stack0_1__ = Celeste_UserIO_Open__Celeste_UserIO_Mode((Celeste_UserIO_Mode)stack0_2__);
    if (stack0_1__ == false) goto IL_001f;
    stack0_2__ = 4;
    frame__.stack0_3__ = Celeste_SaveData_GetFilename__System_Int32(stack0_2__);
    stack1_0__ = 0;
    frame__.stack0_4__ = Celeste_UserIO_Load_SaveData___System_String_System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.saveData = frame__.stack0_4__;
    Celeste_UserIO_Close();
IL_001f:
    frame__.stack0_4__ = frame__.saveData;
    if (frame__.stack0_4__ != NULL) goto IL_0028;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_SaveData);
    Celeste_SaveData__ctor(frame__.stack0_4__);
    frame__.saveData = frame__.stack0_4__;
IL_0028:
    frame__.stack0_4__ = frame__.saveData;
    stack1_0__ = 1;
    frame__.stack0_4__->DebugMode = (bool)stack1_0__;
    frame__.stack0_4__ = frame__.saveData;
    stack1_1__ = NULL;
    frame__.stack0_4__->CurrentSession = (Celeste_Session*)stack1_1__;
    frame__.stack0_4__ = frame__.saveData;
    stack1_0__ = 4;
    Celeste_SaveData_Start__Celeste_SaveData_System_Int32(frame__.stack0_4__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.TryDelete(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_TryDelete__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_SaveData_TryDelete__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_TryDelete__System_Int32(int32_t slot)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_TryDelete__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = slot;
    frame__.stack0_1__ = Celeste_SaveData_GetFilename__System_Int32(stack0_0__);
    stack0_2__ = Celeste_UserIO_Delete__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.AfterInitialize()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SaveData_AfterInitialize_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_AfterInitialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_1__;
    System_Collections_Generic_List_AreaStats_* stack0_2__;
    System_String* stack0_5__;
    Celeste_AreaStats* stack0_7__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_8__;
    Celeste_AreaModeStats* stack0_9__;
    System_Version* stack0_11__;
    System_Collections_Generic_List_AreaData_* stack1_0__;
    Celeste_SaveData* stack1_2__;
    System_Collections_Generic_List_AreaStats_* stack1_3__;
    Celeste_AreaStats* stack1_4__;
    System_String* stack1_6__;
    System_Version* stack1_7__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* stack0_6___value_ptr__;
} Celeste_SaveData_AfterInitialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_AfterInitialize(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_AreaStats__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int32_t j = 0;
    volatile int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_AreaStats__Enumerator* stack0_0__;
    int32_t stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_List_AreaStats__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    uintptr_t stack0_10__;
    int64_t stack0_12__;
    int32_t stack1_1__;
    untyped_ptr stack1_5__;
    uintptr_t stack1_9__;
    int64_t stack1_10__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_AfterInitialize_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    goto IL_001d;
IL_0002:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Areas;
    stack1_1__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack1_3__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_AreaStats);
    Celeste_AreaStats__ctor__System_Int32(frame__.stack1_4__, stack1_1__);
    System_Collections_Generic_List_AreaStats__Add__Celeste_AreaStats(frame__.stack0_2__, frame__.stack1_4__);
IL_001d:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack0_3__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack0_2__);
    frame__.stack1_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_0002;
    goto IL_004e;
IL_0036:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Areas;
    stack1_1__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack1_3__);
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    System_Collections_Generic_List_AreaStats__RemoveAt__System_Int32(frame__.stack0_2__, stack1_1__);
IL_004e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack0_3__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack0_2__);
    frame__.stack1_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack1_0__);
    if (stack0_3__ > stack1_1__) goto IL_0036;
    stack0_3__ = -1;
    num = stack0_3__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00bb;
IL_006b:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack1_1__ = 0;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_AreaModeStats*, stack1_1__);
    stack0_4__ = frame__.stack0_9__->Completed;
    if (stack0_4__ != false) goto IL_00b5;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack0_10__ = (uintptr_t)frame__.stack0_8__->Length;
    stack0_3__ = (int32_t)stack0_10__;
    stack1_1__ = 1;
    if (stack0_3__ <= stack1_1__) goto IL_00b7;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack1_1__ = 1;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_AreaModeStats*, stack1_1__);
    stack0_4__ = frame__.stack0_9__->Completed;
    if (stack0_4__ == false) goto IL_00b7;
IL_00b5:
    stack0_3__ = i;
    num = stack0_3__;
IL_00b7:
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_00bb:
    stack0_3__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Areas;
    stack1_1__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack1_3__);
    if (stack0_3__ < stack1_1__) goto IL_006b;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->UnlockedAreas;
    stack1_1__ = num;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (stack0_3__ >= stack1_1__) goto IL_00e8;
    frame__.stack0_1__ = this__;
    stack0_3__ = Celeste_SaveData_get_MaxArea(frame__.stack0_1__);
    stack1_1__ = num;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (stack0_3__ < stack1_1__) goto IL_00e8;
    frame__.stack0_1__ = this__;
    stack1_1__ = num;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->UnlockedAreas = stack1_1__;
IL_00e8:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->DebugMode;
    if (stack0_4__ == false) goto IL_010a;
    frame__.stack0_1__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_1__->CurrentSession = (Celeste_Session*)stack1_5__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->RevealedChapter9 = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Celeste_SaveData_get_MaxArea(frame__.stack1_2__);
    frame__.stack0_1__->UnlockedAreas = stack1_1__;
IL_010a:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->CheatMode;
    if (stack0_4__ == false) goto IL_011e;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Celeste_SaveData_get_MaxArea(frame__.stack1_2__);
    frame__.stack0_1__->UnlockedAreas = stack1_1__;
IL_011e:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->TheoSisterName;
    stack0_4__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_5__);
    if (stack0_4__ == false) goto IL_0162;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = Scan_string5370__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack0_1__->TheoSisterName = frame__.stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->Name;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->TheoSisterName;
    stack2_0__ = 3;
    stack0_3__ = System_String_IndexOf__System_String_System_StringComparison(frame__.stack0_5__, frame__.stack1_6__, (System_StringComparison)stack2_0__);
    stack1_1__ = 0;
    if (stack0_3__ < stack1_1__) goto IL_0162;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = Scan_string5371__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack0_1__->TheoSisterName = frame__.stack1_6__;
IL_0162:
    frame__.stack0_1__ = this__;
    Celeste_SaveData_AssistModeChecks(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack0_6__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_2__);
    local2__ = stack0_6__;
    il2c_try(nest0, Celeste_SaveData_AfterInitialize_ExceptionFilter0__)
    {
        goto IL_0182;
    IL_0176:
        stack0_0__ = &local2__;
        frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_0__);
        Celeste_AreaStats_CleanCheckpoints(frame__.stack0_7__);
    IL_0182:
        stack0_0__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_0__);
        if (stack0_4__ != false) goto IL_0176;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_0__ = &local2__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_019b);
    }
    il2c_end_try(nest0);
IL_019b:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->Version;
    if (frame__.stack0_5__ == NULL) goto IL_01be;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->Version;
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_Version);
    System_Version__ctor__System_String(frame__.stack0_11__, frame__.stack0_5__);
    stack1_1__ = 1;
    stack2_0__ = 2;
    stack3_0__ = 1;
    stack4_0__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Version);
    System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_7__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    stack0_4__ = System_Version_op_LessThan__System_Version_System_Version(frame__.stack0_11__, frame__.stack1_7__);
    if (stack0_4__ != false) goto IL_01bf;
IL_01be:
    il2c_return_unlink(&frame__);
IL_01bf:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0286;
IL_01c6:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    if (frame__.stack0_7__ == NULL) goto IL_0282;
    stack0_3__ = 0;
    k = stack0_3__;
    goto IL_0268;
IL_01df:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack1_1__ = k;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_AreaModeStats*, stack1_1__);
    if (frame__.stack0_9__ == NULL) goto IL_0262;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack1_1__ = k;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_AreaModeStats*, stack1_1__);
    stack0_12__ = frame__.stack0_9__->BestTime;
    stack1_1__ = 0;
    stack1_10__ = (int64_t)stack1_1__;
    if (stack0_12__ <= stack1_10__) goto IL_022c;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack1_1__ = k;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_AreaModeStats*, stack1_1__);
    stack1_1__ = 1;
    frame__.stack0_9__->SingleRunCompleted = (bool)stack1_1__;
IL_022c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack1_1__ = k;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_AreaModeStats*, stack1_1__);
    stack1_1__ = 0;
    stack1_10__ = (int64_t)stack1_1__;
    frame__.stack0_9__->BestTime = stack1_10__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Areas;
    stack1_1__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_8__ = frame__.stack0_7__->Modes;
    stack1_1__ = k;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_AreaModeStats*, stack1_1__);
    stack1_1__ = 0;
    stack1_10__ = (int64_t)stack1_1__;
    frame__.stack0_9__->BestFullClearTime = stack1_10__;
IL_0262:
    stack0_3__ = k;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    k = stack0_3__;
IL_0268:
    stack0_3__ = k;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Areas;
    stack2_0__ = j;
    frame__.stack1_4__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_3__, stack2_0__);
    frame__.stack1_8__ = frame__.stack1_4__->Modes;
    stack1_9__ = (uintptr_t)frame__.stack1_8__->Length;
    stack1_1__ = (int32_t)stack1_9__;
    if (stack0_3__ < stack1_1__) goto IL_01df;
IL_0282:
    stack0_3__ = j;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    j = stack0_3__;
IL_0286:
    stack0_3__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Areas;
    stack1_1__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack1_3__);
    if (stack0_3__ < stack1_1__) goto IL_01c6;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.AssistModeChecks()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_AssistModeChecks_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Monocle_VirtualIntegerAxis* stack0_4__;
    Monocle_VirtualJoystick* stack1_1__;
    Monocle_VirtualJoystick* stack2_0__;
    Celeste_SaveData* stack3_0__;
} Celeste_SaveData_AssistModeChecks_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_AssistModeChecks(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Assists* stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    bool stack1_2__;
    bool stack2_1__;
    Celeste_Assists* stack3_1__;
    bool stack3_2__;
    bool stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_AssistModeChecks_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->VariantMode;
    if (stack0_1__ != false) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->AssistMode;
    if (stack0_1__ != false) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Assists;
    memset(stack0_2__, 0x00, sizeof(Celeste_Assists));
    goto IL_0031;
IL_001e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->VariantMode;
    if (stack0_1__ != false) goto IL_0031;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Assists;
    Celeste_Assists_EnfornceAssistMode(stack0_2__);
IL_0031:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Assists;
    stack0_3__ = stack0_2__->GameSpeed;
    stack1_0__ = 5;
    if (stack0_3__ < stack1_0__) goto IL_004e;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Assists;
    stack0_3__ = stack0_2__->GameSpeed;
    stack1_0__ = 20;
    if (stack0_3__ <= stack1_0__) goto IL_005b;
IL_004e:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Assists;
    stack1_0__ = 10;
    stack0_2__->GameSpeed = stack1_0__;
IL_005b:
    frame__.stack0_4__ = *Celeste_Input_MoveX_REF__;
    frame__.stack1_1__ = *Celeste_Input_Aim_REF__;
    frame__.stack2_0__ = *Celeste_Input_Feather_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Assists;
    stack3_2__ = stack3_1__->MirrorMode;
    stack4_0__ = stack3_2__;
    local0__ = stack4_0__;
    frame__.stack2_0__->InvertedX = stack3_2__;
    stack2_1__ = local0__;
    stack3_2__ = stack2_1__;
    local0__ = stack3_2__;
    frame__.stack1_1__->InvertedX = stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_4__->Inverted = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.NoFileAssistChecks()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_NoFileAssistChecks_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualIntegerAxis* stack0_0__;
    Monocle_VirtualJoystick* stack1_0__;
    Monocle_VirtualJoystick* stack2_0__;
} Celeste_SaveData_NoFileAssistChecks_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_NoFileAssistChecks(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    bool stack2_1__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_NoFileAssistChecks_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MoveX_REF__;
    frame__.stack1_0__ = *Celeste_Input_Aim_REF__;
    frame__.stack2_0__ = *Celeste_Input_Feather_REF__;
    stack3_0__ = 0;
    stack4_0__ = stack3_0__;
    local0__ = (bool)stack4_0__;
    frame__.stack2_0__->InvertedX = (bool)stack3_0__;
    stack2_1__ = local0__;
    stack3_1__ = stack2_1__;
    local0__ = stack3_1__;
    frame__.stack1_0__->InvertedX = stack2_1__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Inverted = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.BeforeSave()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_BeforeSave_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_Celeste* stack1_0__;
    System_Version* stack1_1__;
    System_String* stack1_2__;
} Celeste_SaveData_BeforeSave_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_BeforeSave(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_BeforeSave_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = *Celeste_Celeste_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Version;
    frame__.stack1_2__ = frame__.stack1_1__->vptr0__->ToString((System_Object*)frame__.stack1_1__);
    frame__.stack0_0__->Version = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.StartSession(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_StartSession__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* areaModeStats;
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_2__;
    Celeste_AreaStats* stack0_3__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_4__;
    Celeste_AreaModeStats* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_Session* stack1_0__;
    Celeste_SaveData* stack1_5__;
    Celeste_AreaModeStats* stack1_6__;
    System_Collections_Generic_HashSet_EntityID_* stack1_7__;
    Celeste_SaveData* stack2_0__;
    Celeste_AreaModeStats* stack3_0__;
} Celeste_SaveData_StartSession__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_StartSession__Celeste_Session(Celeste_SaveData* this__, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_AreaKey stack1_1__;
    Celeste_AreaKey* stack1_2__;
    int32_t stack1_3__;
    Celeste_AreaMode stack1_4__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_StartSession__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = session;
    stack1_1__ = frame__.stack1_0__->Area;
    frame__.stack0_0__->LastArea = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = session;
    frame__.stack0_0__->CurrentSession = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->DebugMode;
    if (stack0_1__ == false) goto IL_0094;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Areas;
    frame__.stack1_0__ = session;
    stack1_2__ = &frame__.stack1_0__->Area;
    stack1_3__ = stack1_2__->ID;
    frame__.stack0_3__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_4__ = frame__.stack0_3__->Modes;
    frame__.stack1_0__ = session;
    stack1_2__ = &frame__.stack1_0__->Area;
    stack1_4__ = stack1_2__->Mode;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_AreaModeStats*, stack1_4__);
    frame__.areaModeStats = frame__.stack0_5__;
    frame__.stack0_6__ = session;
    frame__.stack0_3__ = frame__.stack0_6__->OldStats;
    frame__.stack0_4__ = frame__.stack0_3__->Modes;
    frame__.stack1_0__ = session;
    stack1_2__ = &frame__.stack1_0__->Area;
    stack1_4__ = stack1_2__->Mode;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_AreaModeStats*, stack1_4__);
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack2_0__ = frame__.stack1_5__;
    stack2_1__ = frame__.stack2_0__->TotalStrawberries;
    frame__.stack3_0__ = frame__.areaModeStats;
    stack3_1__ = frame__.stack3_0__->TotalStrawberries;
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack1_5__->TotalStrawberries = stack2_1__;
    frame__.stack1_6__ = frame__.areaModeStats;
    frame__.stack1_7__ = frame__.stack1_6__->Strawberries;
    System_Collections_Generic_HashSet_EntityID__Clear(frame__.stack1_7__);
    frame__.stack1_6__ = frame__.areaModeStats;
    stack2_1__ = 0;
    frame__.stack1_6__->TotalStrawberries = stack2_1__;
    frame__.stack1_6__ = frame__.stack0_5__;
    frame__.stack1_7__ = frame__.stack1_6__->Strawberries;
    System_Collections_Generic_HashSet_EntityID__Clear(frame__.stack1_7__);
    stack1_3__ = 0;
    frame__.stack0_5__->TotalStrawberries = stack1_3__;
IL_0094:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.AddDeath(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_AddDeath__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    Celeste_AreaModeStats* stack0_4__;
    Celeste_SaveData* stack1_0__;
    Celeste_AreaModeStats* stack1_4__;
} Celeste_SaveData_AddDeath__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_AddDeath__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    int32_t stack1_1__;
    Celeste_AreaKey stack1_2__;
    Celeste_AreaMode stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_AddDeath__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->TotalDeaths;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->TotalDeaths = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_2__ = area;
    stack1_1__ = stack1_2__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Modes;
    stack1_2__ = area;
    stack1_3__ = stack1_2__.Mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_AreaModeStats*, stack1_3__);
    frame__.stack1_4__ = frame__.stack0_4__;
    stack1_1__ = frame__.stack1_4__->Deaths;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_4__->Deaths = stack1_1__;
    stack0_5__ = 0;
    stack1_1__ = 1;
    Celeste_Stats_Increment__Celeste_Stat_System_Int32((Celeste_Stat)stack0_5__, stack1_1__);
    stack0_5__ = 2;
    stack1_1__ = 1;
    Celeste_StatsForStadia_Increment__Celeste_StadiaStat_System_Int32((Celeste_StadiaStat)stack0_5__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.AddStrawberry(Celeste.AreaKey,Celeste.EntityID,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_AddStrawberry__Celeste_AreaKey_Celeste_EntityID_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* areaModeStats;
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    Celeste_AreaModeStats* stack0_4__;
    System_Collections_Generic_HashSet_EntityID_* stack0_5__;
    Celeste_AreaModeStats* stack1_4__;
    Celeste_SaveData* stack1_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Celeste_EntityID* stack1_3___value_ptr__;
} Celeste_SaveData_AddStrawberry__Celeste_AreaKey_Celeste_EntityID_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_AddStrawberry__Celeste_AreaKey_Celeste_EntityID_System_Boolean(Celeste_SaveData* this__, Celeste_AreaKey area, Celeste_EntityID strawberry, bool golden)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    int32_t stack0_7__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;
    Celeste_EntityID stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_AddStrawberry__Celeste_AreaKey_Celeste_EntityID_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Modes;
    stack1_0__ = area;
    stack1_2__ = stack1_0__.Mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_AreaModeStats*, stack1_2__);
    frame__.areaModeStats = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.areaModeStats;
    frame__.stack0_5__ = frame__.stack0_4__->Strawberries;
    stack1_3__ = strawberry;
    stack0_6__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_5__, stack1_3__);
    if (stack0_6__ != false) goto IL_00a9;
    frame__.stack0_4__ = frame__.areaModeStats;
    frame__.stack0_5__ = frame__.stack0_4__->Strawberries;
    stack1_3__ = strawberry;
    stack0_6__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_5__, stack1_3__);
    frame__.stack0_4__ = frame__.areaModeStats;
    frame__.stack1_4__ = frame__.stack0_4__;
    stack1_1__ = frame__.stack1_4__->TotalStrawberries;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_4__->TotalStrawberries = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->TotalStrawberries;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->TotalStrawberries = stack1_1__;
    stack0_6__ = golden;
    if (stack0_6__ == false) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->TotalGoldenStrawberries;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->TotalGoldenStrawberries = stack1_1__;
IL_0069:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->TotalStrawberries;
    stack1_1__ = 30;
    if (stack0_7__ < stack1_1__) goto IL_0079;
    stack0_7__ = 7;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
IL_0079:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->TotalStrawberries;
    stack1_1__ = 80;
    if (stack0_7__ < stack1_1__) goto IL_0089;
    stack0_7__ = 8;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->TotalStrawberries;
    stack1_1__ = 175;
    if (stack0_7__ < stack1_1__) goto IL_009d;
    stack0_7__ = 9;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
IL_009d:
    stack0_7__ = 0;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->TotalStrawberries;
    Celeste_StatsForStadia_SetIfLarger__Celeste_StadiaStat_System_Int32((Celeste_StadiaStat)stack0_7__, stack1_1__);
IL_00a9:
    stack0_6__ = golden;
    if (stack0_6__ != false) goto IL_00af;
    stack0_7__ = 2;
    goto IL_00b0;
IL_00af:
    stack0_7__ = 3;
IL_00b0:
    stack1_1__ = 1;
    Celeste_Stats_Increment__Celeste_Stat_System_Int32((Celeste_Stat)stack0_7__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.AddStrawberry(Celeste.EntityID,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_AddStrawberry__Celeste_EntityID_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_SaveData* stack1_0__;
    Celeste_Session* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_EntityID* stack2_0___value_ptr__;
} Celeste_SaveData_AddStrawberry__Celeste_EntityID_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_AddStrawberry__Celeste_EntityID_System_Boolean(Celeste_SaveData* this__, Celeste_EntityID strawberry, bool golden)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack1_2__;
    Celeste_EntityID stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    bool stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_AddStrawberry__Celeste_EntityID_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->CurrentSession;
    stack1_2__ = frame__.stack1_1__->Area;
    stack2_0__ = strawberry;
    stack3_0__ = golden;
    Celeste_SaveData_AddStrawberry__Celeste_AreaKey_Celeste_EntityID_System_Boolean(frame__.stack0_0__, stack1_2__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.CheckStrawberry(Celeste.AreaKey,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_CheckStrawberry__Celeste_AreaKey_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    Celeste_AreaModeStats* stack0_4__;
    System_Collections_Generic_HashSet_EntityID_* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Celeste_EntityID* stack1_3___value_ptr__;
} Celeste_SaveData_CheckStrawberry__Celeste_AreaKey_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_CheckStrawberry__Celeste_AreaKey_Celeste_EntityID(Celeste_SaveData* this__, Celeste_AreaKey area, Celeste_EntityID strawberry)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;
    Celeste_EntityID stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_CheckStrawberry__Celeste_AreaKey_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Modes;
    stack1_0__ = area;
    stack1_2__ = stack1_0__.Mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_AreaModeStats*, stack1_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Strawberries;
    stack1_3__ = strawberry;
    stack0_6__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_5__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.CheckStrawberry(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_CheckStrawberry__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_SaveData* stack1_0__;
    Celeste_Session* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_EntityID* stack2_0___value_ptr__;
} Celeste_SaveData_CheckStrawberry__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_CheckStrawberry__Celeste_EntityID(Celeste_SaveData* this__, Celeste_EntityID strawberry)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_AreaKey stack1_2__;
    Celeste_EntityID stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_CheckStrawberry__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->CurrentSession;
    stack1_2__ = frame__.stack1_1__->Area;
    stack2_0__ = strawberry;
    stack0_1__ = Celeste_SaveData_CheckStrawberry__Celeste_AreaKey_Celeste_EntityID(frame__.stack0_0__, stack1_2__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.AddTime(Celeste.AreaKey,System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_AddTime__Celeste_AreaKey_System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    Celeste_AreaModeStats* stack0_4__;
    Celeste_SaveData* stack1_0__;
    Celeste_AreaModeStats* stack1_5__;
} Celeste_SaveData_AddTime__Celeste_AreaKey_System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_AddTime__Celeste_AreaKey_System_Int64(Celeste_SaveData* this__, Celeste_AreaKey area, int64_t time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack1_1__;
    Celeste_AreaKey stack1_2__;
    int32_t stack1_3__;
    Celeste_AreaMode stack1_4__;
    int64_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_AddTime__Celeste_AreaKey_System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Time;
    stack2_0__ = time;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Time = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_2__ = area;
    stack1_3__ = stack1_2__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_3__ = frame__.stack0_2__->Modes;
    stack1_2__ = area;
    stack1_4__ = stack1_2__.Mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_AreaModeStats*, stack1_4__);
    frame__.stack1_5__ = frame__.stack0_4__;
    stack1_1__ = frame__.stack1_5__->TimePlayed;
    stack2_0__ = time;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_4__->TimePlayed = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.RegisterHeartGem(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_RegisterHeartGem__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    Celeste_AreaModeStats* stack0_4__;
    Celeste_SaveData* stack1_3__;
} Celeste_SaveData_RegisterHeartGem__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_RegisterHeartGem__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_5__;
    Celeste_AreaMode stack0_6__;
    int32_t stack0_7__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_RegisterHeartGem__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Modes;
    stack1_0__ = area;
    stack1_2__ = stack1_0__.Mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_AreaModeStats*, stack1_2__);
    stack1_1__ = 1;
    frame__.stack0_4__->HeartGem = (bool)stack1_1__;
    stack0_5__ = area;
    stack0_6__ = stack0_5__.Mode;
    if (stack0_6__ != 0) goto IL_00da;
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 1;
    if (stack0_7__ != stack1_1__) goto IL_0043;
    stack0_7__ = 13;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0043:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 2;
    if (stack0_7__ != stack1_1__) goto IL_0058;
    stack0_7__ = 14;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0058:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 3;
    if (stack0_7__ != stack1_1__) goto IL_006d;
    stack0_7__ = 15;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_006d:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 4;
    if (stack0_7__ != stack1_1__) goto IL_0082;
    stack0_7__ = 16;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0082:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 5;
    if (stack0_7__ != stack1_1__) goto IL_0097;
    stack0_7__ = 17;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0097:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 6;
    if (stack0_7__ != stack1_1__) goto IL_00ac;
    stack0_7__ = 18;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_00ac:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 7;
    if (stack0_7__ != stack1_1__) goto IL_00c1;
    stack0_7__ = 19;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_00c1:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 9;
    if (stack0_7__ != stack1_1__) goto IL_017b;
    stack0_7__ = 20;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_00da:
    stack0_5__ = area;
    stack0_6__ = stack0_5__.Mode;
    stack1_1__ = 1;
    if (stack0_6__ != stack1_1__) goto IL_017b;
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 1;
    if (stack0_7__ != stack1_1__) goto IL_00fb;
    stack0_7__ = 21;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_00fb:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 2;
    if (stack0_7__ != stack1_1__) goto IL_0110;
    stack0_7__ = 22;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0110:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 3;
    if (stack0_7__ != stack1_1__) goto IL_0122;
    stack0_7__ = 23;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0122:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 4;
    if (stack0_7__ != stack1_1__) goto IL_0134;
    stack0_7__ = 24;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0134:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 5;
    if (stack0_7__ != stack1_1__) goto IL_0146;
    stack0_7__ = 25;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0146:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 6;
    if (stack0_7__ != stack1_1__) goto IL_0158;
    stack0_7__ = 26;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_0158:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 7;
    if (stack0_7__ != stack1_1__) goto IL_016a;
    stack0_7__ = 27;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
    goto IL_017b;
IL_016a:
    stack0_5__ = area;
    stack0_7__ = stack0_5__.ID;
    stack1_1__ = 9;
    if (stack0_7__ != stack1_1__) goto IL_017b;
    stack0_7__ = 28;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_7__);
IL_017b:
    stack0_7__ = 1;
    frame__.stack1_3__ = this__;
    stack1_1__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack1_3__);
    Celeste_StatsForStadia_SetIfLarger__Celeste_StadiaStat_System_Int32((Celeste_StadiaStat)stack0_7__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.RegisterCassette(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_RegisterCassette__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
} Celeste_SaveData_RegisterCassette__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_RegisterCassette__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_RegisterCassette__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 1;
    frame__.stack0_2__->Cassette = (bool)stack1_1__;
    stack0_3__ = 10;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.RegisterPoemEntry(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_RegisterPoemEntry__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
    Celeste_SaveData* stack0_1__;
    System_Collections_Generic_List_String_* stack0_2__;
    System_String* stack1_0__;
} Celeste_SaveData_RegisterPoemEntry__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_RegisterPoemEntry__System_String(Celeste_SaveData* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_RegisterPoemEntry__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = id;
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_0__ = System_String_ToLower(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Poem;
    frame__.stack1_0__ = frame__.local0__;
    stack0_3__ = System_Collections_Generic_List_String__Contains__System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0019;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0019:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Poem;
    frame__.stack1_0__ = frame__.local0__;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_0__);
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.RegisterSummitGem(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_RegisterSummitGem__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_1__;
    il2c_arraytype(System_Boolean)* stack1_1__;
} Celeste_SaveData_RegisterSummitGem__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_RegisterSummitGem__System_Int32(Celeste_SaveData* this__, int32_t id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_RegisterSummitGem__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SummitGems;
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack1_1__ = il2c_new_array(System_Boolean, stack1_0__);
    frame__.stack0_0__->SummitGems = frame__.stack1_1__;
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->SummitGems;
    stack1_0__ = id;
    stack2_0__ = 1;
    il2c_array_item(frame__.stack0_1__, System_Boolean, stack1_0__) = (bool)stack2_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.RegisterCompletion(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_RegisterCompletion__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* areaModeStats;
    Celeste_Session* stack0_0__;
    Celeste_SaveData* stack0_2__;
    System_Collections_Generic_List_AreaStats_* stack0_3__;
    Celeste_AreaStats* stack0_4__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_5__;
    Celeste_AreaModeStats* stack0_6__;
    Celeste_AreaModeStats* stack1_4__;
    Celeste_Session* stack1_5__;
    Celeste_SaveData* stack1_6__;
} Celeste_SaveData_RegisterCompletion__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_RegisterCompletion__Celeste_Session(Celeste_SaveData* this__, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AreaKey area;
    memset(&area, 0x00, sizeof area);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_1__;
    bool stack0_7__;
    int64_t stack0_8__;
    int32_t stack0_9__;
    Celeste_AreaMode stack0_10__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;
    int64_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_RegisterCompletion__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = session;
    stack0_1__ = frame__.stack0_0__->Area;
    area = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Areas;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_4__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.stack0_5__ = frame__.stack0_4__->Modes;
    stack1_0__ = area;
    stack1_2__ = stack1_0__.Mode;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Celeste_AreaModeStats*, stack1_2__);
    frame__.areaModeStats = frame__.stack0_6__;
    frame__.stack0_0__ = session;
    stack0_7__ = frame__.stack0_0__->GrabbedGolden;
    if (stack0_7__ == false) goto IL_0034;
    frame__.stack0_6__ = frame__.areaModeStats;
    stack1_1__ = 0;
    frame__.stack0_6__->BestDeaths = stack1_1__;
IL_0034:
    frame__.stack0_0__ = session;
    stack0_7__ = frame__.stack0_0__->StartedFromBeginning;
    if (stack0_7__ == false) goto IL_0106;
    frame__.stack0_6__ = frame__.areaModeStats;
    stack1_1__ = 1;
    frame__.stack0_6__->SingleRunCompleted = (bool)stack1_1__;
    frame__.stack0_6__ = frame__.areaModeStats;
    stack0_8__ = frame__.stack0_6__->BestTime;
    stack1_1__ = 0;
    stack1_3__ = (int64_t)stack1_1__;
    if (stack0_8__ <= stack1_3__) goto IL_005e;
    frame__.stack0_0__ = session;
    stack0_9__ = frame__.stack0_0__->Deaths;
    frame__.stack1_4__ = frame__.areaModeStats;
    stack1_1__ = frame__.stack1_4__->BestDeaths;
    if (stack0_9__ >= stack1_1__) goto IL_006a;
IL_005e:
    frame__.stack0_6__ = frame__.areaModeStats;
    frame__.stack1_5__ = session;
    stack1_1__ = frame__.stack1_5__->Deaths;
    frame__.stack0_6__->BestDeaths = stack1_1__;
IL_006a:
    frame__.stack0_6__ = frame__.areaModeStats;
    stack0_8__ = frame__.stack0_6__->BestTime;
    stack1_1__ = 0;
    stack1_3__ = (int64_t)stack1_1__;
    if (stack0_8__ <= stack1_3__) goto IL_0082;
    frame__.stack0_0__ = session;
    stack0_9__ = frame__.stack0_0__->Dashes;
    frame__.stack1_4__ = frame__.areaModeStats;
    stack1_1__ = frame__.stack1_4__->BestDashes;
    if (stack0_9__ >= stack1_1__) goto IL_008e;
IL_0082:
    frame__.stack0_6__ = frame__.areaModeStats;
    frame__.stack1_5__ = session;
    stack1_1__ = frame__.stack1_5__->Dashes;
    frame__.stack0_6__->BestDashes = stack1_1__;
IL_008e:
    frame__.stack0_6__ = frame__.areaModeStats;
    stack0_8__ = frame__.stack0_6__->BestTime;
    stack1_1__ = 0;
    stack1_3__ = (int64_t)stack1_1__;
    if (stack0_8__ <= stack1_3__) goto IL_00a6;
    frame__.stack0_0__ = session;
    stack0_8__ = frame__.stack0_0__->Time;
    frame__.stack1_4__ = frame__.areaModeStats;
    stack1_3__ = frame__.stack1_4__->BestTime;
    if (stack0_8__ >= stack1_3__) goto IL_00c3;
IL_00a6:
    frame__.stack0_6__ = frame__.areaModeStats;
    stack0_8__ = frame__.stack0_6__->BestTime;
    stack1_1__ = 0;
    stack1_3__ = (int64_t)stack1_1__;
    if (stack0_8__ <= stack1_3__) goto IL_00b7;
    frame__.stack0_0__ = session;
    stack1_1__ = 1;
    frame__.stack0_0__->BeatBestTime = (bool)stack1_1__;
IL_00b7:
    frame__.stack0_6__ = frame__.areaModeStats;
    frame__.stack1_5__ = session;
    stack1_3__ = frame__.stack1_5__->Time;
    frame__.stack0_6__->BestTime = stack1_3__;
IL_00c3:
    stack0_1__ = area;
    stack0_10__ = stack0_1__.Mode;
    if (stack0_10__ != 0) goto IL_0106;
    frame__.stack0_0__ = session;
    stack0_7__ = Celeste_Session_get_FullClear(frame__.stack0_0__);
    if (stack0_7__ == false) goto IL_0106;
    frame__.stack0_6__ = frame__.areaModeStats;
    stack1_1__ = 1;
    frame__.stack0_6__->FullClear = (bool)stack1_1__;
    frame__.stack0_0__ = session;
    stack0_7__ = frame__.stack0_0__->StartedFromBeginning;
    if (stack0_7__ == false) goto IL_0106;
    frame__.stack0_6__ = frame__.areaModeStats;
    stack0_8__ = frame__.stack0_6__->BestFullClearTime;
    stack1_1__ = 0;
    stack1_3__ = (int64_t)stack1_1__;
    if (stack0_8__ <= stack1_3__) goto IL_00fa;
    frame__.stack0_0__ = session;
    stack0_8__ = frame__.stack0_0__->Time;
    frame__.stack1_4__ = frame__.areaModeStats;
    stack1_3__ = frame__.stack1_4__->BestFullClearTime;
    if (stack0_8__ >= stack1_3__) goto IL_0106;
IL_00fa:
    frame__.stack0_6__ = frame__.areaModeStats;
    frame__.stack1_5__ = session;
    stack1_3__ = frame__.stack1_5__->Time;
    frame__.stack0_6__->BestFullClearTime = stack1_3__;
IL_0106:
    stack0_1__ = area;
    stack0_9__ = stack0_1__.ID;
    stack1_1__ = 1;
    stack0_9__ = stack0_9__ + stack1_1__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->UnlockedAreas;
    if (stack0_9__ <= stack1_1__) goto IL_0132;
    stack0_1__ = area;
    stack0_9__ = stack0_1__.ID;
    frame__.stack1_6__ = this__;
    stack1_1__ = Celeste_SaveData_get_MaxArea(frame__.stack1_6__);
    if (stack0_9__ >= stack1_1__) goto IL_0132;
    frame__.stack0_2__ = this__;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->UnlockedAreas = stack1_1__;
IL_0132:
    frame__.stack0_6__ = frame__.areaModeStats;
    stack1_1__ = 1;
    frame__.stack0_6__->Completed = (bool)stack1_1__;
    frame__.stack0_0__ = session;
    stack1_1__ = 0;
    frame__.stack0_0__->InArea = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.SetCheckpoint(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_SetCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* areaModeStats;
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    Celeste_AreaModeStats* stack0_4__;
    System_Collections_Generic_HashSet_String_* stack0_5__;
    System_String* stack1_3__;
} Celeste_SaveData_SetCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_SetCheckpoint__Celeste_AreaKey_System_String(Celeste_SaveData* this__, Celeste_AreaKey area, System_String* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    int32_t stack0_7__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_SetCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Modes;
    stack1_0__ = area;
    stack1_2__ = stack1_0__.Mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_AreaModeStats*, stack1_2__);
    frame__.areaModeStats = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.areaModeStats;
    frame__.stack0_5__ = frame__.stack0_4__->Checkpoints;
    frame__.stack1_3__ = level;
    stack0_6__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_5__, frame__.stack1_3__);
    if (stack0_6__ != false) goto IL_003b;
    frame__.stack0_4__ = frame__.areaModeStats;
    frame__.stack0_5__ = frame__.stack0_4__->Checkpoints;
    frame__.stack1_3__ = level;
    stack0_6__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_5__, frame__.stack1_3__);
    stack0_7__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_003b:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.HasCheckpoint(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_HasCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_List_AreaStats_* stack0_1__;
    Celeste_AreaStats* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_3__;
    Celeste_AreaModeStats* stack0_4__;
    System_Collections_Generic_HashSet_String_* stack0_5__;
    System_String* stack1_3__;
} Celeste_SaveData_HasCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_HasCheckpoint__Celeste_AreaKey_System_String(Celeste_SaveData* this__, Celeste_AreaKey area, System_String* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_HasCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Areas;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Modes;
    stack1_0__ = area;
    stack1_2__ = stack1_0__.Mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_AreaModeStats*, stack1_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Checkpoints;
    frame__.stack1_3__ = level;
    stack0_6__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_5__, frame__.stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.FoundAnyCheckpoints(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_FoundAnyCheckpoints__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ModeProperties* modeProperties;
    Celeste_SaveData* stack0_2__;
    System_Collections_Generic_List_AreaData_* stack0_4__;
    Celeste_AreaData* stack0_5__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_6__;
    Celeste_ModeProperties* stack0_7__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_8__;
    System_Collections_Generic_List_AreaStats_* stack0_10__;
    Celeste_AreaStats* stack0_11__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_12__;
    Celeste_AreaModeStats* stack0_13__;
    System_Collections_Generic_HashSet_String_* stack0_14__;
} Celeste_SaveData_FoundAnyCheckpoints__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_FoundAnyCheckpoints__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Celeste_PlayModes stack0_0__;
    int32_t stack0_1__;
    bool stack0_3__;
    uintptr_t stack0_9__;
    int32_t stack1_0__;
    Celeste_AreaKey stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_FoundAnyCheckpoints__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_000a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->DebugMode;
    if (stack0_3__ != false) goto IL_001a;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->CheatMode;
    if (stack0_3__ == false) goto IL_004f;
IL_001a:
    frame__.stack0_4__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = area;
    stack1_0__ = stack1_1__.ID;
    frame__.stack0_5__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Mode;
    stack1_1__ = area;
    stack1_2__ = stack1_1__.Mode;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Celeste_ModeProperties*, stack1_2__);
    frame__.modeProperties = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.modeProperties;
    if (frame__.stack0_7__ == NULL) goto IL_004d;
    frame__.stack0_7__ = frame__.modeProperties;
    frame__.stack0_8__ = frame__.stack0_7__->Checkpoints;
    if (frame__.stack0_8__ == NULL) goto IL_004d;
    frame__.stack0_7__ = frame__.modeProperties;
    frame__.stack0_8__ = frame__.stack0_7__->Checkpoints;
    stack0_9__ = (uintptr_t)frame__.stack0_8__->Length;
    stack1_0__ = 0;
    stack0_1__ = (uint64_t)stack0_9__ > (uint64_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004d:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004f:
    frame__.stack0_2__ = this__;
    frame__.stack0_10__ = frame__.stack0_2__->Areas;
    stack1_1__ = area;
    stack1_0__ = stack1_1__.ID;
    frame__.stack0_11__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_12__ = frame__.stack0_11__->Modes;
    stack1_1__ = area;
    stack1_2__ = stack1_1__.Mode;
    frame__.stack0_13__ = il2c_array_item(frame__.stack0_12__, Celeste_AreaModeStats*, stack1_2__);
    frame__.stack0_14__ = frame__.stack0_13__->Checkpoints;
    stack0_1__ = System_Collections_Generic_HashSet_String__get_Count(frame__.stack0_14__);
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ > (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.GetCheckpoints(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_GetCheckpoints__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_String_* hashSet;
    Celeste_ModeProperties* modeProperties;
    il2c_arraytype(Celeste_CheckpointData)* local2__;
    Celeste_CheckpointData* checkpointData;
    System_Collections_Generic_HashSet_String_* stack0_1__;
    Celeste_SaveData* stack0_2__;
    System_Collections_Generic_List_AreaData_* stack0_4__;
    Celeste_AreaData* stack0_5__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_6__;
    Celeste_ModeProperties* stack0_7__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_8__;
    System_Collections_Generic_List_AreaStats_* stack0_10__;
    Celeste_AreaStats* stack0_11__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_12__;
    Celeste_AreaModeStats* stack0_13__;
    Celeste_CheckpointData* stack0_14__;
    il2c_arraytype(Celeste_CheckpointData)* stack1_3__;
    Celeste_CheckpointData* stack1_5__;
    System_String* stack1_6__;
} Celeste_SaveData_GetCheckpoints__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_HashSet_String_* Celeste_SaveData_GetCheckpoints__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Celeste_PlayModes stack0_0__;
    bool stack0_3__;
    int32_t stack0_9__;
    int32_t stack1_0__;
    Celeste_AreaKey stack1_1__;
    Celeste_AreaMode stack1_2__;
    uintptr_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_GetCheckpoints__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_000e;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000e:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->DebugMode;
    if (stack0_3__ != false) goto IL_001e;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->CheatMode;
    if (stack0_3__ == false) goto IL_0073;
IL_001e:
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack0_1__);
    frame__.hashSet = frame__.stack0_1__;
    frame__.stack0_4__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = area;
    stack1_0__ = stack1_1__.ID;
    frame__.stack0_5__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Mode;
    stack1_1__ = area;
    stack1_2__ = stack1_1__.Mode;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Celeste_ModeProperties*, stack1_2__);
    frame__.modeProperties = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.modeProperties;
    frame__.stack0_8__ = frame__.stack0_7__->Checkpoints;
    if (frame__.stack0_8__ == NULL) goto IL_0071;
    frame__.stack0_7__ = frame__.modeProperties;
    frame__.stack0_8__ = frame__.stack0_7__->Checkpoints;
    frame__.local2__ = frame__.stack0_8__;
    stack0_9__ = 0;
    local3__ = stack0_9__;
    goto IL_006b;
IL_0054:
    frame__.stack0_8__ = frame__.local2__;
    stack1_0__ = local3__;
    frame__.stack0_14__ = il2c_array_item(frame__.stack0_8__, Celeste_CheckpointData*, stack1_0__);
    frame__.checkpointData = frame__.stack0_14__;
    frame__.stack0_1__ = frame__.hashSet;
    frame__.stack1_5__ = frame__.checkpointData;
    frame__.stack1_6__ = frame__.stack1_5__->Level;
    stack0_3__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_1__, frame__.stack1_6__);
    stack0_9__ = local3__;
    stack1_0__ = 1;
    stack0_9__ = stack0_9__ + stack1_0__;
    local3__ = stack0_9__;
IL_006b:
    stack0_9__ = local3__;
    frame__.stack1_3__ = frame__.local2__;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_9__ < stack1_0__) goto IL_0054;
IL_0071:
    frame__.stack0_1__ = frame__.hashSet;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0073:
    frame__.stack0_2__ = this__;
    frame__.stack0_10__ = frame__.stack0_2__->Areas;
    stack1_1__ = area;
    stack1_0__ = stack1_1__.ID;
    frame__.stack0_11__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_12__ = frame__.stack0_11__->Modes;
    stack1_1__ = area;
    stack1_2__ = stack1_1__.Mode;
    frame__.stack0_13__ = il2c_array_item(frame__.stack0_12__, Celeste_AreaModeStats*, stack1_2__);
    frame__.stack0_1__ = frame__.stack0_13__->Checkpoints;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.HasFlag(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_HasFlag__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_HashSet_String_* stack0_1__;
    System_String* stack1_0__;
} Celeste_SaveData_HasFlag__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveData_HasFlag__System_String(Celeste_SaveData* this__, System_String* flag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_HasFlag__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Flags;
    frame__.stack1_0__ = flag;
    stack0_2__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.SaveData.SetFlag(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData_SetFlag__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_Collections_Generic_HashSet_String_* stack0_2__;
    System_String* stack1_0__;
} Celeste_SaveData_SetFlag__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData_SetFlag__System_String(Celeste_SaveData* this__, System_String* flag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData_SetFlag__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = flag;
    stack0_1__ = Celeste_SaveData_HasFlag__System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0016;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Flags;
    frame__.stack1_0__ = flag;
    stack0_1__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_2__, frame__.stack1_0__);
IL_0016:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveData..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveData__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_String* stack1_0__;
    System_Collections_Generic_HashSet_String_* stack1_2__;
    System_Collections_Generic_List_String_* stack1_3__;
    System_Collections_Generic_List_AreaStats_* stack1_4__;
} Celeste_SaveData__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveData__ctor(Celeste_SaveData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveData__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string2667__;
    frame__.stack0_0__->Name = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Celeste_Assists_get_Default();
    frame__.stack0_0__->Assists = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Flags = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_3__);
    frame__.stack0_0__->Poem = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AreaStats_);
    System_Collections_Generic_List_AreaStats___ctor(frame__.stack1_4__);
    frame__.stack0_0__->Areas = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SaveData, "Celeste.SaveData", IL2C_TYPE_REFERENCE, sizeof(Celeste_SaveData), System_Object, 11, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, Version)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SaveData, System_DateTime, LastSave)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SaveData, Celeste_Assists, Assists)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, TheoSisterName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, Flags)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, Poem)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, SummitGems)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SaveData, Celeste_AreaKey, LastArea)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, CurrentSession)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveData, Areas)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
