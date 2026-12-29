// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SoundSource

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SoundSource

extern /* private */ void Celeste_SoundSource_set_Playing__System_Boolean(Celeste_SoundSource* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SoundSource

///////////////////////////////////////
// [3] Celeste.SoundSource.get_Playing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_get_Playing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
} Celeste_SoundSource_get_Playing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SoundSource_get_Playing(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_get_Playing_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Playing_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.set_Playing(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_set_Playing__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
} Celeste_SoundSource_set_Playing__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_set_Playing__System_Boolean(Celeste_SoundSource* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_set_Playing__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Playing_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.get_Is3D()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_get_Is3D_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_SoundSource_get_Is3D_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SoundSource_get_Is3D(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_get_Is3D_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5395__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.get_IsOneshot()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_get_IsOneshot_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_SoundSource_get_IsOneshot_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SoundSource_get_IsOneshot(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_get_IsOneshot_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5396__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.get_InstancePlaying()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_get_InstancePlaying_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_SoundSource_get_InstancePlaying_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SoundSource_get_InstancePlaying(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_get_InstancePlaying_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5397__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
} Celeste_SoundSource__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource__ctor(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->DisposeOnTransition = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    System_String* stack1_0__;
} Celeste_SoundSource__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource__ctor__System_String(Celeste_SoundSource* this__, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_SoundSource__ctor(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = path;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_0__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_0__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource..ctor(Microsoft.Xna.Framework.Vector2,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    System_String* stack1_1__;
} Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_SoundSource* this__, Microsoft_Xna_Framework_Vector2 offset, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    untyped_ptr stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_SoundSource__ctor(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = offset;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = path;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_0__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_0__, frame__.stack1_1__, (System_String*)stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundSource.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_SoundSource_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_Added__Monocle_Entity(Celeste_SoundSource* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_SoundSource_UpdateSfxPosition(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.Play(System.String,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Play__System_String_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* eventDescription;
    Celeste_SoundSource* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventDescription* stack0_2__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Entity* stack0_7__;
    System_String* stack1_1__;
    Celeste_SoundSource* stack1_3__;
    Monocle_Entity* stack1_6__;
} Celeste_SoundSource_Play__System_String_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundSource* Celeste_SoundSource_Play__System_String_System_String_System_Single(Celeste_SoundSource* this__, System_String* path, System_String* param, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    FMOD_RESULT stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_0__;
    untyped_ptr stack1_2__;
    FMOD_Studio_EventInstance** stack1_4__;
    bool* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Play__System_String_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = path;
    frame__.stack0_0__->EventName = frame__.stack1_1__;
    frame__.stack0_1__ = path;
    frame__.stack0_2__ = Celeste_Audio_GetEventDescription__System_String(frame__.stack0_1__);
    frame__.eventDescription = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.eventDescription;
    stack1_2__ = NULL;
    stack0_3__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_3__ == false) goto IL_0046;
    frame__.stack0_2__ = frame__.eventDescription;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->instance;
    stack0_4__ = FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF(frame__.stack0_2__, stack1_4__);
    frame__.stack0_2__ = frame__.eventDescription;
    frame__.stack1_3__ = this__;
    stack1_5__ = &frame__.stack1_3__->is3D;
    stack0_4__ = FMOD_Studio_EventDescription_is3D__System_Boolean_REF(frame__.stack0_2__, stack1_5__);
    frame__.stack0_2__ = frame__.eventDescription;
    frame__.stack1_3__ = this__;
    stack1_5__ = &frame__.stack1_3__->isOneshot;
    stack0_4__ = FMOD_Studio_EventDescription_isOneshot__System_Boolean_REF(frame__.stack0_2__, stack1_5__);
IL_0046:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->instance;
    stack1_2__ = NULL;
    stack0_3__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_5__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_3__ == false) goto IL_00ad;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->is3D;
    if (stack0_3__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Position;
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_7__ == NULL) goto IL_007d;
    stack0_6__ = val;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_3__);
    stack1_7__ = frame__.stack1_6__->Position;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_7__);
    val = stack0_6__;
IL_007d:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->instance;
    stack1_7__ = val;
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_7__);
IL_0089:
    frame__.stack0_1__ = param;
    if (frame__.stack0_1__ == NULL) goto IL_009a;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->instance;
    frame__.stack1_1__ = param;
    stack2_0__ = value;
    stack0_4__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_5__, frame__.stack1_1__, stack2_0__);
IL_009a:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->instance;
    stack0_4__ = FMOD_Studio_EventInstance_start(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_SoundSource_set_Playing__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
IL_00ad:
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.Param(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Param__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack1_1__;
} Celeste_SoundSource_Param__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundSource* Celeste_SoundSource_Param__System_String_System_Single(Celeste_SoundSource* this__, System_String* param, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    untyped_ptr stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Param__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_001c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    frame__.stack1_1__ = param;
    stack2_0__ = value;
    stack0_3__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_1__, frame__.stack1_1__, stack2_0__);
IL_001c:
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.Pause()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Pause_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_SoundSource_Pause_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundSource* Celeste_SoundSource_Pause(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Pause_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    stack1_1__ = 1;
    stack0_3__ = FMOD_Studio_EventInstance_setPaused__System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_SoundSource_set_Playing__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.Resume()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Resume_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_SoundSource_Resume_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundSource* Celeste_SoundSource_Resume(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool paused = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    untyped_ptr stack1_0__;
    bool* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Resume_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    stack1_1__ = &paused;
    stack0_3__ = FMOD_Studio_EventInstance_getPaused__System_Boolean_REF(frame__.stack0_1__, stack1_1__);
    stack0_2__ = paused;
    if (stack0_2__ == false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    stack1_2__ = 0;
    stack0_3__ = FMOD_Studio_EventInstance_setPaused__System_Boolean(frame__.stack0_1__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    Celeste_SoundSource_set_Playing__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
IL_0033:
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.Stop(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Stop__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_SoundSource_Stop__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SoundSource* Celeste_SoundSource_Stop__System_Boolean(Celeste_SoundSource* this__, bool allowFadeout)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Stop__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->instance;
    stack1_0__ = allowFadeout;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->instance = (FMOD_Studio_EventInstance*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    Celeste_SoundSource_set_Playing__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SoundSource.UpdateSfxPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_UpdateSfxPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    Monocle_Entity* stack0_4__;
    Celeste_SoundSource* stack1_1__;
    Monocle_Entity* stack1_2__;
} Celeste_SoundSource_UpdateSfxPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_UpdateSfxPosition(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_UpdateSfxPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->is3D;
    if (stack0_1__ == false) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_4__ == NULL) goto IL_0037;
    stack0_3__ = val;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_3__ = frame__.stack1_2__->Position;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    val = stack0_3__;
IL_0037:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->instance;
    stack1_3__ = val;
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
IL_0043:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundSource.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
} Celeste_SoundSource_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_Update(Celeste_SoundSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    FMOD_Studio_PLAYBACK_STATE state;
    memset(&state, 0x00, sizeof state);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_3__;
    FMOD_Studio_PLAYBACK_STATE stack0_4__;
    untyped_ptr stack1_0__;
    FMOD_Studio_PLAYBACK_STATE* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_SoundSource_UpdateSfxPosition(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isOneshot;
    if (stack0_1__ == false) goto IL_001c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ != false) goto IL_001d;
IL_001c:
    il2c_return_unlink(&frame__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->instance;
    stack1_1__ = &state;
    stack0_3__ = FMOD_Studio_EventInstance_getPlaybackState__FMOD_Studio_PLAYBACK_STATE_REF(frame__.stack0_2__, stack1_1__);
    stack0_4__ = state;
    stack1_2__ = 2;
    if (stack0_4__ != stack1_2__) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->instance;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->instance = (FMOD_Studio_EventInstance*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    Celeste_SoundSource_set_Playing__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->RemoveOnOneshotEnd;
    if (stack0_1__ == false) goto IL_0057;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
IL_0057:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundSource.EntityRemoved(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_EntityRemoved__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_SoundSource_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_EntityRemoved__Monocle_Scene(Celeste_SoundSource* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityRemoved__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundSource.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_SoundSource_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_Removed__Monocle_Entity(Celeste_SoundSource* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundSource.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_SoundSource_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_SceneEnd__Monocle_Scene(Celeste_SoundSource* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_SceneEnd__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SoundSource.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SoundSource_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
    Monocle_Entity* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_SoundSource* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_SoundSource* stack2_0__;
    Monocle_Scene* stack2_1__;
} Celeste_SoundSource_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SoundSource_DebugRender__Monocle_Camera(Celeste_SoundSource* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_3__;
    float stack1_4__;
    double stack1_5__;
    float stack2_2__;
    double stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SoundSource_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0021;
    stack0_1__ = val;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    val = stack0_1__;
IL_0021:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->instance;
    stack1_3__ = NULL;
    stack0_4__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_3__, (FMOD_Studio_HandleBase*)stack1_3__);
    if (stack0_4__ == false) goto IL_0067;
    frame__.stack0_0__ = this__;
    stack0_4__ = Celeste_SoundSource_get_Playing(frame__.stack0_0__);
    if (stack0_4__ == false) goto IL_0067;
    stack0_1__ = val;
    stack1_4__ = 4.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack2_0__);
    stack2_2__ = frame__.stack2_1__->RawTimeActive;
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = 1.0f;
    stack2_3__ = il2c_fmod(stack2_2__, stack3_0__);
    stack3_0__ = 16.0f;
    stack2_3__ = (double)stack2_3__ * (double)stack3_0__;
    stack1_5__ = (double)stack1_4__ + (double)stack2_3__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_BlueViolet();
    stack3_1__ = 16;
    Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Int32(stack0_1__, (float)stack1_5__, stack2_4__, stack3_1__);
IL_0067:
    stack0_1__ = val;
    stack0_5__ = stack0_1__.X;
    stack1_4__ = 2.0f;
    stack0_5__ = stack0_5__ - stack1_4__;
    stack1_2__ = val;
    stack1_4__ = stack1_2__.Y;
    stack2_2__ = 2.0f;
    stack1_4__ = stack1_4__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack3_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_BlueViolet();
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_4__, stack2_2__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SoundSource_VTABLE_DECL__ Celeste_SoundSource_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_SoundSource_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Celeste_SoundSource_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Celeste_SoundSource_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Celeste_SoundSource_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Celeste_SoundSource_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SoundSource_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SoundSource, "Celeste.SoundSource", IL2C_TYPE_REFERENCE, sizeof(Celeste_SoundSource), Monocle_Component, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SoundSource, EventName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SoundSource, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SoundSource, instance)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
