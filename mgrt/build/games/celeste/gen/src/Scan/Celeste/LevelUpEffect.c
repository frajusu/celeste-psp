// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelUpEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelUpEffect

extern /* private */ void Celeste_LevelUpEffect___ctor_b__1_0__System_String(Celeste_LevelUpEffect* this__, System_String* _p0_);
extern /* private */ void Celeste_LevelUpEffect___ctor_b__1_1__System_String(Celeste_LevelUpEffect* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelUpEffect

///////////////////////////////////////
// [3] Celeste.LevelUpEffect..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelUpEffect__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_LevelUpEffect* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_LevelUpEffect* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_Action_String_* stack1_4__;
    System_String* stack1_5__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_LevelUpEffect__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelUpEffect__ctor__Microsoft_Xna_Framework_Vector2(Celeste_LevelUpEffect* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    intptr_t stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelUpEffect__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_1__ = Scan_string3371__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Position;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3372__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->sprite = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack2_2__ = (intptr_t)Celeste_LevelUpEffect___ctor_b__1_0__System_String;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_2__);
    frame__.stack0_3__->OnLastFrame = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack2_2__ = (intptr_t)Celeste_LevelUpEffect___ctor_b__1_1__System_String;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_2__);
    frame__.stack0_3__->OnFrameChange = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string3373__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_5__, (bool)stack2_3__, (bool)stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelUpEffect.<.ctor>b__1_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelUpEffect___ctor_b__1_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelUpEffect* stack0_0__;
} Celeste_LevelUpEffect___ctor_b__1_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelUpEffect___ctor_b__1_0__System_String(Celeste_LevelUpEffect* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelUpEffect___ctor_b__1_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelUpEffect.<.ctor>b__1_1(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelUpEffect___ctor_b__1_1__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelUpEffect* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
} Celeste_LevelUpEffect___ctor_b__1_1__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelUpEffect___ctor_b__1_1__System_String(Celeste_LevelUpEffect* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelUpEffect___ctor_b__1_1__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_1__);
    stack1_0__ = 20;
    if (stack0_2__ != stack1_0__) goto IL_001a;
    frame__.stack0_3__ = Scan_string3374__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
IL_001a:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LevelUpEffect_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelUpEffect, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LevelUpEffect_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelUpEffect, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelUpEffect, "Celeste.LevelUpEffect", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelUpEffect), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelUpEffect, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelUpEffect, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelUpEffect, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
