// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.System

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.System

///////////////////////////////////////
// [3] FMOD.Studio.System..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_System* stack0_0__;
} FMOD_Studio_System__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_System__ctor(FMOD_Studio_System* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    FMOD_Studio_HandleBase__ctor((FMOD_Studio_HandleBase*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System..ctor(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System__ctor__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_System__ctor__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_System__ctor__System_IntPtr(FMOD_Studio_System* this__, intptr_t raw)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System__ctor__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string760__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System.create(FMOD.Studio.System&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System_create__FMOD_Studio_System_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_System* stack1_0__;
} FMOD_Studio_System_create__FMOD_Studio_System_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_create__FMOD_Studio_System_REF(FMOD_Studio_System** studiosystem)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_System** stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System_create__FMOD_Studio_System_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = studiosystem;
    frame__.stack1_0__ = il2c_get_uninitialized_object(FMOD_Studio_System);
    FMOD_Studio_System__ctor(frame__.stack1_0__);
    *stack0_0__ = frame__.stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System.initialize(System.Int32,FMOD.Studio.INITFLAGS,FMOD.INITFLAGS,System.IntPtr)

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_initialize__System_Int32_FMOD_Studio_INITFLAGS_FMOD_INITFLAGS_System_IntPtr(FMOD_Studio_System* this__, int32_t maxchannels, FMOD_Studio_INITFLAGS studioFlags, FMOD_INITFLAGS flags, intptr_t extradriverdata)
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
// [3] FMOD.Studio.System.release()

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_release(FMOD_Studio_System* this__)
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
// [3] FMOD.Studio.System.update()

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_update(FMOD_Studio_System* this__)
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
// [3] FMOD.Studio.System.getEvent(System.String,FMOD.Studio.EventDescription&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System_getEvent__System_String_FMOD_Studio_EventDescription_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    FMOD_Studio_EventDescription* stack1_2__;
    System_String* stack2_0__;
} FMOD_Studio_System_getEvent__System_String_FMOD_Studio_EventDescription_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_getEvent__System_String_FMOD_Studio_EventDescription_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_EventDescription** _event)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t index = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_EventDescription** stack0_0__;
    int32_t stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System_getEvent__System_String_FMOD_Studio_EventDescription_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = _event;
    stack1_0__ = NULL;
    *stack0_0__ = (FMOD_Studio_EventDescription*)stack1_0__;
    frame__.stack0_1__ = path;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    stack0_2__ = 74;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
IL_0009:
    frame__.stack0_1__ = path;
    stack0_2__ = FMOD_Studio_CelNative_cel_cs_find_event__System_String(frame__.stack0_1__);
    index = stack0_2__;
    stack0_2__ = index;
    stack1_1__ = 0;
    if (stack0_2__ >= stack1_1__) goto IL_0017;
    stack0_2__ = 74;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
IL_0017:
    stack0_0__ = _event;
    stack1_1__ = index;
    frame__.stack2_0__ = path;
    frame__.stack1_2__ = il2c_get_uninitialized_object(FMOD_Studio_EventDescription);
    FMOD_Studio_EventDescription__ctor__System_Int32_System_String(frame__.stack1_2__, stack1_1__, frame__.stack2_0__);
    *stack0_0__ = frame__.stack1_2__;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System.getBus(System.String,FMOD.Studio.Bus&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    FMOD_Studio_Bus* stack1_2__;
} FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_Bus** bus)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t index = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_Bus** stack0_0__;
    int32_t stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = bus;
    stack1_0__ = NULL;
    *stack0_0__ = (FMOD_Studio_Bus*)stack1_0__;
    frame__.stack0_1__ = path;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    stack0_2__ = 74;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
IL_0009:
    frame__.stack0_1__ = path;
    stack0_2__ = FMOD_Studio_CelNative_cel_cs_find_bus__System_String(frame__.stack0_1__);
    index = stack0_2__;
    stack0_2__ = index;
    stack1_1__ = 0;
    if (stack0_2__ >= stack1_1__) goto IL_0017;
    stack0_2__ = 74;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
IL_0017:
    stack0_0__ = bus;
    stack1_1__ = index;
    frame__.stack1_2__ = il2c_get_uninitialized_object(FMOD_Studio_Bus);
    FMOD_Studio_Bus__ctor__System_Int32(frame__.stack1_2__, stack1_1__);
    *stack0_0__ = frame__.stack1_2__;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System.getVCA(System.String,FMOD.Studio.VCA&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System_getVCA__System_String_FMOD_Studio_VCA_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    FMOD_Studio_VCA* stack1_2__;
} FMOD_Studio_System_getVCA__System_String_FMOD_Studio_VCA_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_getVCA__System_String_FMOD_Studio_VCA_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_VCA** vca)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t index = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_VCA** stack0_0__;
    int32_t stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System_getVCA__System_String_FMOD_Studio_VCA_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vca;
    stack1_0__ = NULL;
    *stack0_0__ = (FMOD_Studio_VCA*)stack1_0__;
    frame__.stack0_1__ = path;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    stack0_2__ = 74;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
IL_0009:
    frame__.stack0_1__ = path;
    stack0_2__ = FMOD_Studio_CelNative_cel_cs_find_vca__System_String(frame__.stack0_1__);
    index = stack0_2__;
    stack0_2__ = index;
    stack1_1__ = 0;
    if (stack0_2__ >= stack1_1__) goto IL_0017;
    stack0_2__ = 74;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
IL_0017:
    stack0_0__ = vca;
    stack1_1__ = index;
    frame__.stack1_2__ = il2c_get_uninitialized_object(FMOD_Studio_VCA);
    FMOD_Studio_VCA__ctor__System_Int32(frame__.stack1_2__, stack1_1__);
    *stack0_0__ = frame__.stack1_2__;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_2__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System.getBank(System.String,FMOD.Studio.Bank&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System_getBank__System_String_FMOD_Studio_Bank_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_System_getBank__System_String_FMOD_Studio_Bank_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_getBank__System_String_FMOD_Studio_Bank_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_Bank** bank)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System_getBank__System_String_FMOD_Studio_Bank_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string761__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System.setListenerAttributes(System.Int32,FMOD.Studio._3D_ATTRIBUTES)

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_setListenerAttributes__System_Int32_FMOD_Studio__3D_ATTRIBUTES(FMOD_Studio_System* this__, int32_t listener, FMOD_Studio__3D_ATTRIBUTES attributes)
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
// [3] FMOD.Studio.System.loadBankFile(System.String,FMOD.Studio.LOAD_BANK_FLAGS,FMOD.Studio.Bank&)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_System_loadBankFile__System_String_FMOD_Studio_LOAD_BANK_FLAGS_FMOD_Studio_Bank_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bank* stack1_0__;
} FMOD_Studio_System_loadBankFile__System_String_FMOD_Studio_LOAD_BANK_FLAGS_FMOD_Studio_Bank_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_loadBankFile__System_String_FMOD_Studio_LOAD_BANK_FLAGS_FMOD_Studio_Bank_REF(FMOD_Studio_System* this__, System_String* name, FMOD_Studio_LOAD_BANK_FLAGS flags, FMOD_Studio_Bank** bank)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_Bank** stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_System_loadBankFile__System_String_FMOD_Studio_LOAD_BANK_FLAGS_FMOD_Studio_Bank_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = bank;
    frame__.stack1_0__ = il2c_get_uninitialized_object(FMOD_Studio_Bank);
    FMOD_Studio_Bank__ctor(frame__.stack1_0__);
    *stack0_0__ = frame__.stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (FMOD_RESULT)stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.System.unloadAll()

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_System_unloadAll(FMOD_Studio_System* this__)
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

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as FMOD.Studio.HandleBase)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_System, "FMOD.Studio.System", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_System), FMOD_Studio_HandleBase, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
