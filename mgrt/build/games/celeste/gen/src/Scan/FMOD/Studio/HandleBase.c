// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.HandleBase

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: FMOD.Studio.HandleBase

extern int64_t* FMOD_Studio_HandleBase_nextRaw_HANDLER__(void);
/* private static */ #define FMOD_Studio_HandleBase_nextRaw_REF__ (FMOD_Studio_HandleBase_nextRaw_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.HandleBase

static void FMOD_Studio_HandleBase__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION FMOD_Studio_HandleBase_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int64_t FMOD_Studio_HandleBase_nextRaw = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void FMOD_Studio_HandleBase__TryIntialize__(void)
{
    il2c_try_intialize_type__(&FMOD_Studio_HandleBase_TYPE_INITIALIZER_INFORMATION__, NULL, FMOD_Studio_HandleBase__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int64_t* FMOD_Studio_HandleBase_nextRaw_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&FMOD_Studio_HandleBase_TYPE_INITIALIZER_INFORMATION__))
    {
        FMOD_Studio_HandleBase__TryIntialize__();
    }
    return &FMOD_Studio_HandleBase_nextRaw;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.HandleBase

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_HandleBase* stack0_0__;
} FMOD_Studio_HandleBase__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_HandleBase__ctor(FMOD_Studio_HandleBase* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack1_0__;
    intptr_t stack1_1__;
    int64_t stack2_0__;
    int32_t stack3_0__;
    int64_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = *FMOD_Studio_HandleBase_nextRaw_REF__;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack3_1__ = (int64_t)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    *FMOD_Studio_HandleBase_nextRaw_REF__ = stack2_0__;
    memset(&stack1_1__, 0x00, sizeof(System_IntPtr));
    System_IntPtr__ctor__System_Int64(&stack1_1__, stack1_0__);
    frame__.stack0_0__->rawPtr = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase..ctor(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase__ctor__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_HandleBase* stack0_0__;
} FMOD_Studio_HandleBase__ctor__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_HandleBase__ctor__System_IntPtr(FMOD_Studio_HandleBase* this__, intptr_t newPtr)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase__ctor__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = newPtr;
    frame__.stack0_0__->rawPtr = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase.isValid()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase_isValid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_HandleBase_isValid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool FMOD_Studio_HandleBase_isValid(FMOD_Studio_HandleBase* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase_isValid_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string758__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase.getRaw()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase_getRaw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_HandleBase_getRaw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

intptr_t FMOD_Studio_HandleBase_getRaw(FMOD_Studio_HandleBase* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase_getRaw_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string759__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: FMOD.Studio.HandleBase.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_HandleBase* stack0_0__;
    System_Object* stack1_0__;
    FMOD_Studio_HandleBase* stack1_1__;
} FMOD_Studio_HandleBase_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool FMOD_Studio_HandleBase_Equals__System_Object(FMOD_Studio_HandleBase* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = obj;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, FMOD_Studio_HandleBase);
    stack0_1__ = FMOD_Studio_HandleBase_Equals__FMOD_Studio_HandleBase(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase.Equals(FMOD.Studio.HandleBase)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase_Equals__FMOD_Studio_HandleBase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_HandleBase* stack0_0__;
    FMOD_Studio_HandleBase* stack1_0__;
} FMOD_Studio_HandleBase_Equals__FMOD_Studio_HandleBase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool FMOD_Studio_HandleBase_Equals__FMOD_Studio_HandleBase(FMOD_Studio_HandleBase* this__, FMOD_Studio_HandleBase* p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack0_1__;
    int32_t stack0_2__;
    intptr_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase_Equals__FMOD_Studio_HandleBase_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = p;
    if (frame__.stack0_0__ == NULL) goto IL_0012;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->rawPtr;
    frame__.stack1_0__ = p;
    stack1_1__ = frame__.stack1_0__->rawPtr;
    stack0_2__ = (intptr_t)stack0_1__ == (intptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0012:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: FMOD.Studio.HandleBase.GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase_GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_HandleBase* stack0_0__;
} FMOD_Studio_HandleBase_GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t FMOD_Studio_HandleBase_GetHashCode(FMOD_Studio_HandleBase* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t* stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase_GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->rawPtr;
    stack0_2__ = System_IntPtr_ToInt32(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase.op_Equality(FMOD.Studio.HandleBase,FMOD.Studio.HandleBase)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_HandleBase* stack0_0__;
    FMOD_Studio_HandleBase* stack1_0__;
} FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase(FMOD_Studio_HandleBase* a, FMOD_Studio_HandleBase* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    intptr_t stack0_2__;
    intptr_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_0006;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0006:
    frame__.stack0_0__ = a;
    if (frame__.stack0_0__ == NULL) goto IL_000c;
    frame__.stack0_0__ = b;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
IL_000c:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000e:
    frame__.stack0_0__ = a;
    stack0_2__ = frame__.stack0_0__->rawPtr;
    frame__.stack1_0__ = b;
    stack1_1__ = frame__.stack1_0__->rawPtr;
    stack0_1__ = (intptr_t)stack0_2__ == (intptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase.op_Inequality(FMOD.Studio.HandleBase,FMOD.Studio.HandleBase)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_HandleBase* stack0_0__;
    FMOD_Studio_HandleBase* stack1_0__;
} FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase(FMOD_Studio_HandleBase* a, FMOD_Studio_HandleBase* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    stack0_1__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] FMOD.Studio.HandleBase..cctor()

//-------------------
// [3-2] Function body:

void FMOD_Studio_HandleBase__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    stack0_1__ = (int64_t)stack0_0__;
    FMOD_Studio_HandleBase_nextRaw = stack0_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
FMOD_Studio_HandleBase_VTABLE_DECL__ FMOD_Studio_HandleBase_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))FMOD_Studio_HandleBase_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))FMOD_Studio_HandleBase_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_HandleBase, "FMOD.Studio.HandleBase", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_HandleBase), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
