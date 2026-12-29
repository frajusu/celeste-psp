// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.EventDescription

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.EventDescription

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* stack0_0__;
    System_String* stack1_1__;
} FMOD_Studio_EventDescription__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_EventDescription__ctor(FMOD_Studio_EventDescription* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->eventIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_0__->path = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = *System_IntPtr_Zero_REF__;
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription..ctor(System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription__ctor__System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* stack0_0__;
    System_String* stack1_1__;
    System_String* stack2_1__;
} FMOD_Studio_EventDescription__ctor__System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_EventDescription__ctor__System_Int32_System_String(FMOD_Studio_EventDescription* this__, int32_t index, System_String* eventPath)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription__ctor__System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->eventIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_0__->path = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    memset(&stack1_2__, 0x00, sizeof(System_IntPtr));
    System_IntPtr__ctor__System_Int32(&stack1_2__, stack1_0__);
    FMOD_Studio_HandleBase__ctor__System_IntPtr((FMOD_Studio_HandleBase*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_0__->eventIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = eventPath;
    frame__.stack2_1__ = frame__.stack1_1__;
    if (frame__.stack2_1__ != NULL) goto IL_0032;
    frame__.stack1_1__ = Scan_string18__;
IL_0032:
    frame__.stack0_0__->path = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription..ctor(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription__ctor__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_EventDescription__ctor__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_EventDescription__ctor__System_IntPtr(FMOD_Studio_EventDescription* this__, intptr_t raw)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription__ctor__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string753__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.get_EventIndex()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription_get_EventIndex_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_EventDescription_get_EventIndex_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t FMOD_Studio_EventDescription_get_EventIndex(FMOD_Studio_EventDescription* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription_get_EventIndex_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string754__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.getPath(System.String&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription_getPath__System_String_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* stack1_0__;
    System_String* stack1_1__;
} FMOD_Studio_EventDescription_getPath__System_String_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventDescription_getPath__System_String_REF(FMOD_Studio_EventDescription* this__, System_String** path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_String** stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription_getPath__System_String_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = path;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->path;
    *stack0_0__ = frame__.stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.isOneshot(System.Boolean&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription_isOneshot__System_Boolean_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* stack1_0__;
} FMOD_Studio_EventDescription_isOneshot__System_Boolean_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventDescription_isOneshot__System_Boolean_REF(FMOD_Studio_EventDescription* this__, bool* oneshot)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription_isOneshot__System_Boolean_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = oneshot;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eventIndex;
    stack2_0__ = 0;
    if (stack1_1__ < stack2_0__) goto IL_001a;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eventIndex;
    stack1_1__ = FMOD_Studio_CelNative_cel_cs_event_isoneshot__System_Int32(stack1_1__);
    stack2_0__ = 0;
    stack1_1__ = (uint32_t)stack1_1__ > (uint32_t)stack2_0__;
    goto IL_001b;
IL_001a:
    stack1_1__ = 0;
IL_001b:
    *stack0_0__ = (bool)stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.is3D(System.Boolean&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription_is3D__System_Boolean_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* stack1_0__;
} FMOD_Studio_EventDescription_is3D__System_Boolean_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventDescription_is3D__System_Boolean_REF(FMOD_Studio_EventDescription* this__, bool* is3D)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription_is3D__System_Boolean_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = is3D;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eventIndex;
    stack2_0__ = 0;
    if (stack1_1__ < stack2_0__) goto IL_001a;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eventIndex;
    stack1_1__ = FMOD_Studio_CelNative_cel_cs_event_is3d__System_Int32(stack1_1__);
    stack2_0__ = 0;
    stack1_1__ = (uint32_t)stack1_1__ > (uint32_t)stack2_0__;
    goto IL_001b;
IL_001a:
    stack1_1__ = 0;
IL_001b:
    *stack0_0__ = (bool)stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.createInstance(FMOD.Studio.EventInstance&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* stack0_0__;
    FMOD_Studio_EventInstance* stack1_1__;
    FMOD_Studio_EventDescription* stack2_0__;
} FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF(FMOD_Studio_EventDescription* this__, FMOD_Studio_EventInstance** instance)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t handle = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    FMOD_Studio_EventInstance** stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->eventIndex;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_000c;
    stack0_1__ = 0;
    goto IL_0017;
IL_000c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->eventIndex;
    stack0_1__ = FMOD_Studio_CelNative_cel_cs_instance_create__System_Int32(stack0_1__);
IL_0017:
    handle = stack0_1__;
    stack0_2__ = instance;
    stack1_0__ = handle;
    frame__.stack2_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(FMOD_Studio_EventInstance);
    FMOD_Studio_EventInstance__ctor__System_Int32_FMOD_Studio_EventDescription(frame__.stack1_1__, stack1_0__, frame__.stack2_0__);
    *stack0_2__ = frame__.stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.loadSampleData()

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventDescription_loadSampleData(FMOD_Studio_EventDescription* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((FMOD_RESULT)stack0_0__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.unloadSampleData()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription_unloadSampleData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_EventDescription_unloadSampleData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventDescription_unloadSampleData(FMOD_Studio_EventDescription* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription_unloadSampleData_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string755__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.EventDescription.getInstanceCount(System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_EventDescription_getInstanceCount__System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_EventDescription_getInstanceCount__System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_EventDescription_getInstanceCount__System_Int32_REF(FMOD_Studio_EventDescription* this__, int32_t* count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_EventDescription_getInstanceCount__System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string756__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as FMOD.Studio.HandleBase)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_EventDescription, "FMOD.Studio.EventDescription", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_EventDescription), FMOD_Studio_HandleBase, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(FMOD_Studio_EventDescription, path)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
