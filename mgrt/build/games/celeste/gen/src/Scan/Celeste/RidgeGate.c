// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RidgeGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RidgeGate

extern /* private */ System_Collections_IEnumerator* Celeste_RidgeGate_EnterSequence__Microsoft_Xna_Framework_Vector2(Celeste_RidgeGate* this__, Microsoft_Xna_Framework_Vector2 moveTo);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RidgeGate

///////////////////////////////////////
// [3] Celeste.RidgeGate..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_0__;
} Celeste_RidgeGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_RidgeGate* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    System_Nullable_Vector2_ stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    System_Nullable_Vector2_ stack5_1__;
    bool stack5_3__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = data;
    stack5_0__ = offset;
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack5_1__, stack5_0__);
    stack4_1__ = Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(frame__.stack4_0__, stack5_1__);
    frame__.stack5_2__ = data;
    frame__.stack6_0__ = Scan_string4367__;
    stack7_0__ = 1;
    stack5_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_2__, frame__.stack6_0__, (bool)stack7_0__);
    Celeste_RidgeGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_1__, stack5_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RidgeGate..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Nullable(Vector2),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate* stack0_0__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Monocle_Image* stack1_4__;
    System_String* stack2_2__;
} Celeste_RidgeGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean(Celeste_RidgeGate* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, System_Nullable_Vector2_ node, bool ridgeImage)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    System_Nullable_Vector2_ stack1_1__;
    float stack2_0__;
    bool stack2_1__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = node;
    frame__.stack0_0__->node = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Game_REF__;
    stack2_1__ = ridgeImage;
    if (stack2_1__ != false) goto IL_0023;
    frame__.stack2_2__ = Scan_string4368__;
    goto IL_0028;
IL_0023:
    frame__.stack2_2__ = Scan_string4369__;
IL_0028:
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_4__, frame__.stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RidgeGate.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_RidgeGate* stack1_1__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
} Celeste_RidgeGate_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate_Awake__Monocle_Scene(Celeste_RidgeGate* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    bool stack1_2__;
    System_Nullable_Vector2_* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->node;
    stack0_2__ = System_Nullable_Vector2__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_0057;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local1__ = (bool)stack3_0__;
    frame__.stack1_1__->Collidable = (bool)stack2_0__;
    stack1_2__ = local1__;
    frame__.stack0_0__->Visible = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    position = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->node;
    stack1_4__ = System_Nullable_Vector2__get_Value(stack1_3__);
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = position;
    frame__.stack1_5__ = Celeste_RidgeGate_EnterSequence__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_1__);
    stack2_0__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
IL_0057:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RidgeGate.EnterSequence(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate_EnterSequence__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate__EnterSequence_d__4* stack0_1__;
    Celeste_RidgeGate__EnterSequence_d__4* stack1_0__;
    Celeste_RidgeGate* stack2_0__;
} Celeste_RidgeGate_EnterSequence__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_RidgeGate_EnterSequence__Microsoft_Xna_Framework_Vector2(Celeste_RidgeGate* this__, Microsoft_Xna_Framework_Vector2 moveTo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate_EnterSequence__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_RidgeGate__EnterSequence_d__4);
    Celeste_RidgeGate__EnterSequence_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = moveTo;
    frame__.stack1_0__->moveTo = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_RidgeGate__EnterSequence_d__4, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_RidgeGate_VTABLE_DECL__ Celeste_RidgeGate_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_RidgeGate_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_RidgeGate_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RidgeGate, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_RidgeGate_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RidgeGate, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RidgeGate, "Celeste.RidgeGate", IL2C_TYPE_REFERENCE, sizeof(Celeste_RidgeGate), Celeste_Solid, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RidgeGate, System_Nullable_Vector2_, node)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RidgeGate, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RidgeGate, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RidgeGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RidgeGate.<>c__DisplayClass4_0

extern /* public sealed */ void Celeste_RidgeGate___c__DisplayClass4_0__ctor(Celeste_RidgeGate___c__DisplayClass4_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RidgeGate.<>c__DisplayClass4_0

///////////////////////////////////////
// [3] Celeste.RidgeGate.<>c__DisplayClass4_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate___c__DisplayClass4_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate___c__DisplayClass4_0* stack0_0__;
} Celeste_RidgeGate___c__DisplayClass4_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate___c__DisplayClass4_0__ctor(Celeste_RidgeGate___c__DisplayClass4_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate___c__DisplayClass4_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RidgeGate.<>c__DisplayClass4_0.<EnterSequence>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate___c__DisplayClass4_0__EnterSequence_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate___c__DisplayClass4_0* stack0_0__;
    Celeste_RidgeGate* stack0_1__;
    Celeste_RidgeGate___c__DisplayClass4_0* stack1_0__;
    Celeste_RidgeGate___c__DisplayClass4_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_RidgeGate___c__DisplayClass4_0__EnterSequence_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate___c__DisplayClass4_0__EnterSequence_b__0__Monocle_Tween(Celeste_RidgeGate___c__DisplayClass4_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate___c__DisplayClass4_0__EnterSequence_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->moveTo;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RidgeGate___c__DisplayClass4_0, "Celeste.RidgeGate+<>c__DisplayClass4_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_RidgeGate___c__DisplayClass4_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RidgeGate___c__DisplayClass4_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RidgeGate___c__DisplayClass4_0, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RidgeGate___c__DisplayClass4_0, Microsoft_Xna_Framework_Vector2, moveTo)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RidgeGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RidgeGate.<EnterSequence>d__4

extern /* public sealed */ void Celeste_RidgeGate__EnterSequence_d__4__ctor__System_Int32(Celeste_RidgeGate__EnterSequence_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_RidgeGate__EnterSequence_d__4_System_IDisposable_Dispose(Celeste_RidgeGate__EnterSequence_d__4* this__);
extern /* private sealed */ System_Object* Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_RidgeGate__EnterSequence_d__4* this__);
extern /* private sealed */ void Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_Reset(Celeste_RidgeGate__EnterSequence_d__4* this__);
extern /* private sealed */ System_Object* Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_get_Current(Celeste_RidgeGate__EnterSequence_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RidgeGate.<EnterSequence>d__4

///////////////////////////////////////
// [3] Celeste.RidgeGate.<EnterSequence>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate__EnterSequence_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate__EnterSequence_d__4* stack0_0__;
} Celeste_RidgeGate__EnterSequence_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate__EnterSequence_d__4__ctor__System_Int32(Celeste_RidgeGate__EnterSequence_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate__EnterSequence_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.RidgeGate.<EnterSequence>d__4.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate__EnterSequence_d__4_System_IDisposable_Dispose(Celeste_RidgeGate__EnterSequence_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.RidgeGate.<EnterSequence>d__4.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate__EnterSequence_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate* local1__;
    Monocle_Tween* tween;
    Celeste_RidgeGate__EnterSequence_d__4* stack0_0__;
    Celeste_RidgeGate* stack0_2__;
    Celeste_RidgeGate___c__DisplayClass4_0* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Tween* stack0_6__;
    Celeste_RidgeGate___c__DisplayClass4_0* stack1_1__;
    Celeste_RidgeGate__EnterSequence_d__4* stack1_2__;
    Celeste_RidgeGate* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Monocle_Ease_Easer* stack1_9__;
    System_Action_Tween_* stack1_10__;
    Monocle_Tween* stack1_11__;
} Celeste_RidgeGate__EnterSequence_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_RidgeGate__EnterSequence_d__4_MoveNext(Celeste_RidgeGate__EnterSequence_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool visible = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    bool stack1_5__;
    float stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate__EnterSequence_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_007f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_RidgeGate___c__DisplayClass4_0);
    Celeste_RidgeGate___c__DisplayClass4_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->moveTo;
    frame__.stack0_3__->moveTo = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 1;
    visible = (bool)stack2_0__;
    stack2_0__ = 1;
    frame__.stack1_3__->Collidable = (bool)stack2_0__;
    stack1_5__ = visible;
    frame__.stack0_2__->Visible = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.25f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_4__ = Scan_string4370__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.25f;
    frame__.stack1_8__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_3__->start = stack1_4__;
    stack0_1__ = 1;
    frame__.stack1_9__ = *Monocle_Ease_CubeOut_REF__;
    stack2_1__ = 1.0f;
    stack3_0__ = 1;
    frame__.stack0_6__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_9__, stack2_1__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_2__ = (intptr_t)Celeste_RidgeGate___c__DisplayClass4_0__EnterSequence_b__0__Monocle_Tween;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_6__->OnUpdate = frame__.stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_11__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.RidgeGate.<EnterSequence>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate__EnterSequence_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_RidgeGate__EnterSequence_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.RidgeGate.<EnterSequence>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_Reset(Celeste_RidgeGate__EnterSequence_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.RidgeGate.<EnterSequence>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RidgeGate__EnterSequence_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_get_Current(Celeste_RidgeGate__EnterSequence_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_RidgeGate__EnterSequence_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RidgeGate__EnterSequence_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_RidgeGate__EnterSequence_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RidgeGate__EnterSequence_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_RidgeGate__EnterSequence_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_RidgeGate__EnterSequence_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RidgeGate__EnterSequence_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_RidgeGate__EnterSequence_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RidgeGate__EnterSequence_d__4, "Celeste.RidgeGate+<EnterSequence>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_RidgeGate__EnterSequence_d__4), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RidgeGate__EnterSequence_d__4, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RidgeGate__EnterSequence_d__4, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RidgeGate__EnterSequence_d__4, Microsoft_Xna_Framework_Vector2, moveTo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RidgeGate__EnterSequence_d__4, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RidgeGate__EnterSequence_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RidgeGate__EnterSequence_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RidgeGate__EnterSequence_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
