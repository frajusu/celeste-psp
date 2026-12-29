// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DeathEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DeathEffect

///////////////////////////////////////
// [3] Celeste.DeathEffect..ctor(Microsoft.Xna.Framework.Color,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathEffect* stack0_0__;
} Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2_(Celeste_DeathEffect* this__, Microsoft_Xna_Framework_Color color, System_Nullable_Vector2_ offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    System_Nullable_Vector2_* stack1_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.834f;
    frame__.stack0_0__->Duration = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = color;
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = &offset;
    stack1_4__ = System_Nullable_Vector2__get_HasValue(stack1_3__);
    if (stack1_4__ != false) goto IL_002b;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_0032;
IL_002b:
    stack1_3__ = &offset;
    stack1_5__ = System_Nullable_Vector2__get_Value(stack1_3__);
IL_0032:
    frame__.stack0_0__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->Percent = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DeathEffect.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathEffect_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathEffect* stack0_0__;
    System_Action* stack0_2__;
    System_Action_Single_* stack0_3__;
    Celeste_DeathEffect* stack1_1__;
    Celeste_DeathEffect* stack4_0__;
} Celeste_DeathEffect_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathEffect_Update(Celeste_DeathEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathEffect_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Percent;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_002c;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnEnd;
    if (frame__.stack0_2__ == NULL) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnEnd;
    System_Action_Invoke(frame__.stack0_2__);
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Percent;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Duration;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Percent = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnUpdate;
    if (frame__.stack0_3__ == NULL) goto IL_0067;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnUpdate;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Percent;
    System_Action_Single__Invoke__System_Single(frame__.stack0_3__, stack1_0__);
IL_0067:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DeathEffect.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathEffect_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathEffect* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_DeathEffect* stack1_0__;
    Celeste_DeathEffect* stack2_0__;
} Celeste_DeathEffect_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathEffect_Render(Celeste_DeathEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathEffect_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Color;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Percent;
    Celeste_DeathEffect_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_2__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DeathEffect.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathEffect_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Monocle_Ease_Easer* stack0_5__;
    System_String* stack1_2__;
    Monocle_Ease_Easer* stack1_4__;
} Celeste_DeathEffect_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathEffect_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float ease)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);
    float num = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    float stack1_0__;
    double stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathEffect_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = ease;
    stack1_0__ = 10.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Floor__System_Double(stack0_1__);
    stack1_1__ = 2.0;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_1__);
    stack1_1__ = 0.0;
    if (stack0_1__ == stack1_1__) goto IL_0029;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_002a;
IL_0029:
    stack0_2__ = color;
IL_002a:
    color2 = stack0_2__;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string2339__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_2__);
    frame__.mTexture = frame__.stack0_4__;
    stack0_0__ = ease;
    stack1_0__ = 0.5f;
    if (stack0_0__ < stack1_0__) goto IL_0062;
    frame__.stack0_5__ = *Monocle_Ease_CubeOut_REF__;
    stack1_0__ = 1.0f;
    stack2_0__ = ease;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_0__);
    goto IL_0069;
IL_0062:
    stack0_0__ = 0.5f;
    stack1_0__ = ease;
    stack0_0__ = stack0_0__ + stack1_0__;
IL_0069:
    num = stack0_0__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_015b;
IL_0071:
    stack0_6__ = i;
    stack0_0__ = (float)stack0_6__;
    stack1_0__ = 8.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = ease;
    stack2_0__ = 0.25f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 6.2831855f;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack1_4__ = *Monocle_Ease_CubeOut_REF__;
    stack2_0__ = ease;
    stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_4__, stack2_0__);
    stack2_0__ = 24.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_7__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_0__, stack1_0__);
    val = stack0_7__;
    frame__.stack0_4__ = frame__.mTexture;
    stack1_5__ = position;
    stack2_1__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_0__ = num;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_1__);
    frame__.stack0_4__ = frame__.mTexture;
    stack1_5__ = position;
    stack2_1__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_0__ = num;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_1__);
    frame__.stack0_4__ = frame__.mTexture;
    stack1_5__ = position;
    stack2_1__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_0__ = num;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_1__);
    frame__.stack0_4__ = frame__.mTexture;
    stack1_5__ = position;
    stack2_1__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_0__ = num;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_1__);
    stack0_6__ = i;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    i = stack0_6__;
IL_015b:
    stack0_6__ = i;
    stack1_3__ = 8;
    if (stack0_6__ < stack1_3__) goto IL_0071;
    stack0_6__ = 0;
    j = stack0_6__;
    goto IL_01b2;
IL_0167:
    stack0_6__ = j;
    stack0_0__ = (float)stack0_6__;
    stack1_0__ = 8.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = ease;
    stack2_0__ = 0.25f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 6.2831855f;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack1_4__ = *Monocle_Ease_CubeOut_REF__;
    stack2_0__ = ease;
    stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_4__, stack2_0__);
    stack2_0__ = 24.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_7__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_0__, stack1_0__);
    val2 = stack0_7__;
    frame__.stack0_4__ = frame__.mTexture;
    stack1_5__ = position;
    stack2_1__ = val2;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_2__ = color2;
    stack3_0__ = num;
    stack4_0__ = num;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_1__);
    stack0_6__ = j;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    j = stack0_6__;
IL_01b2:
    stack0_6__ = j;
    stack1_3__ = 8;
    if (stack0_6__ < stack1_3__) goto IL_0167;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DeathEffect_VTABLE_DECL__ Celeste_DeathEffect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_DeathEffect_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DeathEffect_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DeathEffect, "Celeste.DeathEffect", IL2C_TYPE_REFERENCE, sizeof(Celeste_DeathEffect), Monocle_Component, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DeathEffect, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DeathEffect, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DeathEffect, OnUpdate)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DeathEffect, OnEnd)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
