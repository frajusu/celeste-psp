// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerStatue

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerStatue.Hatch

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerStatue_Hatch, "Celeste.SeekerStatue+Hatch", IL2C_TYPE_INTEGER, sizeof(Celeste_SeekerStatue_Hatch), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Distance",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"PlayerRightOfX",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerStatue

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerStatue

extern /* private */ void Celeste_SeekerStatue_BreakOutParticles(Celeste_SeekerStatue* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerStatue

///////////////////////////////////////
// [3] Celeste.SeekerStatue..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerStatue___c__DisplayClass3_0* CS___8__locals0;
    Monocle_Sprite* local1__;
    Celeste_SeekerStatue___c__DisplayClass3_0* stack0_0__;
    Celeste_SeekerStatue* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_EntityData* stack1_0__;
    Celeste_SeekerStatue___c__DisplayClass3_0* stack1_2__;
    Celeste_SeekerStatue* stack1_3__;
    Monocle_Sprite* stack1_5__;
    System_String* stack1_6__;
    System_Action_String_* stack1_7__;
    Celeste_SeekerStatue___c__DisplayClass3_0* stack2_0__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    System_String* stack2_6__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_SeekerStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SeekerStatue* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    Celeste_SeekerStatue_Hatch stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_4__;
    intptr_t stack2_5__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_SeekerStatue___c__DisplayClass3_0);
    Celeste_SeekerStatue___c__DisplayClass3_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = data;
    frame__.stack0_0__->data = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_1__ = offset;
    frame__.stack0_0__->offset = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_2__->data;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = frame__.CS___8__locals0;
    stack2_1__ = frame__.stack2_0__->offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = this__;
    frame__.stack0_0__->seekerStatue = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    stack1_4__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_1__, stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3083__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_3__->sprite = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    frame__.stack1_6__ = Scan_string4257__;
    stack2_4__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    stack2_5__ = (intptr_t)Celeste_SeekerStatue___c__DisplayClass3_0___ctor_b__0__System_String;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_5__);
    frame__.stack0_2__->OnLastFrame = frame__.stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_2__->data;
    frame__.stack2_6__ = Scan_string4258__;
    stack3_2__ = 0;
    stack1_8__ = Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch(frame__.stack1_0__, frame__.stack2_6__, (Celeste_SeekerStatue_Hatch)stack3_2__);
    frame__.stack0_1__->hatch = stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerStatue.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerStatue_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_SeekerStatue* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_12__;
    Monocle_Alarm* stack0_13__;
    System_String* stack1_0__;
    Celeste_SeekerStatue* stack1_1__;
    Celeste_SeekerStatue* stack2_2__;
    System_Action* stack2_3__;
} Celeste_SeekerStatue_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerStatue_Update(Celeste_SeekerStatue* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    int32_t stack0_7__;
    Celeste_SeekerStatue_Hatch stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerStatue_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string4257__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_6__ != false) goto IL_0032;
IL_0031:
    il2c_return_unlink(&frame__);
IL_0032:
    stack0_7__ = 0;
    flag = (bool)stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->hatch;
    if (stack0_8__ != 0) goto IL_0060;
    frame__.stack0_3__ = frame__.entity;
    stack0_9__ = frame__.stack0_3__->Position;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_2__);
    val = stack0_9__;
    stack0_10__ = &val;
    stack0_11__ = Microsoft_Xna_Framework_Vector2_Length(stack0_10__);
    stack1_3__ = 220.0f;
    if (!(stack0_11__ < stack1_3__)) goto IL_0060;
    stack0_7__ = 1;
    flag = (bool)stack0_7__;
    goto IL_007f;
IL_0060:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->hatch;
    stack1_4__ = 1;
    if (stack0_8__ != stack1_4__) goto IL_007f;
    frame__.stack0_3__ = frame__.entity;
    stack0_11__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 32.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_11__ > stack1_3__)) goto IL_007f;
    stack0_7__ = 1;
    flag = (bool)stack0_7__;
IL_007f:
    stack0_6__ = flag;
    if (stack0_6__ == false) goto IL_00c4;
    frame__.stack0_0__ = this__;
    Celeste_SeekerStatue_BreakOutParticles(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string4258__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_0__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_5__ = Scan_string4267__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_12__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.8f;
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_SeekerStatue_BreakOutParticles;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    stack3_0__ = 1;
    frame__.stack0_13__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_3__, frame__.stack2_3__, (Monocle_Alarm_AlarmMode)stack3_0__);
IL_00c4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerStatue.BreakOutParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerStatue_BreakOutParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_SeekerStatue* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_ParticleSystem* stack0_4__;
    Monocle_ParticleType* stack1_2__;
    System_Random* stack2_0__;
} Celeste_SeekerStatue_BreakOutParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerStatue_BreakOutParticles(Celeste_SeekerStatue* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerStatue_BreakOutParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_1__;
    stack0_2__ = 0.0f;
    num = stack0_2__;
    goto IL_005f;
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = num;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -0.034906585f;
    stack4_0__ = 0.034906585f;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 12;
    stack4_1__ = 20;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_0__, stack3_1__, stack4_1__);
    stack2_1__ = (float)stack2_2__;
    stack1_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_1__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    position = stack0_3__;
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_Seeker_P_BreakOut_REF__;
    stack2_3__ = position;
    stack3_0__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_3__, stack3_0__);
    stack0_2__ = num;
    stack1_0__ = 0.17453292f;
    stack0_2__ = stack0_2__ + stack1_0__;
    num = stack0_2__;
IL_005f:
    stack0_2__ = num;
    stack1_0__ = 6.2831855f;
    if (stack0_2__ < stack1_0__) goto IL_000f;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SeekerStatue_VTABLE_DECL__ Celeste_SeekerStatue_VTABLE__ = {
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
    (void (*)(void*))Celeste_SeekerStatue_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SeekerStatue_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerStatue, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SeekerStatue_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerStatue, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerStatue, "Celeste.SeekerStatue", IL2C_TYPE_REFERENCE, sizeof(Celeste_SeekerStatue), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerStatue, Celeste_SeekerStatue_Hatch, hatch)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerStatue, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerStatue, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerStatue, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerStatue

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerStatue.<>c__DisplayClass3_0

extern /* public sealed */ void Celeste_SeekerStatue___c__DisplayClass3_0__ctor(Celeste_SeekerStatue___c__DisplayClass3_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerStatue.<>c__DisplayClass3_0

///////////////////////////////////////
// [3] Celeste.SeekerStatue.<>c__DisplayClass3_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerStatue___c__DisplayClass3_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerStatue___c__DisplayClass3_0* stack0_0__;
} Celeste_SeekerStatue___c__DisplayClass3_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerStatue___c__DisplayClass3_0__ctor(Celeste_SeekerStatue___c__DisplayClass3_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerStatue___c__DisplayClass3_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerStatue.<>c__DisplayClass3_0.<.ctor>b__0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerStatue___c__DisplayClass3_0___ctor_b__0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Seeker* entity;
    System_String* stack0_0__;
    Celeste_SeekerStatue___c__DisplayClass3_0* stack0_2__;
    Celeste_EntityData* stack0_3__;
    Celeste_Seeker* stack0_4__;
    Celeste_SeekerStatue* stack0_5__;
    Monocle_Scene* stack0_6__;
    System_String* stack1_0__;
    Celeste_SeekerStatue___c__DisplayClass3_0* stack1_1__;
    Celeste_Seeker* stack1_3__;
    Celeste_VertexLight* stack1_4__;
} Celeste_SeekerStatue___c__DisplayClass3_0___ctor_b__0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerStatue___c__DisplayClass3_0___ctor_b__0__System_String(Celeste_SeekerStatue___c__DisplayClass3_0* this__, System_String* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerStatue___c__DisplayClass3_0___ctor_b__0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = f;
    frame__.stack1_0__ = Scan_string4258__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->data;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->offset;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_Seeker);
    Celeste_Seeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack0_3__, stack1_2__);
    frame__.stack1_3__ = frame__.stack0_4__;
    frame__.stack1_4__ = frame__.stack1_3__->Light;
    stack2_0__ = 0.0f;
    frame__.stack1_4__->Alpha = stack2_0__;
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->seekerStatue;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_3__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->seekerStatue;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
IL_004b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerStatue___c__DisplayClass3_0, "Celeste.SeekerStatue+<>c__DisplayClass3_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_SeekerStatue___c__DisplayClass3_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerStatue___c__DisplayClass3_0, data)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerStatue___c__DisplayClass3_0, Microsoft_Xna_Framework_Vector2, offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerStatue___c__DisplayClass3_0, seekerStatue)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
