// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GameplayBuffers

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GameplayBuffers

extern System_Collections_Generic_List_VirtualRenderTarget_** Celeste_GameplayBuffers_all_HANDLER__(void);
/* private static */ #define Celeste_GameplayBuffers_all_REF__ (Celeste_GameplayBuffers_all_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameplayBuffers

extern /* private static sealed */ Monocle_VirtualRenderTarget* Celeste_GameplayBuffers_Create__System_Int32_System_Int32(int32_t width, int32_t height);
static void Celeste_GameplayBuffers__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_GameplayBuffers_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* Gameplay;
    Monocle_VirtualRenderTarget* Level;
    Monocle_VirtualRenderTarget* ResortDust;
    Monocle_VirtualRenderTarget* LightBuffer;
    Monocle_VirtualRenderTarget* Light;
    Monocle_VirtualRenderTarget* Displacement;
    Monocle_VirtualRenderTarget* MirrorSources;
    Monocle_VirtualRenderTarget* MirrorMasks;
    Monocle_VirtualRenderTarget* SpeedRings;
    Monocle_VirtualRenderTarget* Lightning;
    Monocle_VirtualRenderTarget* TempA;
    Monocle_VirtualRenderTarget* TempB;
    System_Collections_Generic_List_VirtualRenderTarget_* all;
} Celeste_GameplayBuffers_STATIC_FIELDS__ = { NULL, 13, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_GameplayBuffers__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__, &Celeste_GameplayBuffers_STATIC_FIELDS__, Celeste_GameplayBuffers__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Gameplay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.Gameplay;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Level_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.Level;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_ResortDust_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.ResortDust;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_LightBuffer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.LightBuffer;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Light_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.Light;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Displacement_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.Displacement;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_MirrorSources_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.MirrorSources;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_MirrorMasks_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.MirrorMasks;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_SpeedRings_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.SpeedRings;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_Lightning_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.Lightning;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_TempA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.TempA;
}

Monocle_VirtualRenderTarget** Celeste_GameplayBuffers_TempB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.TempB;
}

System_Collections_Generic_List_VirtualRenderTarget_** Celeste_GameplayBuffers_all_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GameplayBuffers_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GameplayBuffers__TryIntialize__();
    }
    return &Celeste_GameplayBuffers_STATIC_FIELDS__.all;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GameplayBuffers

///////////////////////////////////////
// [3] Celeste.GameplayBuffers.Create()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayBuffers_Create_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_GameplayBuffers_Create_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayBuffers_Create(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayBuffers_Create_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    Celeste_GameplayBuffers_Unload();
    stack0_0__ = 320;
    stack1_0__ = 180;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_Gameplay_REF__ = frame__.stack0_1__;
    stack0_0__ = 320;
    stack1_0__ = 180;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_Level_REF__ = frame__.stack0_1__;
    stack0_0__ = 320;
    stack1_0__ = 180;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_ResortDust_REF__ = frame__.stack0_1__;
    stack0_0__ = 320;
    stack1_0__ = 180;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_Light_REF__ = frame__.stack0_1__;
    stack0_0__ = 320;
    stack1_0__ = 180;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_Displacement_REF__ = frame__.stack0_1__;
    stack0_0__ = 1024;
    stack1_0__ = 1024;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_LightBuffer_REF__ = frame__.stack0_1__;
    stack0_0__ = 384;
    stack1_0__ = 244;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_MirrorSources_REF__ = frame__.stack0_1__;
    stack0_0__ = 384;
    stack1_0__ = 244;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_MirrorMasks_REF__ = frame__.stack0_1__;
    stack0_0__ = 512;
    stack1_0__ = 512;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_SpeedRings_REF__ = frame__.stack0_1__;
    stack0_0__ = 160;
    stack1_0__ = 160;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_Lightning_REF__ = frame__.stack0_1__;
    stack0_0__ = 320;
    stack1_0__ = 180;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_TempA_REF__ = frame__.stack0_1__;
    stack0_0__ = 320;
    stack1_0__ = 180;
    frame__.stack0_1__ = Celeste_GameplayBuffers_Create__System_Int32_System_Int32(stack0_0__, stack1_0__);
    *Celeste_GameplayBuffers_TempB_REF__ = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GameplayBuffers.Create(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayBuffers_Create__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* virtualRenderTarget;
    System_String* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    System_Collections_Generic_List_VirtualRenderTarget_* stack0_2__;
    System_Collections_Generic_List_VirtualRenderTarget_* stack1_0__;
    System_String* stack1_3__;
    Monocle_VirtualRenderTarget* stack1_4__;
} Celeste_GameplayBuffers_Create__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualRenderTarget* Celeste_GameplayBuffers_Create__System_Int32_System_Int32(int32_t width, int32_t height)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t* stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayBuffers_Create__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2867__;
    frame__.stack1_0__ = *Celeste_GameplayBuffers_all_REF__;
    stack1_1__ = System_Collections_Generic_List_VirtualRenderTarget__get_Count(frame__.stack1_0__);
    local1__ = stack1_1__;
    stack1_2__ = &local1__;
    frame__.stack1_3__ = System_Int32_ToString(stack1_2__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_3__);
    stack1_1__ = width;
    stack2_0__ = height;
    stack3_0__ = 0;
    stack4_0__ = 1;
    stack5_0__ = 0;
    frame__.stack0_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack0_0__, stack1_1__, stack2_0__, (bool)stack3_0__, (bool)stack4_0__, stack5_0__);
    frame__.virtualRenderTarget = frame__.stack0_1__;
    frame__.stack0_2__ = *Celeste_GameplayBuffers_all_REF__;
    frame__.stack1_4__ = frame__.virtualRenderTarget;
    System_Collections_Generic_List_VirtualRenderTarget__Add__Monocle_VirtualRenderTarget(frame__.stack0_2__, frame__.stack1_4__);
    frame__.stack0_1__ = frame__.virtualRenderTarget;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GameplayBuffers.Unload()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GameplayBuffers_Unload_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayBuffers_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualRenderTarget_* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_VirtualRenderTarget__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_VirtualRenderTarget__Enumerator* stack0_1___value_ptr__;
} Celeste_GameplayBuffers_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayBuffers_Unload(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_VirtualRenderTarget__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_VirtualRenderTarget__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    System_Collections_Generic_List_VirtualRenderTarget__Enumerator* stack0_2__;
    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayBuffers_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_VirtualRenderTarget__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_VirtualRenderTarget__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GameplayBuffers_all_REF__;
    stack0_1__ = System_Collections_Generic_List_VirtualRenderTarget__GetEnumerator(frame__.stack0_0__);
    local0__ = stack0_1__;
    il2c_try(nest0, Celeste_GameplayBuffers_Unload_ExceptionFilter0__)
    {
        goto IL_0019;
    IL_000d:
        stack0_2__ = &local0__;
        frame__.stack0_4__ = System_Collections_Generic_List_VirtualRenderTarget__Enumerator_get_Current(stack0_2__);
        frame__.stack0_4__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_4__);
    IL_0019:
        stack0_2__ = &local0__;
        stack0_3__ = System_Collections_Generic_List_VirtualRenderTarget__Enumerator_MoveNext(stack0_2__);
        if (stack0_3__ != false) goto IL_000d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_VirtualRenderTarget__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0032);
    }
    il2c_end_try(nest0);
IL_0032:
    frame__.stack0_0__ = *Celeste_GameplayBuffers_all_REF__;
    System_Collections_Generic_List_VirtualRenderTarget__Clear(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GameplayBuffers..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayBuffers__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualRenderTarget_* stack0_0__;
} Celeste_GameplayBuffers__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayBuffers__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayBuffers__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VirtualRenderTarget_);
    System_Collections_Generic_List_VirtualRenderTarget___ctor(frame__.stack0_0__);
    Celeste_GameplayBuffers_STATIC_FIELDS__.all = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GameplayBuffers, "Celeste.GameplayBuffers", IL2C_TYPE_REFERENCE, sizeof(Celeste_GameplayBuffers), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
