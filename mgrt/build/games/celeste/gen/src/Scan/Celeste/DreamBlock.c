// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DreamBlock

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_activeBackColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_activeBackColor_REF__ (Celeste_DreamBlock_activeBackColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_disabledBackColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_disabledBackColor_REF__ (Celeste_DreamBlock_disabledBackColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_activeLineColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_activeLineColor_REF__ (Celeste_DreamBlock_activeLineColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_disabledLineColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_disabledLineColor_REF__ (Celeste_DreamBlock_disabledLineColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamBlock

extern /* private */ void Celeste_DreamBlock_OneUseDestroy(Celeste_DreamBlock* this__);
extern /* private */ bool Celeste_DreamBlock_TryActorWiggleUp__Monocle_Entity(Celeste_DreamBlock* this__, Monocle_Entity* actor);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_DreamBlock_PutInside__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* private */ void Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, float offset);
extern /* private */ float Celeste_DreamBlock_LineAmplitude__System_Single_System_Single(Celeste_DreamBlock* this__, float seed, float index);
extern /* private */ float Celeste_DreamBlock_Lerp__System_Single_System_Single_System_Single(Celeste_DreamBlock* this__, float a, float b, float percent);
static void Celeste_DreamBlock__cctor(void);
extern /* private */ void Celeste_DreamBlock__Activate_b__34_0__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 t);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DreamBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_DreamBlock_activeBackColor = { };
static Microsoft_Xna_Framework_Color Celeste_DreamBlock_disabledBackColor = { };
static Microsoft_Xna_Framework_Color Celeste_DreamBlock_activeLineColor = { };
static Microsoft_Xna_Framework_Color Celeste_DreamBlock_disabledLineColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DreamBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DreamBlock_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_DreamBlock__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_DreamBlock_activeBackColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamBlock__TryIntialize__();
    }
    return &Celeste_DreamBlock_activeBackColor;
}

Microsoft_Xna_Framework_Color* Celeste_DreamBlock_disabledBackColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamBlock__TryIntialize__();
    }
    return &Celeste_DreamBlock_disabledBackColor;
}

Microsoft_Xna_Framework_Color* Celeste_DreamBlock_activeLineColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamBlock__TryIntialize__();
    }
    return &Celeste_DreamBlock_activeLineColor;
}

Microsoft_Xna_Framework_Color* Celeste_DreamBlock_disabledLineColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamBlock__TryIntialize__();
    }
    return &Celeste_DreamBlock_disabledLineColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamBlock

///////////////////////////////////////
// [3] Celeste.DreamBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Nullable(Vector2),System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
    System_Random* stack1_1__;
    il2c_arraytype(Monocle_MTexture)* stack1_6__;
    il2c_arraytype(Monocle_MTexture)* stack2_1__;
    Monocle_Atlas* stack4_1__;
    Monocle_MTexture* stack4_2__;
    System_String* stack5_0__;
} Celeste_DreamBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_System_Boolean_System_Boolean(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, System_Nullable_Vector2_ node, bool fastMoving, bool oneUse, bool below)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    System_Nullable_Vector2_ stack1_4__;
    bool stack1_5__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    int32_t stack8_0__;
    untyped_ptr stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->whiteHeight = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->wobbleFrom = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->wobbleTo = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_2__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -11000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = node;
    frame__.stack0_0__->node = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = fastMoving;
    frame__.stack0_0__->fastMoving = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = oneUse;
    frame__.stack0_0__->oneUse = stack1_5__;
    stack0_1__ = below;
    if (stack0_1__ == false) goto IL_0071;
    frame__.stack0_0__ = this__;
    stack1_3__ = 5000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
IL_0071:
    frame__.stack0_0__ = this__;
    stack1_3__ = 11;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 4;
    frame__.stack1_6__ = il2c_new_array(Monocle_MTexture, stack1_3__);
    frame__.stack2_1__ = frame__.stack1_6__;
    stack3_1__ = 0;
    frame__.stack4_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string2539__;
    frame__.stack4_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_1__, frame__.stack5_0__);
    stack5_1__ = 14;
    stack6_0__ = 0;
    stack7_0__ = 7;
    stack8_0__ = 7;
    stack9_0__ = NULL;
    frame__.stack4_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack4_2__, stack5_1__, stack6_0__, stack7_0__, stack8_0__, (Monocle_MTexture*)stack9_0__);
    il2c_array_item(frame__.stack2_1__, Monocle_MTexture*, stack3_1__) = frame__.stack4_2__;
    frame__.stack2_1__ = frame__.stack1_6__;
    stack3_1__ = 1;
    frame__.stack4_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string2539__;
    frame__.stack4_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_1__, frame__.stack5_0__);
    stack5_1__ = 7;
    stack6_0__ = 0;
    stack7_0__ = 7;
    stack8_0__ = 7;
    stack9_0__ = NULL;
    frame__.stack4_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack4_2__, stack5_1__, stack6_0__, stack7_0__, stack8_0__, (Monocle_MTexture*)stack9_0__);
    il2c_array_item(frame__.stack2_1__, Monocle_MTexture*, stack3_1__) = frame__.stack4_2__;
    frame__.stack2_1__ = frame__.stack1_6__;
    stack3_1__ = 2;
    frame__.stack4_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string2539__;
    frame__.stack4_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_1__, frame__.stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    stack7_0__ = 7;
    stack8_0__ = 7;
    stack9_0__ = NULL;
    frame__.stack4_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack4_2__, stack5_1__, stack6_0__, stack7_0__, stack8_0__, (Monocle_MTexture*)stack9_0__);
    il2c_array_item(frame__.stack2_1__, Monocle_MTexture*, stack3_1__) = frame__.stack4_2__;
    frame__.stack2_1__ = frame__.stack1_6__;
    stack3_1__ = 3;
    frame__.stack4_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string2539__;
    frame__.stack4_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_1__, frame__.stack5_0__);
    stack5_1__ = 7;
    stack6_0__ = 0;
    stack7_0__ = 7;
    stack8_0__ = 7;
    stack9_0__ = NULL;
    frame__.stack4_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack4_2__, stack5_1__, stack6_0__, stack7_0__, stack8_0__, (Monocle_MTexture*)stack9_0__);
    il2c_array_item(frame__.stack2_1__, Monocle_MTexture*, stack3_1__) = frame__.stack4_2__;
    frame__.stack0_0__->particleTextures = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_0__;
    Celeste_EntityData* stack6_1__;
    System_String* stack7_1__;
    Celeste_EntityData* stack7_2__;
    System_String* stack8_1__;
} Celeste_DreamBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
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
    bool stack6_2__;
    int32_t stack7_0__;
    bool stack7_3__;
    int32_t stack8_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    frame__.stack6_0__ = Scan_string2540__;
    stack7_0__ = 0;
    stack5_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_2__, frame__.stack6_0__, (bool)stack7_0__);
    frame__.stack6_1__ = data;
    frame__.stack7_1__ = Scan_string2541__;
    stack8_0__ = 0;
    stack6_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_1__, frame__.stack7_1__, (bool)stack8_0__);
    frame__.stack7_2__ = data;
    frame__.stack8_1__ = Scan_string2542__;
    stack9_0__ = 0;
    stack7_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack7_2__, frame__.stack8_1__, (bool)stack9_0__);
    Celeste_DreamBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_1__, stack5_3__, stack6_2__, stack7_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamBlock.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock___c__DisplayClass22_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_LightOcclude* local3__;
    Celeste_DreamBlock___c__DisplayClass22_0* stack0_0__;
    Celeste_DreamBlock* stack0_1__;
    Monocle_Tween* stack0_7__;
    Celeste_DreamBlock* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_DreamBlock___c__DisplayClass22_0* stack1_8__;
    Monocle_Ease_Easer* stack1_10__;
    System_Action_Tween_* stack1_11__;
    Monocle_Tween* stack1_12__;
    Celeste_LightOcclude* stack1_13__;
    Celeste_LightOcclude* stack2_2__;
    Celeste_LightOcclude* stack3_1__;
} Celeste_DreamBlock_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_Added__Monocle_Scene(Celeste_DreamBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Nullable_Vector2_* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    Celeste_PlayerInventory* stack1_4__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    System_Nullable_Vector2_* stack1_7__;
    float stack1_9__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_DreamBlock___c__DisplayClass22_0);
    Celeste_DreamBlock___c__DisplayClass22_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    stack1_4__ = &frame__.stack1_3__->Inventory;
    stack1_5__ = stack1_4__->DreamDash;
    frame__.stack0_1__->playerHasDreamDash = stack1_5__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->playerHasDreamDash;
    if (stack0_2__ == false) goto IL_00b0;
    frame__.stack0_1__ = this__;
    stack0_3__ = &frame__.stack0_1__->node;
    stack0_2__ = System_Nullable_Vector2__get_HasValue(stack0_3__);
    if (stack0_2__ == false) goto IL_00b0;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->start = stack1_6__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_7__ = &frame__.stack1_0__->node;
    stack1_6__ = System_Nullable_Vector2__get_Value(stack1_7__);
    frame__.stack0_0__->end = stack1_6__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_4__ = frame__.stack0_0__->start;
    frame__.stack1_8__ = frame__.CS___8__locals0;
    stack1_6__ = frame__.stack1_8__->end;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_6__);
    stack1_9__ = 12.0f;
    stack0_5__ = stack0_5__ / stack1_9__;
    num = stack0_5__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->fastMoving;
    if (stack0_2__ == false) goto IL_0089;
    stack0_5__ = num;
    stack1_9__ = 3.0f;
    stack0_5__ = stack0_5__ / stack1_9__;
    num = stack0_5__;
IL_0089:
    stack0_6__ = 4;
    frame__.stack1_10__ = *Monocle_Ease_SineInOut_REF__;
    stack2_0__ = num;
    stack3_0__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_6__, frame__.stack1_10__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween;
    frame__.stack1_8__ = frame__.CS___8__locals0;
    stack2_1__ = (intptr_t)Celeste_DreamBlock___c__DisplayClass22_0__Added_b__0__Monocle_Tween;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_8__, stack2_1__);
    frame__.stack0_7__->OnUpdate = frame__.stack1_11__;
    frame__.stack0_1__ = this__;
    frame__.stack1_12__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_12__);
IL_00b0:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->playerHasDreamDash;
    if (stack0_2__ != false) goto IL_00d1;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1.0f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack2_2__, stack2_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_0__->occlude = frame__.stack2_2__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_13__);
IL_00d1:
    frame__.stack0_1__ = this__;
    Celeste_DreamBlock_Setup(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.Setup()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_Setup_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
    il2c_arraytype(Celeste_DreamBlock_DreamParticle)* stack0_2__;
    Celeste_DreamBlock* stack1_0__;
    il2c_arraytype(Celeste_DreamBlock_DreamParticle)* stack1_3__;
    System_Random* stack1_5__;
    Celeste_DreamBlock* stack2_1__;
    System_Random* stack2_2__;
    System_String* stack2_4__;
    Celeste_DreamBlock* stack3_1__;
    il2c_arraytype(Celeste_DreamBlock_DreamParticle)* stack3_3__;
    System_String* stack3_5__;
    System_String* stack4_2__;
} Celeste_DreamBlock_Setup_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_Setup(Celeste_DreamBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DreamBlock_DreamParticle* stack0_3__;
    bool stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Color stack1_7__;
    float stack2_0__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    int32_t stack3_2__;
    Celeste_DreamBlock_DreamParticle* stack3_4__;
    Microsoft_Xna_Framework_Color stack3_6__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_3__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_Setup_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 0.25f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack1_2__ = (int32_t)stack1_1__;
    frame__.stack1_3__ = il2c_new_array(Celeste_DreamBlock_DreamParticle, stack1_2__);
    frame__.stack0_0__->particles = frame__.stack1_3__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_01ca;
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_5__, stack2_0__);
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_2__, stack3_0__);
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_1__, stack2_0__);
    stack0_3__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 0;
    stack3_2__ = 1;
    stack4_0__ = 1;
    stack5_0__ = 2;
    stack6_0__ = 2;
    stack7_0__ = 2;
    stack1_2__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_5__, stack2_3__, stack3_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    stack0_3__->Layer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_5__);
    stack0_3__->TimeOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    stack1_7__ = Microsoft_Xna_Framework_Color_get_LightGray();
    stack2_0__ = 0.5f;
    frame__.stack3_1__ = this__;
    frame__.stack3_3__ = frame__.stack3_1__->particles;
    stack4_0__ = i;
    stack3_4__ = il2c_array_itemptr(frame__.stack3_3__, Celeste_DreamBlock_DreamParticle, stack4_0__);
    stack3_2__ = stack3_4__->Layer;
    stack3_0__ = (float)stack3_2__;
    stack4_1__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack4_1__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_0__);
    stack0_3__->Color = stack1_7__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->playerHasDreamDash;
    if (stack0_4__ == false) goto IL_01c6;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    stack0_1__ = stack0_3__->Layer;
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0117;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0152;
    if ((uint32_t)stack0_1__ == 2u) goto IL_018d;
    goto IL_01c6;
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = Scan_string2543__;
    stack2_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_4__);
    frame__.stack3_5__ = Scan_string2544__;
    stack3_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_5__);
    frame__.stack4_2__ = Scan_string2545__;
    stack4_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_2__);
    stack1_7__ = Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack1_5__, stack2_5__, stack3_6__, stack4_3__);
    stack0_3__->Color = stack1_7__;
    goto IL_01c6;
IL_0152:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = Scan_string2546__;
    stack2_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_4__);
    frame__.stack3_5__ = Scan_string2547__;
    stack3_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_5__);
    frame__.stack4_2__ = Scan_string2548__;
    stack4_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_2__);
    stack1_7__ = Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack1_5__, stack2_5__, stack3_6__, stack4_3__);
    stack0_3__->Color = stack1_7__;
    goto IL_01c6;
IL_018d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_DreamBlock_DreamParticle, stack1_2__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = Scan_string2549__;
    stack2_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_4__);
    frame__.stack3_5__ = Scan_string2550__;
    stack3_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_5__);
    frame__.stack4_2__ = Scan_string2551__;
    stack4_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_2__);
    stack1_7__ = Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack1_5__, stack2_5__, stack3_6__, stack4_3__);
    stack0_3__->Color = stack1_7__;
IL_01c6:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_01ca:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_2__) goto IL_0032;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.OnPlayerExit(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_OnPlayerExit__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_DreamBlock* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_DreamBlock* stack2_1__;
} Celeste_DreamBlock_OnPlayerExit__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_OnPlayerExit__Celeste_Player(Celeste_DreamBlock* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_OnPlayerExit__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Speed;
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_0__ = 16;
    stack3_0__ = NULL;
    Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(stack0_1__, stack1_2__, stack2_0__, (Monocle_ParticleType*)stack3_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = player;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_0__ = 4.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack0_3__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_0__, stack2_2__);
    if (stack0_3__ == false) goto IL_004d;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    val = stack0_1__;
    goto IL_00d6;
IL_004d:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = player;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_0__ = 4.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack0_3__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_0__, stack2_2__);
    if (stack0_3__ == false) goto IL_007d;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    goto IL_00d6;
IL_007d:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = player;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_0__ = 4.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack0_3__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_0__, stack2_2__);
    if (stack0_3__ == false) goto IL_00a8;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    val = stack0_1__;
    goto IL_00d6;
IL_00a8:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = player;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_0__ = 4.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack0_3__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_0__, stack2_2__);
    if (stack0_3__ == false) goto IL_00d6;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
IL_00d6:
    stack0_1__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->oneUse;
    if (stack0_3__ == false) goto IL_00f0;
    frame__.stack0_2__ = this__;
    Celeste_DreamBlock_OneUseDestroy(frame__.stack0_2__);
IL_00f0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.OneUseDestroy()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_OneUseDestroy_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
    Celeste_DreamBlock* stack1_0__;
} Celeste_DreamBlock_OneUseDestroy_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_OneUseDestroy(Celeste_DreamBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_OneUseDestroy_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->Visible = (bool)stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Collidable = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Platform_DisableStaticMovers((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
    Celeste_DreamBlock* stack1_0__;
    System_Random* stack1_2__;
} Celeste_DreamBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_Update(Celeste_DreamBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerHasDreamDash;
    if (stack0_1__ == false) goto IL_007f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->animTimer;
    stack2_0__ = 6.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!mgrt_anim_disabled()) frame__.stack0_0__->animTimer = stack1_1__; /* cel_anim_option */
    if (!mgrt_anim_disabled()) { /* cel_anim_wobble */
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wobbleEase;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->wobbleEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->wobbleEase;
    stack1_1__ = 1.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->wobbleEase = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wobbleTo;
    frame__.stack0_0__->wobbleFrom = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->wobbleTo = stack1_1__;
    }
IL_0077:
    frame__.stack0_0__ = this__;
    stack1_3__ = 12;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_3__;
IL_007f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.BlockedCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_BlockedCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DreamBlock_BlockedCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DreamBlock_BlockedCheck(Celeste_DreamBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_BlockedCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2552__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.TryActorWiggleUp(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_TryActorWiggleUp__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DreamBlock_TryActorWiggleUp__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DreamBlock_TryActorWiggleUp__Monocle_Entity(Celeste_DreamBlock* this__, Monocle_Entity* actor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_TryActorWiggleUp__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2553__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Monocle_MTexture* mTexture;
    Celeste_DreamBlock* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    il2c_arraytype(Celeste_DreamBlock_DreamParticle)* stack0_7__;
    il2c_arraytype(Monocle_MTexture)* stack0_11__;
    Monocle_MTexture* stack0_12__;
    Monocle_Camera* stack1_0__;
    Celeste_DreamBlock* stack1_2__;
    il2c_arraytype(Celeste_DreamBlock_DreamParticle)* stack1_4__;
    Celeste_DreamBlock* stack2_0__;
    Celeste_DreamBlock* stack3_0__;
    Celeste_DreamBlock* stack4_0__;
    Celeste_DreamBlock* stack5_0__;
} Celeste_DreamBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_Render(Celeste_DreamBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;
    int32_t layer = 0;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t num2 = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    int32_t stack0_6__;
    Celeste_DreamBlock_DreamParticle* stack0_8__;
    Microsoft_Xna_Framework_Color stack0_9__;
    double stack0_10__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    uintptr_t stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    bool stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    bool stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack4_3__;
    int32_t stack4_4__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    frame__.camera = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Left(frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_0044;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Right(frame__.stack1_0__);
    if (stack0_3__ > stack1_1__) goto IL_0044;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Top(frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_0044;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Bottom(frame__.stack1_0__);
    if (!(stack0_3__ > stack1_1__)) goto IL_0045;
IL_0044:
    il2c_return_unlink(&frame__);
IL_0045:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->shake;
    stack0_3__ = stack0_4__->X;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack0_3__ = stack0_3__ + stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->shake;
    stack1_1__ = stack1_3__->Y;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->playerHasDreamDash;
    if (stack4_1__ != false) goto IL_0084;
    stack4_2__ = *Celeste_DreamBlock_disabledBackColor_REF__;
    goto IL_0089;
IL_0084:
    stack4_2__ = *Celeste_DreamBlock_activeBackColor_REF__;
IL_0089:
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_5__ = Monocle_Camera_get_Position(frame__.stack0_2__);
    position = stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0282;
IL_00a6:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_DreamBlock_DreamParticle, stack1_6__);
    stack0_6__ = stack0_8__->Layer;
    layer = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_DreamBlock_DreamParticle, stack1_6__);
    stack0_5__ = stack0_8__->Position;
    position2 = stack0_5__;
    stack0_5__ = position2;
    stack1_7__ = position;
    stack2_1__ = 0.3f;
    stack3_1__ = 0.25f;
    stack4_4__ = layer;
    stack4_3__ = (float)stack4_4__;
    stack3_1__ = stack3_1__ * stack4_3__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_7__);
    position2 = stack0_5__;
    frame__.stack0_0__ = this__;
    stack1_7__ = position2;
    stack0_5__ = Celeste_DreamBlock_PutInside__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_7__);
    position2 = stack0_5__;
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.X;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->shake;
    stack1_1__ = stack1_3__->X;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_7__ = position;
    stack1_1__ = stack1_7__.X;
    stack2_1__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_3__ < stack1_1__) goto IL_027e;
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.X;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->shake;
    stack1_1__ = stack1_3__->X;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_7__ = position;
    stack1_1__ = stack1_7__.X;
    stack2_1__ = 352.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    if (stack0_3__ > stack1_1__) goto IL_027e;
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.Y;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->shake;
    stack1_1__ = stack1_3__->Y;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_7__ = position;
    stack1_1__ = stack1_7__.Y;
    stack2_1__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_3__ < stack1_1__) goto IL_027e;
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.Y;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->shake;
    stack1_1__ = stack1_3__->Y;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_7__ = position;
    stack1_1__ = stack1_7__.Y;
    stack2_1__ = 212.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    if (stack0_3__ > stack1_1__) goto IL_027e;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_DreamBlock_DreamParticle, stack1_6__);
    stack0_9__ = stack0_8__->Color;
    color = stack0_9__;
    stack0_6__ = layer;
    if (stack0_6__ == 0) goto IL_019e;
    stack0_6__ = layer;
    stack1_6__ = 1;
    if (stack0_6__ == stack1_6__) goto IL_01d4;
    goto IL_020a;
IL_019e:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_DreamBlock_DreamParticle, stack1_6__);
    stack0_3__ = stack0_8__->TimeOffset;
    stack1_1__ = 4.0f;
    stack0_3__ = stack0_3__ * stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->animTimer;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_1__ = 4.0f;
    stack0_10__ = il2c_fmod(stack0_3__, stack1_1__);
    stack0_6__ = (int32_t)stack0_10__;
    num2 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->particleTextures;
    stack1_6__ = 3;
    stack2_4__ = num2;
    stack1_6__ = stack1_6__ - stack2_4__;
    frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Monocle_MTexture*, stack1_6__);
    frame__.mTexture = frame__.stack0_12__;
    goto IL_0214;
IL_01d4:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_DreamBlock_DreamParticle, stack1_6__);
    stack0_3__ = stack0_8__->TimeOffset;
    stack1_1__ = 2.0f;
    stack0_3__ = stack0_3__ * stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->animTimer;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_1__ = 2.0f;
    stack0_10__ = il2c_fmod(stack0_3__, stack1_1__);
    stack0_6__ = (int32_t)stack0_10__;
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->particleTextures;
    stack1_6__ = 1;
    stack2_4__ = num;
    stack1_6__ = stack1_6__ + stack2_4__;
    frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Monocle_MTexture*, stack1_6__);
    frame__.mTexture = frame__.stack0_12__;
    goto IL_0214;
IL_020a:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->particleTextures;
    stack1_6__ = 2;
    frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Monocle_MTexture*, stack1_6__);
    frame__.mTexture = frame__.stack0_12__;
IL_0214:
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.X;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    if (!(stack0_3__ >= stack1_1__)) goto IL_027e;
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.Y;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    if (!(stack0_3__ >= stack1_1__)) goto IL_027e;
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.X;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (!(stack0_3__ < stack1_1__)) goto IL_027e;
    stack0_5__ = position2;
    stack0_3__ = stack0_5__.Y;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (!(stack0_3__ < stack1_1__)) goto IL_027e;
    frame__.stack0_12__ = frame__.mTexture;
    stack1_7__ = position2;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->shake;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    stack2_5__ = color;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_12__, stack1_7__, stack2_5__);
IL_027e:
    stack0_6__ = i;
    stack1_6__ = 1;
    stack0_6__ = stack0_6__ + stack1_6__;
    i = stack0_6__;
IL_0282:
    stack0_6__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->particles;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_6__ = (int32_t)stack1_5__;
    if (stack0_6__ < stack1_6__) goto IL_00a6;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->whiteFill;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_02e9;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->shake;
    stack1_1__ = stack1_3__->X;
    stack0_3__ = stack0_3__ + stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_2__ = &frame__.stack2_0__->shake;
    stack2_1__ = stack2_2__->Y;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_3__ = frame__.stack4_0__->whiteHeight;
    stack3_1__ = stack3_1__ * stack4_3__;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->whiteFill;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
IL_02e9:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->shake;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->shake;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack4_0__);
    stack3_1__ = stack3_1__ + stack4_3__;
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_0__);
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    stack3_1__ = 0.0f;
    Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_7__, stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->shake;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->shake;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack4_0__);
    stack3_1__ = stack3_1__ + stack4_3__;
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_0__);
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack5_0__);
    stack4_3__ = stack4_3__ + stack5_1__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    stack3_1__ = 0.7f;
    Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_7__, stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->shake;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_0__);
    stack3_1__ = stack3_1__ + stack4_3__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->shake;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_0__);
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack5_0__);
    stack4_3__ = stack4_3__ + stack5_1__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    stack3_1__ = 1.5f;
    Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_7__, stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->shake;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_0__);
    stack3_1__ = stack3_1__ + stack4_3__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->shake;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_0__);
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    stack3_1__ = 2.5f;
    Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_7__, stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shake;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_7__);
    stack1_1__ = 2.0f;
    stack2_1__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->playerHasDreamDash;
    if (stack3_3__ != false) goto IL_0462;
    stack3_4__ = *Celeste_DreamBlock_disabledLineColor_REF__;
    goto IL_0467;
IL_0462:
    stack3_4__ = *Celeste_DreamBlock_activeLineColor_REF__;
IL_0467:
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_1__, stack2_1__, stack3_4__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shake;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_7__);
    stack1_1__ = 2.0f;
    stack2_1__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->playerHasDreamDash;
    if (stack3_3__ != false) goto IL_04ae;
    stack3_4__ = *Celeste_DreamBlock_disabledLineColor_REF__;
    goto IL_04b3;
IL_04ae:
    stack3_4__ = *Celeste_DreamBlock_activeLineColor_REF__;
IL_04b3:
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_1__, stack2_1__, stack3_4__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shake;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_7__);
    stack1_1__ = 2.0f;
    stack2_1__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->playerHasDreamDash;
    if (stack3_3__ != false) goto IL_04fa;
    stack3_4__ = *Celeste_DreamBlock_disabledLineColor_REF__;
    goto IL_04ff;
IL_04fa:
    stack3_4__ = *Celeste_DreamBlock_activeLineColor_REF__;
IL_04ff:
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_1__, stack2_1__, stack3_4__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shake;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_7__);
    stack1_1__ = 2.0f;
    stack2_1__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->playerHasDreamDash;
    if (stack3_3__ != false) goto IL_0553;
    stack3_4__ = *Celeste_DreamBlock_disabledLineColor_REF__;
    goto IL_0558;
IL_0553:
    stack3_4__ = *Celeste_DreamBlock_activeLineColor_REF__;
IL_0558:
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_1__, stack2_1__, stack3_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.PutInside(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_PutInside__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack1_0__;
    Celeste_DreamBlock* stack2_0__;
} Celeste_DreamBlock_PutInside__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_DreamBlock_PutInside__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 pos)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    float stack1_1__;
    float* stack1_2__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_PutInside__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    goto IL_0013;
IL_0002:
    stack0_2__ = &pos;
    stack0_3__ = &stack0_2__->X;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_3__ = stack1_1__;
IL_0013:
    stack0_0__ = pos;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0002;
    goto IL_0034;
IL_0023:
    stack0_2__ = &pos;
    stack0_3__ = &stack0_2__->X;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_3__ = stack1_1__;
IL_0034:
    stack0_0__ = pos;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    if (stack0_1__ > stack1_1__) goto IL_0023;
    goto IL_005c;
IL_004b:
    stack0_2__ = &pos;
    stack0_3__ = &stack0_2__->Y;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_3__ = stack1_1__;
IL_005c:
    stack0_0__ = pos;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_004b;
    goto IL_007d;
IL_006c:
    stack0_2__ = &pos;
    stack0_3__ = &stack0_2__->Y;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_3__ = stack1_1__;
IL_007d:
    stack0_0__ = pos;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    if (stack0_1__ > stack1_1__) goto IL_006c;
    stack0_0__ = pos;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.WobbleLine(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_3__;
    Celeste_DreamBlock* stack1_3__;
    Celeste_DreamBlock* stack2_1__;
    Celeste_DreamBlock* stack3_3__;
} Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, float offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Color val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Color val5;
    memset(&val5, 0x00, sizeof val5);
    float num2 = 0.0f;
    int32_t num3 = 0;
    int32_t i = 0;
    float num4 = 0.0f;
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = to;
    stack1_0__ = from;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_1__ = &val;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Length(stack0_1__);
    num = stack0_2__;
    stack0_0__ = to;
    stack1_0__ = from;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_Normalize__Microsoft_Xna_Framework_Vector2(stack0_0__);
    val2 = stack0_0__;
    stack0_1__ = &val3;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = &val3;
    stack1_0__ = val2;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = 0.0f;
    stack3_0__ = val2;
    stack3_1__ = stack3_0__.X;
    stack2_0__ = stack2_0__ - stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__);
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->playerHasDreamDash;
    if (stack0_4__ != false) goto IL_004d;
    stack0_5__ = *Celeste_DreamBlock_disabledLineColor_REF__;
    goto IL_0052;
IL_004d:
    stack0_5__ = *Celeste_DreamBlock_activeLineColor_REF__;
IL_0052:
    val4 = stack0_5__;
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->playerHasDreamDash;
    if (stack0_4__ != false) goto IL_0063;
    stack0_5__ = *Celeste_DreamBlock_disabledBackColor_REF__;
    goto IL_0068;
IL_0063:
    stack0_5__ = *Celeste_DreamBlock_activeBackColor_REF__;
IL_0068:
    val5 = stack0_5__;
    frame__.stack0_3__ = this__;
    stack0_2__ = frame__.stack0_3__->whiteFill;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_009f;
    stack0_5__ = val4;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->whiteFill;
    stack0_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_2__, stack2_0__);
    val4 = stack0_5__;
    stack0_5__ = val5;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->whiteFill;
    stack0_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_2__, stack2_0__);
    val5 = stack0_5__;
IL_009f:
    stack0_2__ = 0.0f;
    num2 = stack0_2__;
    stack0_6__ = 16;
    num3 = stack0_6__;
    stack0_6__ = 2;
    i = stack0_6__;
    goto IL_0198;
IL_00b2:
    frame__.stack0_3__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->wobbleFrom;
    stack3_1__ = offset;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_2__ = i;
    stack3_1__ = (float)stack3_2__;
    stack1_1__ = Celeste_DreamBlock_LineAmplitude__System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_1__);
    frame__.stack2_1__ = this__;
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->wobbleTo;
    stack4_0__ = offset;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = i;
    stack4_0__ = (float)stack4_1__;
    stack2_0__ = Celeste_DreamBlock_LineAmplitude__System_Single_System_Single(frame__.stack2_1__, stack3_1__, stack4_0__);
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->wobbleEase;
    stack0_2__ = Celeste_DreamBlock_Lerp__System_Single_System_Single_System_Single(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_1__);
    num4 = stack0_2__;
    stack0_6__ = i;
    stack1_4__ = num3;
    stack0_6__ = stack0_6__ + stack1_4__;
    stack0_2__ = (float)stack0_6__;
    stack1_1__ = num;
    if (!(stack0_2__ >= stack1_1__)) goto IL_00f2;
    stack0_2__ = 0.0f;
    num4 = stack0_2__;
IL_00f2:
    stack0_6__ = num3;
    stack0_2__ = (float)stack0_6__;
    stack1_1__ = num;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_2__ = i;
    stack2_0__ = (float)stack2_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_2__ = System_Math_Min__System_Single_System_Single(stack0_2__, stack1_1__);
    num5 = stack0_2__;
    stack0_0__ = from;
    stack1_0__ = val2;
    stack2_2__ = i;
    stack2_0__ = (float)stack2_2__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack1_0__ = val3;
    stack2_0__ = num2;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack1_0__ = from;
    stack2_3__ = val2;
    stack3_2__ = i;
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = num5;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    stack2_3__ = val3;
    stack3_1__ = num4;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    val7 = stack1_0__;
    stack1_0__ = stack0_0__;
    stack2_3__ = val3;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    stack2_3__ = val7;
    stack3_0__ = val3;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_0__);
    stack3_4__ = val5;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack1_0__, stack2_3__, stack3_4__);
    stack1_0__ = stack0_0__;
    stack2_3__ = val3;
    stack3_1__ = 2.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    stack2_3__ = val7;
    stack3_0__ = val3;
    stack4_0__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_0__);
    stack3_4__ = val5;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack1_0__, stack2_3__, stack3_4__);
    stack1_0__ = val7;
    stack2_4__ = val4;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_4__);
    stack0_2__ = num4;
    num2 = stack0_2__;
    stack0_6__ = i;
    stack1_4__ = num3;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_0198:
    stack0_6__ = i;
    stack0_2__ = (float)stack0_6__;
    stack1_1__ = num;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_2__ < stack1_1__) goto IL_00b2;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.LineAmplitude(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_DreamBlock_LineAmplitude__System_Single_System_Single(Celeste_DreamBlock* this__, float seed, float index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float inner = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = seed;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = index;
    stack2_0__ = 32.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack0_0__);
    stack1_0__ = 6.2831855f;
    stack0_0__ = stack0_0__ * stack1_0__;
    inner = stack0_0__;
    stack0_0__ = seed;
    stack1_0__ = index;
    stack2_0__ = 16.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = inner;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack0_0__);
    stack1_0__ = 1.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 1.5f;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.Lerp(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_DreamBlock_Lerp__System_Single_System_Single_System_Single(Celeste_DreamBlock* this__, float a, float b, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack1_0__ = b;
    stack2_0__ = a;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = percent;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.Activate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_Activate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock__Activate_d__34* stack0_1__;
    Celeste_DreamBlock__Activate_d__34* stack1_0__;
    Celeste_DreamBlock* stack2_0__;
} Celeste_DreamBlock_Activate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_DreamBlock_Activate(Celeste_DreamBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_Activate_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_DreamBlock__Activate_d__34);
    Celeste_DreamBlock__Activate_d__34__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_DreamBlock__Activate_d__34, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.ActivateNoRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_ActivateNoRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
    Monocle_Shaker* stack0_2__;
    Celeste_DreamBlock* stack1_1__;
    Celeste_LightOcclude* stack1_2__;
} Celeste_DreamBlock_ActivateNoRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_ActivateNoRoutine(Celeste_DreamBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_ActivateNoRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerHasDreamDash;
    if (stack0_1__ != false) goto IL_0021;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->playerHasDreamDash = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_DreamBlock_Setup(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->occlude;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
IL_0021:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->whiteHeight = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->whiteFill = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->shaker;
    if (frame__.stack0_2__ == NULL) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->shaker;
    stack1_0__ = 0;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
IL_004b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.FootstepRipple(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock_FootstepRipple__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_DisplacementRenderer* stack0_4__;
    Celeste_DisplacementRenderer_Burst* stack0_5__;
    Celeste_DisplacementRenderer_Burst* stack1_1__;
    Celeste_DreamBlock* stack2_1__;
    Monocle_Collider* stack2_2__;
} Celeste_DreamBlock_FootstepRipple__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock_FootstepRipple__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock_FootstepRipple__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerHasDreamDash;
    if (stack0_1__ == false) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Displacement;
    stack1_0__ = position;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    stack4_0__ = 40.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_5__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_4__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack1_1__ = frame__.stack0_5__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack1_1__->WorldClipCollider = frame__.stack2_2__;
    stack1_2__ = 1;
    frame__.stack0_5__->WorldClipPadding = stack1_2__;
IL_0046:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_DreamBlock__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_DreamBlock_activeBackColor = stack0_0__;
    frame__.stack0_1__ = Scan_string2554__;
    stack0_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_1__);
    Celeste_DreamBlock_disabledBackColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_DreamBlock_activeLineColor = stack0_0__;
    frame__.stack0_1__ = Scan_string2555__;
    stack0_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_1__);
    Celeste_DreamBlock_disabledLineColor = stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.<Activate>b__34_0(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__Activate_b__34_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* stack0_0__;
} Celeste_DreamBlock__Activate_b__34_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock__Activate_b__34_0__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__Activate_b__34_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = t;
    frame__.stack0_0__->shake = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DreamBlock_VTABLE_DECL__ Celeste_DreamBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamBlock_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_DreamBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DreamBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DreamBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DreamBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamBlock, "Celeste.DreamBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamBlock), Celeste_Solid, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamBlock, System_Nullable_Vector2_, node)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock, occlude)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock, particleTextures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamBlock, Microsoft_Xna_Framework_Vector2, shake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock, shaker)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamBlock.DreamParticle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamBlock_DreamParticle, "Celeste.DreamBlock+DreamParticle", IL2C_TYPE_VALUE, sizeof(Celeste_DreamBlock_DreamParticle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamBlock_DreamParticle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamBlock_DreamParticle, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamBlock.<>c__DisplayClass22_0

extern /* public sealed */ void Celeste_DreamBlock___c__DisplayClass22_0__ctor(Celeste_DreamBlock___c__DisplayClass22_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamBlock.<>c__DisplayClass22_0

///////////////////////////////////////
// [3] Celeste.DreamBlock.<>c__DisplayClass22_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock___c__DisplayClass22_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock___c__DisplayClass22_0* stack0_0__;
} Celeste_DreamBlock___c__DisplayClass22_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock___c__DisplayClass22_0__ctor(Celeste_DreamBlock___c__DisplayClass22_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock___c__DisplayClass22_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.<>c__DisplayClass22_0.<Added>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock___c__DisplayClass22_0__Added_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock___c__DisplayClass22_0* stack0_0__;
    Celeste_DreamBlock* stack0_1__;
    Celeste_DreamBlock___c__DisplayClass22_0* stack1_0__;
    Celeste_DreamBlock___c__DisplayClass22_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_DreamBlock___c__DisplayClass22_0__Added_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock___c__DisplayClass22_0__Added_b__0__Monocle_Tween(Celeste_DreamBlock___c__DisplayClass22_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock___c__DisplayClass22_0__Added_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_2__ = frame__.stack0_1__->Collidable;
    if (stack0_2__ == false) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->end;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->end;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    Celeste_Platform_MoveToNaive__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamBlock___c__DisplayClass22_0, "Celeste.DreamBlock+<>c__DisplayClass22_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamBlock___c__DisplayClass22_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock___c__DisplayClass22_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamBlock___c__DisplayClass22_0, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DreamBlock___c__DisplayClass22_0, Microsoft_Xna_Framework_Vector2, end)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamBlock.<Activate>d__34

extern /* public sealed */ void Celeste_DreamBlock__Activate_d__34__ctor__System_Int32(Celeste_DreamBlock__Activate_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DreamBlock__Activate_d__34_System_IDisposable_Dispose(Celeste_DreamBlock__Activate_d__34* this__);
extern /* private sealed */ System_Object* Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamBlock__Activate_d__34* this__);
extern /* private sealed */ void Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_Reset(Celeste_DreamBlock__Activate_d__34* this__);
extern /* private sealed */ System_Object* Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_get_Current(Celeste_DreamBlock__Activate_d__34* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamBlock.<Activate>d__34

///////////////////////////////////////
// [3] Celeste.DreamBlock.<Activate>d__34..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__Activate_d__34__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock__Activate_d__34* stack0_0__;
} Celeste_DreamBlock__Activate_d__34__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock__Activate_d__34__ctor__System_Int32(Celeste_DreamBlock__Activate_d__34* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__Activate_d__34__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.DreamBlock.<Activate>d__34.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock__Activate_d__34_System_IDisposable_Dispose(Celeste_DreamBlock__Activate_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.<Activate>d__34.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__Activate_d__34_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock* local1__;
    Monocle_Shaker* local2__;
    Celeste_DreamBlock__Activate_d__34* stack0_0__;
    Celeste_DreamBlock* stack0_2__;
    Monocle_Shaker* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_DreamBlock* stack1_1__;
    Celeste_Level* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Monocle_Shaker* stack1_5__;
    Celeste_DreamBlock__Activate_d__34* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Monocle_Ease_Easer* stack1_8__;
    Monocle_ParticleType* stack1_10__;
    Monocle_Shaker* stack2_1__;
    Celeste_DreamBlock__Activate_d__34* stack2_3__;
    Celeste_DreamBlock* stack2_4__;
    Celeste_DreamBlock* stack3_0__;
    System_Action_Vector2_* stack3_1__;
    Monocle_Shaker* stack3_2__;
    Celeste_DreamBlock* stack4_1__;
    Celeste_DreamBlock* stack5_0__;
} Celeste_DreamBlock__Activate_d__34_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DreamBlock__Activate_d__34_MoveNext(Celeste_DreamBlock__Activate_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_9__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_3__;
    int32_t stack3_4__;
    intptr_t stack4_0__;
    float stack4_2__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__Activate_d__34_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00d8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0123;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01fc;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0255;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = frame__.local1__;
    stack4_0__ = (intptr_t)Celeste_DreamBlock__Activate_b__34_0__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_1__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_0__, stack4_0__);
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_1__, (bool)stack2_0__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_1__->shaker = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shaker;
    stack1_3__ = 0.02f;
    frame__.stack0_3__->Interval = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shaker;
    stack1_0__ = 1;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p2_5__3 = stack1_3__;
    goto IL_00f1;
IL_00b2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_p2_5__3;
    stack1_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_8__, stack2_2__);
    frame__.stack0_2__->whiteFill = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->_p2_5__3;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_p2_5__3 = stack1_3__;
IL_00f1:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__3;
    stack1_3__ = 1.0f;
    if (stack0_4__ < stack1_3__) goto IL_00b2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shaker;
    stack1_0__ = 0;
    Monocle_Shaker_set_On__System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0123:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_DreamBlock_ActivateNoRoutine(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack0_2__->whiteHeight = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack0_2__->whiteFill = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->_p2_5__3 = stack1_3__;
    goto IL_021b;
IL_0156:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->_p2_5__3;
    frame__.stack0_2__->whiteHeight = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    stack1_3__ = 0.1f;
    stack0_6__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_5__, stack1_3__);
    if (stack0_6__ == false) goto IL_01c3;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_01b9;
IL_0178:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_7__ = frame__.stack0_5__->ParticlesFG;
    frame__.stack1_10__ = *Celeste_Strawberry_P_WingsBurst_REF__;
    frame__.stack2_4__ = frame__.local1__;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_4__);
    stack3_4__ = i;
    stack3_3__ = (float)stack3_4__;
    stack2_2__ = stack2_2__ + stack3_3__;
    frame__.stack3_0__ = frame__.local1__;
    stack3_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_1__ = frame__.local1__;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    frame__.stack5_0__ = frame__.local1__;
    stack5_1__ = frame__.stack5_0__->whiteHeight;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_3__ = stack3_3__ + stack4_2__;
    stack4_2__ = 1.0f;
    stack3_3__ = stack3_3__ + stack4_2__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_2__, stack3_3__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_10__, stack2_5__);
    stack0_1__ = i;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_01b9:
    stack0_1__ = i;
    stack0_4__ = (float)stack0_1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_4__ < stack1_3__) goto IL_0178;
IL_01c3:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    stack1_3__ = 0.1f;
    stack0_6__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_5__, stack1_3__);
    if (stack0_6__ == false) goto IL_01e5;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__2;
    stack1_3__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_5__, stack1_3__);
IL_01e5:
    stack0_1__ = 2;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01fc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->_p2_5__3;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 0.5f;
    stack2_2__ = stack2_2__ * stack3_3__;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack0_0__->_p2_5__3 = stack1_3__;
IL_021b:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__3;
    stack1_3__ = 0.0f;
    if (stack0_4__ > stack1_3__) goto IL_0156;
    goto IL_025c;
IL_022d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->whiteFill;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 3.0f;
    stack2_2__ = stack2_2__ * stack3_3__;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack0_2__->whiteFill = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0255:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_025c:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->whiteFill;
    stack1_3__ = 0.0f;
    if (stack0_4__ > stack1_3__) goto IL_022d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.<Activate>d__34.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock__Activate_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamBlock__Activate_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.<Activate>d__34.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_Reset(Celeste_DreamBlock__Activate_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DreamBlock.<Activate>d__34.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamBlock__Activate_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_get_Current(Celeste_DreamBlock__Activate_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_DreamBlock__Activate_d__34_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamBlock__Activate_d__34, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_DreamBlock__Activate_d__34_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamBlock__Activate_d__34, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_DreamBlock__Activate_d__34_MoveNext,
    .Reset = (void (*)(void*))Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamBlock__Activate_d__34, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamBlock__Activate_d__34, "Celeste.DreamBlock+<Activate>d__34", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamBlock__Activate_d__34), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock__Activate_d__34, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock__Activate_d__34, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamBlock__Activate_d__34, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamBlock__Activate_d__34, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamBlock__Activate_d__34, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamBlock__Activate_d__34, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
