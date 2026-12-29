// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TestBreathingGame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TestBreathingGame

///////////////////////////////////////
// [3] Celeste.TestBreathingGame..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestBreathingGame__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestBreathingGame* stack0_0__;
    Celeste_BreathingMinigame* stack1_1__;
    Celeste_TestBreathingGame* stack1_2__;
} Celeste_TestBreathingGame__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestBreathingGame__ctor(Celeste_TestBreathingGame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestBreathingGame__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = NULL;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame);
    Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler(frame__.stack1_1__, (bool)stack1_0__, (Celeste_BreathingRumbler*)stack2_0__);
    frame__.stack0_0__->game = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->game;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TestBreathingGame.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestBreathingGame_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TestBreathingGame* stack0_0__;
    Celeste_BreathingMinigame* stack0_1__;
} Celeste_TestBreathingGame_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestBreathingGame_BeforeRender(Celeste_TestBreathingGame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestBreathingGame_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->game;
    Celeste_BreathingMinigame_BeforeRender(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    Monocle_Scene_BeforeRender((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TestBreathingGame.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TestBreathingGame_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Celeste_TestBreathingGame* stack0_1__;
    Celeste_BreathingMinigame* stack0_2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
} Celeste_TestBreathingGame_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TestBreathingGame_Render(Celeste_TestBreathingGame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack4_0__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TestBreathingGame_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->game;
    frame__.stack0_2__->vptr0__->Render((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TestBreathingGame_VTABLE_DECL__ Celeste_TestBreathingGame_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Celeste_TestBreathingGame_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_TestBreathingGame_Render,
    (void (*)(void*))Monocle_Scene_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TestBreathingGame_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TestBreathingGame, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_TestBreathingGame_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TestBreathingGame, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TestBreathingGame, "Celeste.TestBreathingGame", IL2C_TYPE_REFERENCE, sizeof(Celeste_TestBreathingGame), Monocle_Scene, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TestBreathingGame, game)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TestBreathingGame, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TestBreathingGame, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
