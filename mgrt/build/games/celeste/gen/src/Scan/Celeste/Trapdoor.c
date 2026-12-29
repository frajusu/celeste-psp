// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Trapdoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Trapdoor

extern /* private */ void Celeste_Trapdoor_Open__Celeste_Player(Celeste_Trapdoor* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Trapdoor_OpenFromBottom(Celeste_Trapdoor* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Trapdoor

///////////////////////////////////////
// [3] Celeste.Trapdoor..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_PlayerCollider* local1__;
    Celeste_LightOcclude* local2__;
    Celeste_Trapdoor* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_Trapdoor* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_5__;
    Monocle_Hitbox* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    Celeste_LightOcclude* stack1_9__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_Trapdoor* stack2_5__;
    System_Action_Player_* stack2_6__;
    Celeste_PlayerCollider* stack2_7__;
    Celeste_LightOcclude* stack2_9__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_PlayerCollider* stack3_6__;
    Celeste_LightOcclude* stack3_7__;
} Celeste_Trapdoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trapdoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Trapdoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Rectangle stack2_8__;
    int32_t stack3_2__;
    float stack3_3__;
    intptr_t stack3_4__;
    untyped_ptr stack3_5__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3066__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->sprite = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_6__ = 6.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 24.0f;
    stack2_4__ = 4.0f;
    stack3_3__ = 0.0f;
    stack4_0__ = 6.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_4__, stack3_3__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_5__ = this__;
    stack3_4__ = (intptr_t)Celeste_Trapdoor_Open__Celeste_Player;
    frame__.stack2_6__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack2_5__, stack3_4__);
    stack3_5__ = NULL;
    stack4_1__ = NULL;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack2_7__, frame__.stack2_6__, (Monocle_Collider*)stack3_5__, (Monocle_Collider*)stack4_1__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_6__;
    frame__.stack1_3__->playerCollider = frame__.stack2_7__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_3__ = 0;
    stack3_2__ = 6;
    stack4_2__ = 24;
    stack5_0__ = 2;
    memset(&stack2_8__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_8__, stack2_3__, stack3_2__, stack4_2__, stack5_0__);
    stack3_3__ = 1.0f;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__Microsoft_Xna_Framework_Rectangle_System_Single(frame__.stack2_9__, stack2_8__, stack3_3__);
    frame__.stack3_7__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_7__;
    frame__.stack1_3__->occluder = frame__.stack2_9__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Trapdoor.Open(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor_Open__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trapdoor* stack0_0__;
    Celeste_LightOcclude* stack0_1__;
    Celeste_Player* stack0_2__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_Trapdoor* stack1_2__;
    System_String* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
} Celeste_Trapdoor_Open__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trapdoor_Open__Celeste_Player(Celeste_Trapdoor* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor_Open__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->occluder;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = player;
    stack0_3__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_3__->Y;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_0049;
    frame__.stack0_5__ = Scan_string4812__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_0049:
    frame__.stack0_5__ = Scan_string4814__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = Celeste_Trapdoor_OpenFromBottom(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Trapdoor.OpenFromBottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor_OpenFromBottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trapdoor__OpenFromBottom_d__5* stack0_1__;
    Celeste_Trapdoor__OpenFromBottom_d__5* stack1_0__;
    Celeste_Trapdoor* stack2_0__;
} Celeste_Trapdoor_OpenFromBottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Trapdoor_OpenFromBottom(Celeste_Trapdoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor_OpenFromBottom_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Trapdoor__OpenFromBottom_d__5);
    Celeste_Trapdoor__OpenFromBottom_d__5__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Trapdoor__OpenFromBottom_d__5, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Trapdoor_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Trapdoor, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Trapdoor_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Trapdoor, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Trapdoor, "Celeste.Trapdoor", IL2C_TYPE_REFERENCE, sizeof(Celeste_Trapdoor), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Trapdoor, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Trapdoor, playerCollider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Trapdoor, occluder)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Trapdoor, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Trapdoor, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Trapdoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Trapdoor.<OpenFromBottom>d__5

extern /* public sealed */ void Celeste_Trapdoor__OpenFromBottom_d__5__ctor__System_Int32(Celeste_Trapdoor__OpenFromBottom_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Trapdoor__OpenFromBottom_d__5_System_IDisposable_Dispose(Celeste_Trapdoor__OpenFromBottom_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Trapdoor__OpenFromBottom_d__5* this__);
extern /* private sealed */ void Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_Reset(Celeste_Trapdoor__OpenFromBottom_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_get_Current(Celeste_Trapdoor__OpenFromBottom_d__5* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Trapdoor.<OpenFromBottom>d__5

///////////////////////////////////////
// [3] Celeste.Trapdoor.<OpenFromBottom>d__5..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor__OpenFromBottom_d__5__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trapdoor__OpenFromBottom_d__5* stack0_0__;
} Celeste_Trapdoor__OpenFromBottom_d__5__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trapdoor__OpenFromBottom_d__5__ctor__System_Int32(Celeste_Trapdoor__OpenFromBottom_d__5* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor__OpenFromBottom_d__5__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Trapdoor.<OpenFromBottom>d__5.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Trapdoor__OpenFromBottom_d__5_System_IDisposable_Dispose(Celeste_Trapdoor__OpenFromBottom_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Trapdoor.<OpenFromBottom>d__5.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor__OpenFromBottom_d__5_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trapdoor* local1__;
    Celeste_Trapdoor__OpenFromBottom_d__5* stack0_0__;
    Celeste_Trapdoor* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_Trapdoor* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_String* stack1_6__;
    System_String* stack2_0__;
} Celeste_Trapdoor__OpenFromBottom_d__5_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Trapdoor__OpenFromBottom_d__5_MoveNext(Celeste_Trapdoor__OpenFromBottom_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor__OpenFromBottom_d__5_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0062;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0082;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_1__ = -1.0f;
    stack0_4__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->sprite;
    frame__.stack2_0__ = Scan_string5569__;
    stack3_0__ = 0;
    frame__.stack1_4__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_3__, frame__.stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0082:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack1_1__ = -1.0f;
    frame__.stack0_3__->Rate = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->sprite;
    frame__.stack2_0__ = Scan_string5569__;
    stack3_0__ = 1;
    frame__.stack1_4__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_3__, frame__.stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_1__ = 1.0f;
    stack0_4__->Y = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack1_1__ = 1.0f;
    frame__.stack0_3__->Rate = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_6__ = Scan_string2007__;
    stack2_1__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Trapdoor.<OpenFromBottom>d__5.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trapdoor__OpenFromBottom_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Trapdoor__OpenFromBottom_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Trapdoor.<OpenFromBottom>d__5.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_Reset(Celeste_Trapdoor__OpenFromBottom_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Trapdoor.<OpenFromBottom>d__5.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trapdoor__OpenFromBottom_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_get_Current(Celeste_Trapdoor__OpenFromBottom_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Trapdoor__OpenFromBottom_d__5_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Trapdoor__OpenFromBottom_d__5, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Trapdoor__OpenFromBottom_d__5_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Trapdoor__OpenFromBottom_d__5, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Trapdoor__OpenFromBottom_d__5_MoveNext,
    .Reset = (void (*)(void*))Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Trapdoor__OpenFromBottom_d__5, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Trapdoor__OpenFromBottom_d__5, "Celeste.Trapdoor+<OpenFromBottom>d__5", IL2C_TYPE_REFERENCE, sizeof(Celeste_Trapdoor__OpenFromBottom_d__5), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Trapdoor__OpenFromBottom_d__5, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Trapdoor__OpenFromBottom_d__5, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Trapdoor__OpenFromBottom_d__5, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Trapdoor__OpenFromBottom_d__5, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Trapdoor__OpenFromBottom_d__5, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
