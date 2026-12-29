// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGemDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDisplay

extern /* private */ Microsoft_Xna_Framework_Color Celeste_HeartGemDisplay_get_SpriteColor(Celeste_HeartGemDisplay* this__);
extern /* private */ void Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color(Celeste_HeartGemDisplay* this__, Microsoft_Xna_Framework_Color value);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGemDisplay_AppearSequence__Monocle_Sprite(Celeste_HeartGemDisplay* this__, Monocle_Sprite* sprite);
extern /* private */ void Celeste_HeartGemDisplay___ctor_b__11_0__Monocle_Tween(Celeste_HeartGemDisplay* this__, Monocle_Tween* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGemDisplay

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.get_SpriteColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_get_SpriteColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_HeartGemDisplay_get_SpriteColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_HeartGemDisplay_get_SpriteColor(Celeste_HeartGemDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_get_SpriteColor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2949__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.set_SpriteColor(Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* stack0_1__;
    il2c_arraytype(Monocle_Sprite)* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_HeartGemDisplay* stack1_0__;
    il2c_arraytype(Monocle_Sprite)* stack1_1__;
} Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color(Celeste_HeartGemDisplay* this__, Microsoft_Xna_Framework_Color value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0016;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Sprites;
    stack1_3__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Monocle_Sprite*, stack1_3__);
    stack1_4__ = value;
    frame__.stack0_3__->Color = stack1_4__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_0016:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprites;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay..ctor(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay__ctor__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay___c__DisplayClass11_0* CS___8__locals0;
    Celeste_HeartGemDisplay* stack0_0__;
    Celeste_HeartGemDisplay___c__DisplayClass11_0* stack0_1__;
    Monocle_Image* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    Monocle_Tween* stack0_5__;
    il2c_arraytype(Monocle_Sprite)* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_HeartGemDisplay* stack1_1__;
    il2c_arraytype(Monocle_Sprite)* stack1_2__;
    Monocle_Atlas* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Monocle_Image* stack1_6__;
    Monocle_Wiggler* stack1_9__;
    Monocle_Tween* stack1_12__;
    System_Action_Tween_* stack1_13__;
    Celeste_HeartGemDisplay___c__DisplayClass11_0* stack1_14__;
    System_String* stack1_15__;
    System_String* stack2_1__;
    Monocle_SpriteBank* stack2_6__;
    Monocle_Sprite* stack2_7__;
    System_String* stack3_3__;
    System_String* stack4_3__;
} Celeste_HeartGemDisplay__ctor__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay__ctor__System_Int32_System_Boolean(Celeste_HeartGemDisplay* this__, int32_t heartgem, bool hasGem)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    Microsoft_Xna_Framework_Color stack1_7__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Monocle_SimpleCurve stack1_11__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    untyped_ptr stack2_4__;
    intptr_t stack2_5__;
    bool stack2_8__;
    untyped_ptr stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t* stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay__ctor__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeartGemDisplay___c__DisplayClass11_0);
    Celeste_HeartGemDisplay___c__DisplayClass11_0__ctor(frame__.stack0_1__);
    frame__.CS___8__locals0 = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack0_1__->__4__this = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack1_2__ = il2c_new_array(Monocle_Sprite, stack1_0__);
    frame__.stack0_0__->Sprites = frame__.stack1_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0073;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprites;
    stack1_0__ = i;
    frame__.stack2_6__ = *Celeste_GFX_GuiSpriteBank_REF__;
    frame__.stack3_3__ = Scan_string2626__;
    stack4_2__ = &i;
    frame__.stack4_3__ = System_Int32_ToString(stack4_2__);
    frame__.stack3_3__ = System_String_Concat__System_String_System_String(frame__.stack3_3__, frame__.stack4_3__);
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_3__);
    il2c_array_item(frame__.stack0_6__, Monocle_Sprite*, stack1_0__) = frame__.stack2_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprites;
    stack1_0__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_Sprite*, stack1_0__);
    stack1_0__ = heartgem;
    stack2_0__ = i;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    stack2_8__ = hasGem;
    stack1_0__ = stack1_0__ & stack2_8__;
    frame__.stack0_7__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprites;
    stack1_0__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_Sprite*, stack1_0__);
    frame__.stack1_15__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_15__, (bool)stack2_0__, (bool)stack3_4__);
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0073:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprites;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_2__ < stack1_0__) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_1__ = Scan_string2950__;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_6__, frame__.stack1_5__);
    frame__.stack0_0__->bg = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bg;
    stack1_7__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_3__->Color = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bg;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.4f;
    stack2_2__ = 6.0f;
    stack3_0__ = NULL;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack1_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_8__, stack2_2__, (System_Action_Single_*)stack3_0__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->rotateWiggler = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->rotateWiggler;
    stack1_0__ = 1;
    frame__.stack0_4__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_1__ = frame__.CS___8__locals0;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_2__ = 80.0f;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_1__ = -160.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    memset(&stack1_11__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_11__, stack1_10__, stack2_3__, stack3_1__);
    frame__.stack0_1__->curve = stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_4__ = NULL;
    stack3_2__ = 0.4f;
    stack4_0__ = 0;
    frame__.stack1_12__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, (Monocle_Ease_Easer*)stack2_4__, stack3_2__, (bool)stack4_0__);
    frame__.stack0_0__->tween = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tween;
    frame__.stack1_1__ = this__;
    stack2_5__ = (intptr_t)Celeste_HeartGemDisplay___ctor_b__11_0__Monocle_Tween;
    frame__.stack1_13__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_5__->OnStart = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tween;
    frame__.stack1_14__ = frame__.CS___8__locals0;
    stack2_5__ = (intptr_t)Celeste_HeartGemDisplay___c__DisplayClass11_0___ctor_b__1__Monocle_Tween;
    frame__.stack1_13__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_14__, stack2_5__);
    frame__.stack0_5__->OnUpdate = frame__.stack1_13__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.Wiggle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_Wiggle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    il2c_arraytype(Monocle_Sprite)* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_HeartGemDisplay* stack1_0__;
    il2c_arraytype(Monocle_Sprite)* stack1_1__;
    System_String* stack1_4__;
} Celeste_HeartGemDisplay_Wiggle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay_Wiggle(Celeste_HeartGemDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_5__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_Wiggle_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rotateWiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0045;
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprites;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Visible;
    if (stack0_5__ == false) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprites;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_3__);
    frame__.stack1_4__ = Scan_string1154__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprites;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_3__);
    stack1_3__ = 19;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_4__, stack1_3__);
IL_0041:
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_0045:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprites;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_000f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.Appear(Celeste.AreaMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_Appear__Celeste_AreaMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* stack0_0__;
    Monocle_Tween* stack0_1__;
    Monocle_Coroutine* stack0_2__;
    Celeste_HeartGemDisplay* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_HeartGemDisplay* stack2_0__;
    il2c_arraytype(Monocle_Sprite)* stack2_1__;
    Monocle_Sprite* stack2_2__;
} Celeste_HeartGemDisplay_Appear__Celeste_AreaMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay_Appear__Celeste_AreaMode(Celeste_HeartGemDisplay* this__, Celeste_AreaMode mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_3__;
    Celeste_AreaMode stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_Appear__Celeste_AreaMode_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tween;
    Monocle_Tween_Start(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Sprites;
    stack3_0__ = mode;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Monocle_Sprite*, stack3_0__);
    frame__.stack1_1__ = Celeste_HeartGemDisplay_AppearSequence__Monocle_Sprite(frame__.stack1_0__, frame__.stack2_2__);
    stack2_3__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_3__);
    frame__.stack0_0__->routine = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routine;
    stack1_3__ = 1;
    frame__.stack0_2__->UseRawDeltaTime = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.SetCurrentMode(Celeste.AreaMode,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_SetCurrentMode__Celeste_AreaMode_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* stack0_2__;
    il2c_arraytype(Monocle_Sprite)* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_HeartGemDisplay* stack1_0__;
    il2c_arraytype(Monocle_Sprite)* stack1_1__;
} Celeste_HeartGemDisplay_SetCurrentMode__Celeste_AreaMode_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay_SetCurrentMode__Celeste_AreaMode_System_Boolean(Celeste_HeartGemDisplay* this__, Celeste_AreaMode mode, bool has)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    Celeste_AreaMode stack2_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_SetCurrentMode__Celeste_AreaMode_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_001b;
IL_0004:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprites;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_3__);
    stack1_3__ = i;
    stack2_0__ = mode;
    stack1_3__ = (int32_t)stack1_3__ == (int32_t)stack2_0__;
    stack2_1__ = has;
    stack1_3__ = stack1_3__ & stack2_1__;
    frame__.stack0_4__->Visible = (bool)stack1_3__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_001b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprites;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    stack0_1__ = has;
    if (stack0_1__ != false) goto IL_0030;
    frame__.stack0_2__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_2__->routine = (Monocle_Coroutine*)stack1_4__;
IL_0030:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDisplay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Monocle_Wiggler* stack0_3__;
    Monocle_Tween* stack0_5__;
    il2c_arraytype(Monocle_Sprite)* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_HeartGemDisplay* stack1_0__;
    il2c_arraytype(Monocle_Sprite)* stack1_1__;
    Monocle_Sprite* stack1_5__;
    Celeste_HeartGemDisplay* stack2_0__;
} Celeste_HeartGemDisplay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay_Update(Celeste_HeartGemDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->routine;
    if (frame__.stack0_1__ == NULL) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->routine;
    stack0_2__ = frame__.stack0_1__->Active;
    if (stack0_2__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->routine;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->rotateWiggler;
    stack0_2__ = frame__.stack0_3__->Active;
    if (stack0_2__ == false) goto IL_003e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->rotateWiggler;
    frame__.stack0_3__->vptr0__->Update((Monocle_Component*)frame__.stack0_3__);
IL_003e:
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0062;
IL_0042:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprites;
    stack1_3__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_Sprite*, stack1_3__);
    stack0_2__ = frame__.stack0_7__->Active;
    if (stack0_2__ == false) goto IL_005e;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprites;
    stack1_3__ = i;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_Sprite*, stack1_3__);
    frame__.stack0_7__->vptr0__->Update((Monocle_Component*)frame__.stack0_7__);
IL_005e:
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_0062:
    stack0_4__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprites;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_4__ < stack1_3__) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tween;
    if (frame__.stack0_5__ == NULL) goto IL_008d;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tween;
    stack0_2__ = frame__.stack0_5__->Active;
    if (stack0_2__ == false) goto IL_008d;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tween;
    frame__.stack0_5__->vptr0__->Update((Monocle_Component*)frame__.stack0_5__);
IL_008d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->TargetPosition;
    stack3_0__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Position = stack1_4__;
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_0129;
IL_00b3:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprites;
    stack1_3__ = j;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_Sprite*, stack1_3__);
    stack0_8__ = &frame__.stack0_7__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprites;
    stack2_2__ = j;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_1__, Monocle_Sprite*, stack2_2__);
    stack1_6__ = &frame__.stack1_5__->Scale;
    stack1_7__ = stack1_6__->X;
    stack2_3__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_7__, stack2_3__, stack3_0__);
    stack0_8__->X = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprites;
    stack1_3__ = j;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Monocle_Sprite*, stack1_3__);
    stack0_8__ = &frame__.stack0_7__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprites;
    stack2_2__ = j;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_1__, Monocle_Sprite*, stack2_2__);
    stack1_6__ = &frame__.stack1_5__->Scale;
    stack1_7__ = stack1_6__->Y;
    stack2_3__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_7__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_7__, stack2_3__, stack3_0__);
    stack0_8__->Y = stack1_7__;
    stack0_4__ = j;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    j = stack0_4__;
IL_0129:
    stack0_4__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprites;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_4__ < stack1_3__) goto IL_00b3;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDisplay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* stack0_0__;
    Monocle_Image* stack0_1__;
    il2c_arraytype(Monocle_Sprite)* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_HeartGemDisplay* stack1_0__;
    Monocle_Entity* stack1_1__;
    il2c_arraytype(Monocle_Sprite)* stack1_3__;
    Monocle_Wiggler* stack1_6__;
    Celeste_HeartGemDisplay* stack2_0__;
} Celeste_HeartGemDisplay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay_Render(Celeste_HeartGemDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Render((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bg;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_1__->Position = stack1_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_009d;
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprites;
    stack1_5__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_5__);
    stack0_5__ = frame__.stack0_4__->Visible;
    if (stack0_5__ == false) goto IL_0099;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprites;
    stack1_5__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->rotateWiggler;
    stack1_7__ = Monocle_Wiggler_get_Value(frame__.stack1_6__);
    stack2_2__ = 30.0f;
    stack1_7__ = stack1_7__ * stack2_2__;
    stack2_2__ = 0.017453292f;
    stack1_7__ = stack1_7__ * stack2_2__;
    frame__.stack0_4__->Rotation = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprites;
    stack1_5__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->bounce;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprites;
    stack1_5__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_Sprite*, stack1_5__);
    frame__.stack0_4__->vptr0__->Render((Monocle_Component*)frame__.stack0_4__);
IL_0099:
    stack0_2__ = i;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    i = stack0_2__;
IL_009d:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Sprites;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_2__ < stack1_5__) goto IL_002b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.AppearSequence(Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay_AppearSequence__Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay__AppearSequence_d__17* stack0_1__;
    Celeste_HeartGemDisplay__AppearSequence_d__17* stack1_0__;
    Celeste_HeartGemDisplay* stack2_0__;
    Monocle_Sprite* stack2_1__;
} Celeste_HeartGemDisplay_AppearSequence__Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_HeartGemDisplay_AppearSequence__Monocle_Sprite(Celeste_HeartGemDisplay* this__, Monocle_Sprite* sprite)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay_AppearSequence__Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeartGemDisplay__AppearSequence_d__17);
    Celeste_HeartGemDisplay__AppearSequence_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = sprite;
    frame__.stack1_0__->sprite = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_HeartGemDisplay__AppearSequence_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<.ctor>b__11_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay___ctor_b__11_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* stack0_0__;
} Celeste_HeartGemDisplay___ctor_b__11_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay___ctor_b__11_0__Monocle_Tween(Celeste_HeartGemDisplay* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay___ctor_b__11_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HeartGemDisplay_VTABLE_DECL__ Celeste_HeartGemDisplay_VTABLE__ = {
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
    (void (*)(void*))Celeste_HeartGemDisplay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_HeartGemDisplay_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGemDisplay, "Celeste.HeartGemDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGemDisplay), Monocle_Component, 8, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGemDisplay, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay, Sprites)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGemDisplay, Microsoft_Xna_Framework_Vector2, TargetPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay, bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay, rotateWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGemDisplay, Microsoft_Xna_Framework_Vector2, bounce)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay, tween)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGemDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDisplay.<>c__DisplayClass11_0

extern /* public sealed */ void Celeste_HeartGemDisplay___c__DisplayClass11_0__ctor(Celeste_HeartGemDisplay___c__DisplayClass11_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGemDisplay.<>c__DisplayClass11_0

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<>c__DisplayClass11_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay___c__DisplayClass11_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay___c__DisplayClass11_0* stack0_0__;
} Celeste_HeartGemDisplay___c__DisplayClass11_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay___c__DisplayClass11_0__ctor(Celeste_HeartGemDisplay___c__DisplayClass11_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay___c__DisplayClass11_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<>c__DisplayClass11_0.<.ctor>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay___c__DisplayClass11_0___ctor_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay___c__DisplayClass11_0* stack0_0__;
    Celeste_HeartGemDisplay* stack0_1__;
    Celeste_HeartGemDisplay___c__DisplayClass11_0* stack1_0__;
    Monocle_Tween* stack2_0__;
    Monocle_Tween* stack4_0__;
} Celeste_HeartGemDisplay___c__DisplayClass11_0___ctor_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay___c__DisplayClass11_0___ctor_b__1__Monocle_Tween(Celeste_HeartGemDisplay___c__DisplayClass11_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SimpleCurve* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_1__;
    float stack3_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay___c__DisplayClass11_0___ctor_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->curve;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_2__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_1__, stack2_1__);
    frame__.stack0_1__->bounce = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0.0f;
    stack3_0__ = 1.0f;
    frame__.stack4_0__ = t;
    stack4_1__ = Monocle_Tween_get_Percent(frame__.stack4_0__);
    stack5_0__ = 1.5f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack2_1__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack2_1__, stack3_0__, stack4_1__);
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_1__);
    Celeste_HeartGemDisplay_set_SpriteColor__Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGemDisplay___c__DisplayClass11_0, "Celeste.HeartGemDisplay+<>c__DisplayClass11_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGemDisplay___c__DisplayClass11_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGemDisplay___c__DisplayClass11_0, Monocle_SimpleCurve, curve)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay___c__DisplayClass11_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGemDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDisplay.<AppearSequence>d__17

extern /* public sealed */ void Celeste_HeartGemDisplay__AppearSequence_d__17__ctor__System_Int32(Celeste_HeartGemDisplay__AppearSequence_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGemDisplay__AppearSequence_d__17_System_IDisposable_Dispose(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);
extern /* private sealed */ void Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_Reset(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_get_Current(Celeste_HeartGemDisplay__AppearSequence_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGemDisplay.<AppearSequence>d__17

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<AppearSequence>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay__AppearSequence_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay__AppearSequence_d__17* stack0_0__;
} Celeste_HeartGemDisplay__AppearSequence_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay__AppearSequence_d__17__ctor__System_Int32(Celeste_HeartGemDisplay__AppearSequence_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay__AppearSequence_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.HeartGemDisplay.<AppearSequence>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay__AppearSequence_d__17_System_IDisposable_Dispose(Celeste_HeartGemDisplay__AppearSequence_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<AppearSequence>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay__AppearSequence_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay* local1__;
    Celeste_HeartGemDisplay__AppearSequence_d__17* stack0_0__;
    Celeste_HeartGemDisplay* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Image* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    System_String* stack1_1__;
    Celeste_HeartGemDisplay* stack1_4__;
    Monocle_Tween* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
} Celeste_HeartGemDisplay__AppearSequence_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeartGemDisplay__AppearSequence_d__17_MoveNext(Celeste_HeartGemDisplay__AppearSequence_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay__AppearSequence_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_007b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00bc;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_2__ = 0.8f;
    stack2_1__ = 1.4f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    frame__.stack0_3__->Scale = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->tween;
    frame__.stack1_6__ = Monocle_Tween_Wait(frame__.stack1_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack1_2__ = 1.4f;
    stack2_1__ = 0.8f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    frame__.stack0_3__->Scale = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.4f;
    frame__.stack1_7__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack0_4__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->rotateWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = NULL;
    frame__.stack0_2__->routine = (Monocle_Coroutine*)stack1_8__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<AppearSequence>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay__AppearSequence_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGemDisplay__AppearSequence_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<AppearSequence>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_Reset(Celeste_HeartGemDisplay__AppearSequence_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDisplay.<AppearSequence>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDisplay__AppearSequence_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_get_Current(Celeste_HeartGemDisplay__AppearSequence_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_HeartGemDisplay__AppearSequence_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDisplay__AppearSequence_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_HeartGemDisplay__AppearSequence_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDisplay__AppearSequence_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_HeartGemDisplay__AppearSequence_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDisplay__AppearSequence_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGemDisplay__AppearSequence_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGemDisplay__AppearSequence_d__17, "Celeste.HeartGemDisplay+<AppearSequence>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGemDisplay__AppearSequence_d__17), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay__AppearSequence_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay__AppearSequence_d__17, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDisplay__AppearSequence_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDisplay__AppearSequence_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDisplay__AppearSequence_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDisplay__AppearSequence_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
