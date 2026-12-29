// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelectIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon

extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelectIcon_AssistModeUnlockRoutine__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelectIcon_HighlightUnlockRoutine__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete);
extern /* private */ void Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween_(Celeste_OuiChapterSelectIcon* this__, float duration, System_Action_Tween_* callback);
extern /* private */ void Celeste_OuiChapterSelectIcon_StopTween(Celeste_OuiChapterSelectIcon* this__);
extern /* private */ void Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiChapterSelectIcon* this__, Microsoft_Xna_Framework_Vector2 from, float p);
extern /* private */ void Celeste_OuiChapterSelectIcon___ctor_b__29_0__System_Single(Celeste_OuiChapterSelectIcon* this__, float f);
extern /* private */ void Celeste_OuiChapterSelectIcon__StartTween_b__40_0__Monocle_Tween(Celeste_OuiChapterSelectIcon* this__, Monocle_Tween* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_OuiChapterSelectIcon_IdleSize = 0.0f;
static float Celeste_OuiChapterSelectIcon_HoverSize = 0.0f;
static float Celeste_OuiChapterSelectIcon_HoverSpacing = 0.0f;
static float Celeste_OuiChapterSelectIcon_IdleY = 0.0f;
static float Celeste_OuiChapterSelectIcon_HoverY = 0.0f;
static float Celeste_OuiChapterSelectIcon_Spacing = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiChapterSelectIcon__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_OuiChapterSelectIcon_IdleSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterSelectIcon__TryIntialize__();
    }
    return &Celeste_OuiChapterSelectIcon_IdleSize;
}

float* Celeste_OuiChapterSelectIcon_HoverSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterSelectIcon__TryIntialize__();
    }
    return &Celeste_OuiChapterSelectIcon_HoverSize;
}

float* Celeste_OuiChapterSelectIcon_HoverSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterSelectIcon__TryIntialize__();
    }
    return &Celeste_OuiChapterSelectIcon_HoverSpacing;
}

float* Celeste_OuiChapterSelectIcon_IdleY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterSelectIcon__TryIntialize__();
    }
    return &Celeste_OuiChapterSelectIcon_IdleY;
}

float* Celeste_OuiChapterSelectIcon_HoverY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterSelectIcon__TryIntialize__();
    }
    return &Celeste_OuiChapterSelectIcon_HoverY;
}

float* Celeste_OuiChapterSelectIcon_Spacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterSelectIcon_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterSelectIcon__TryIntialize__();
    }
    return &Celeste_OuiChapterSelectIcon_Spacing;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelectIcon

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.get_IdlePosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_get_IdlePosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_1__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Celeste_SaveData* stack1_3__;
    Celeste_SaveData* stack2_0__;
} Celeste_OuiChapterSelectIcon_get_IdlePosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterSelectIcon_get_IdlePosition(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack1_1__;
    float stack1_2__;
    Celeste_AreaKey* stack1_4__;
    Celeste_AreaKey* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_get_IdlePosition_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 960.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Area;
    frame__.stack2_0__ = *Celeste_SaveData_Instance_REF__;
    stack2_1__ = &frame__.stack2_0__->LastArea;
    stack2_2__ = stack2_1__->ID;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack1_2__ = (float)stack1_1__;
    stack2_3__ = 132.0f;
    stack1_2__ = stack1_2__ * stack2_3__;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Area;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_4__ = &frame__.stack1_3__->LastArea;
    stack1_1__ = stack1_4__->ID;
    if (stack0_2__ >= stack1_1__) goto IL_0045;
    stack0_0__ = num;
    stack1_2__ = 80.0f;
    stack0_0__ = stack0_0__ - stack1_2__;
    num = stack0_0__;
    goto IL_0064;
IL_0045:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Area;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_4__ = &frame__.stack1_3__->LastArea;
    stack1_1__ = stack1_4__->ID;
    if (stack0_2__ <= stack1_1__) goto IL_0064;
    stack0_0__ = num;
    stack1_2__ = 80.0f;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
IL_0064:
    stack0_0__ = 130.0f;
    num2 = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Area;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_4__ = &frame__.stack1_3__->LastArea;
    stack1_1__ = stack1_4__->ID;
    if (stack0_2__ != stack1_1__) goto IL_0087;
    stack0_0__ = 140.0f;
    num2 = stack0_0__;
IL_0087:
    stack0_0__ = num;
    stack1_2__ = num2;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_0__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.get_HiddenPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_get_HiddenPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
} Celeste_OuiChapterSelectIcon_get_HiddenPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterSelectIcon_get_HiddenPosition(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_get_HiddenPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiChapterSelectIcon_get_IdlePosition(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    stack1_0__ = -100.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_2__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon..ctor(System.Int32,Monocle.MTexture,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__ctor__System_Int32_Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    Monocle_BitTag* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Celeste_OuiChapterSelectIcon* stack1_5__;
    Monocle_Wiggler* stack1_6__;
    Monocle_BitTag* stack2_0__;
    Monocle_Wiggler* stack2_3__;
    Monocle_Wiggler* stack3_1__;
    Celeste_OuiChapterSelectIcon* stack4_0__;
    System_Action_Single_* stack4_1__;
} Celeste_OuiChapterSelectIcon__ctor__System_Int32_Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__ctor__System_Int32_Monocle_MTexture_Monocle_MTexture(Celeste_OuiChapterSelectIcon* this__, int32_t area, Monocle_MTexture* front, Monocle_MTexture* back)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    untyped_ptr stack4_2__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__ctor__System_Int32_Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->Scale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->sizeEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->hidden = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -1;
    frame__.stack0_0__->rotateDir = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Tags_HUD_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_2__ = stack1_2__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    stack2_2__ = -100.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_1__, stack2_2__);
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = area;
    frame__.stack0_0__->Area = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = front;
    frame__.stack0_0__->front = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = back;
    frame__.stack0_0__->back = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_2__ = 0.35f;
    stack3_0__ = 2.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_OuiChapterSelectIcon___ctor_b__29_0__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_3__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_2__, stack3_0__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->wiggler = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_2__ = 0.8f;
    stack3_0__ = 2.0f;
    stack4_2__ = NULL;
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_3__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_2__, stack3_0__, (System_Action_Single_*)stack4_2__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->newWiggle = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->newWiggle;
    stack1_2__ = 1;
    frame__.stack0_1__->StartZero = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.Hovered(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_Hovered__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_OuiChapterSelectIcon_Hovered__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_Hovered__System_Int32(Celeste_OuiChapterSelectIcon* this__, int32_t dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_Hovered__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = dir;
    stack2_0__ = 0;
    stack1_0__ = (int32_t)stack1_0__ < (int32_t)stack2_0__;
    frame__.stack0_0__->wiggleLeft = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.Select()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_Select_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* CS___8__locals0;
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_OuiChapterSelectIcon* stack0_3__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* stack2_0__;
    System_Action_Tween_* stack2_1__;
} Celeste_OuiChapterSelectIcon_Select_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_Select(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_Select_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0);
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = Scan_string3817__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    frame__.stack0_3__ = this__;
    stack1_1__ = 1;
    frame__.stack0_3__->selected = (bool)stack1_1__;
    frame__.stack0_3__ = this__;
    stack1_1__ = 0;
    frame__.stack0_3__->hidden = (bool)stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_2__;
    frame__.stack0_3__ = this__;
    stack1_3__ = 0.6f;
    frame__.stack2_0__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__Select_b__0__Monocle_Tween;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_0__, stack3_0__);
    Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween_(frame__.stack0_3__, stack1_3__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.SnapToSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_SnapToSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
} Celeste_OuiChapterSelectIcon_SnapToSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_SnapToSelected(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_SnapToSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->selected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->hidden = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_OuiChapterSelectIcon_StopTween(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.Unselect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_Unselect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* CS___8__locals0;
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_OuiChapterSelectIcon* stack0_3__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* stack2_0__;
    System_Action_Tween_* stack2_1__;
} Celeste_OuiChapterSelectIcon_Unselect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_Unselect(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_Unselect_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0);
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = Scan_string3818__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    frame__.stack0_3__ = this__;
    stack1_1__ = 0;
    frame__.stack0_3__->hidden = (bool)stack1_1__;
    frame__.stack0_3__ = this__;
    stack1_1__ = 0;
    frame__.stack0_3__->selected = (bool)stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_OuiChapterSelectIcon_get_IdlePosition(frame__.stack1_0__);
    frame__.stack0_0__->to = stack1_2__;
    frame__.stack0_3__ = this__;
    stack1_3__ = 0.6f;
    frame__.stack2_0__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__Unselect_b__0__Monocle_Tween;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_0__, stack3_0__);
    Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween_(frame__.stack0_3__, stack1_3__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.Hide()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_Hide_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* CS___8__locals0;
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_1__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* stack2_0__;
    System_Action_Tween_* stack2_1__;
} Celeste_OuiChapterSelectIcon_Hide_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_Hide(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_Hide_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0);
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_1__->Scale = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 1;
    frame__.stack0_1__->hidden = (bool)stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0;
    frame__.stack0_1__->selected = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_3__ = 0.25f;
    frame__.stack2_0__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__Hide_b__0__Monocle_Tween;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_0__, stack3_0__);
    Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween_(frame__.stack0_1__, stack1_3__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.Show()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_Show_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* CS___8__locals0;
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* stack0_0__;
    Celeste_SaveData* stack0_1__;
    Celeste_OuiChapterSelectIcon* stack0_2__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Celeste_SaveData* stack1_1__;
    System_Collections_Generic_List_AreaStats_* stack1_2__;
    Celeste_AreaStats* stack1_3__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_4__;
    Celeste_AreaModeStats* stack1_5__;
    Celeste_OuiChapterSelectIcon* stack2_0__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* stack2_3__;
    System_Action_Tween_* stack2_4__;
} Celeste_OuiChapterSelectIcon_Show_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_Show(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack1_6__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack1_9__;
    int32_t stack2_1__;
    int64_t stack2_2__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_Show_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0);
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_0042;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_2__ = frame__.stack1_1__->Areas;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Area;
    frame__.stack1_3__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_2__, stack2_1__);
    frame__.stack1_4__ = frame__.stack1_3__->Modes;
    stack2_1__ = 0;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_4__, Celeste_AreaModeStats*, stack2_1__);
    stack1_6__ = frame__.stack1_5__->TimePlayed;
    stack2_1__ = 0;
    stack2_2__ = (int64_t)stack2_1__;
    stack1_7__ = (int64_t)stack1_6__ > (int64_t)stack2_2__;
    stack2_1__ = 0;
    stack1_7__ = (int32_t)stack1_7__ == (int32_t)stack2_1__;
    frame__.stack0_2__->New = (bool)stack1_7__;
IL_0042:
    frame__.stack0_2__ = this__;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_2__->Scale = stack1_8__;
    frame__.stack0_2__ = this__;
    stack1_7__ = 0;
    frame__.stack0_2__->hidden = (bool)stack1_7__;
    frame__.stack0_2__ = this__;
    stack1_7__ = 0;
    frame__.stack0_2__->selected = (bool)stack1_7__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_8__;
    frame__.stack0_2__ = this__;
    stack1_9__ = 0.25f;
    frame__.stack2_3__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__Show_b__0__Monocle_Tween;
    frame__.stack2_4__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_3__, stack3_0__);
    Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween_(frame__.stack0_2__, stack1_9__, frame__.stack2_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.AssistModeUnlock(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_AssistModeUnlock__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    System_Action* stack2_0__;
} Celeste_OuiChapterSelectIcon_AssistModeUnlock__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_AssistModeUnlock__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_AssistModeUnlock__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = onComplete;
    frame__.stack1_1__ = Celeste_OuiChapterSelectIcon_AssistModeUnlockRoutine__System_Action(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.AssistModeUnlockRoutine(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_AssistModeUnlockRoutine__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack0_1__;
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack1_0__;
    Celeste_OuiChapterSelectIcon* stack2_0__;
    System_Action* stack2_1__;
} Celeste_OuiChapterSelectIcon_AssistModeUnlockRoutine__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelectIcon_AssistModeUnlockRoutine__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_AssistModeUnlockRoutine__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37);
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = onComplete;
    frame__.stack1_0__->onComplete = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.HighlightUnlock(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_HighlightUnlock__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    System_Action* stack2_0__;
} Celeste_OuiChapterSelectIcon_HighlightUnlock__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_HighlightUnlock__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_HighlightUnlock__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->HideIcon = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = onComplete;
    frame__.stack1_2__ = Celeste_OuiChapterSelectIcon_HighlightUnlockRoutine__System_Action(frame__.stack1_1__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.HighlightUnlockRoutine(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_HighlightUnlockRoutine__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack0_1__;
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack1_0__;
    Celeste_OuiChapterSelectIcon* stack2_0__;
    System_Action* stack2_1__;
} Celeste_OuiChapterSelectIcon_HighlightUnlockRoutine__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterSelectIcon_HighlightUnlockRoutine__System_Action(Celeste_OuiChapterSelectIcon* this__, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_HighlightUnlockRoutine__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39);
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = onComplete;
    frame__.stack1_0__->onComplete = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.StartTween(System.Single,System.Action(Tween))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* local0__;
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Monocle_Tween* stack0_1__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Monocle_Tween* stack1_1__;
    System_Action_Tween_* stack1_2__;
    Monocle_Tween* stack2_1__;
    Monocle_Tween* stack3_1__;
} Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween_(Celeste_OuiChapterSelectIcon* this__, float duration, System_Action_Tween_* callback)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    intptr_t stack2_2__;
    untyped_ptr stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_StartTween__System_Single_System_Action_Tween__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_OuiChapterSelectIcon_StopTween(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1;
    stack3_0__ = NULL;
    stack4_0__ = duration;
    stack5_0__ = 1;
    frame__.stack2_1__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack2_0__, (Monocle_Ease_Easer*)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->tween = frame__.stack2_1__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tween;
    frame__.stack1_2__ = callback;
    frame__.stack0_1__->OnUpdate = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tween;
    frame__.stack1_0__ = this__;
    stack2_2__ = (intptr_t)Celeste_OuiChapterSelectIcon__StartTween_b__40_0__Monocle_Tween;
    frame__.stack1_2__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_0__, stack2_2__);
    frame__.stack0_1__->OnComplete = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.StopTween()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_StopTween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Monocle_Tween* stack0_1__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Monocle_Tween* stack1_1__;
} Celeste_OuiChapterSelectIcon_StopTween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_StopTween(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_StopTween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tween;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tween;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->tween = (Monocle_Tween*)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.SetSelectedPercent(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* uI;
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_OuiChapterPanel* stack0_3__;
    Celeste_OuiChapterPanel* stack1_0__;
    Monocle_Ease_Easer* stack1_3__;
    Monocle_Ease_Easer* stack2_2__;
    Celeste_OuiChapterSelectIcon* stack2_3__;
} Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiChapterSelectIcon* this__, Microsoft_Xna_Framework_Vector2 from, float p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Monocle_SimpleCurve simpleCurve;
    memset(&simpleCurve, 0x00, sizeof simpleCurve);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Monocle_SimpleCurve* stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    double stack1_4__;
    Monocle_SimpleCurve* stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    frame__.stack0_3__ = Celeste_Overworld_GetUI_OuiChapterPanel_(frame__.stack0_2__);
    frame__.uI = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.uI;
    stack0_4__ = Celeste_OuiChapterPanel_get_OpenPosition(frame__.stack0_3__);
    frame__.stack1_0__ = frame__.uI;
    stack1_1__ = Celeste_OuiChapterPanel_get_IconOffset(frame__.stack1_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    val = stack0_4__;
    stack0_5__ = &simpleCurve;
    stack1_1__ = from;
    stack2_0__ = val;
    stack3_0__ = from;
    stack4_0__ = val;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_1__ = 0.0f;
    stack5_0__ = 30.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_1__, stack2_0__, stack3_0__);
    stack0_6__ = 1.0f;
    stack1_2__ = p;
    stack2_1__ = 0.5f;
    if (stack1_2__ < stack2_1__) goto IL_006d;
    stack1_2__ = 1.0f;
    stack2_1__ = p;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    goto IL_0074;
IL_006d:
    stack1_2__ = p;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
IL_0074:
    stack0_6__ = stack0_6__ + stack1_2__;
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Scale;
    frame__.stack1_3__ = *Monocle_Ease_SineInOut_REF__;
    stack2_1__ = p;
    stack1_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_3__, stack2_1__);
    stack2_1__ = 6.2831855f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack1_4__ = (double)stack1_2__;
    stack1_4__ = System_Math_Cos__System_Double(stack1_4__);
    stack1_2__ = (float)stack1_4__;
    stack2_1__ = num;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_7__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->Scale;
    stack1_2__ = num;
    stack0_7__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &simpleCurve;
    frame__.stack2_2__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack2_2__ = Monocle_Ease_Invert__Monocle_Ease_Easer(frame__.stack2_2__);
    stack3_1__ = p;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_2__, stack3_1__);
    stack1_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_5__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Ease_SineInOut_REF__;
    stack2_1__ = p;
    stack1_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_3__, stack2_1__);
    stack1_2__ = Monocle_Ease_UpDown__System_Single(stack1_2__);
    stack2_1__ = 0.017453292f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack2_1__ = 15.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->rotateDir;
    stack2_1__ = (float)stack2_4__;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack0_0__->Rotation = stack1_2__;
    stack0_6__ = p;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ <= stack1_2__)) goto IL_00fe;
    frame__.stack0_0__ = this__;
    stack1_6__ = -1;
    frame__.stack0_0__->rotateDir = stack1_6__;
    il2c_return_unlink(&frame__);
IL_00fe:
    stack0_6__ = p;
    stack1_2__ = 1.0f;
    if (!(stack0_6__ >= stack1_2__)) goto IL_010d;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1;
    frame__.stack0_0__->rotateDir = stack1_6__;
IL_010d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelectIcon.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* uI;
    Celeste_SaveData* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_1__;
    Monocle_Tween* stack0_4__;
    Monocle_Scene* stack0_6__;
    Celeste_Overworld* stack0_7__;
    Celeste_OuiChapterPanel* stack0_8__;
    Monocle_Wiggler* stack0_9__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
    Celeste_OuiChapterPanel* stack1_3__;
    Celeste_SaveData* stack2_0__;
    Celeste_OuiChapterSelectIcon* stack2_4__;
    Celeste_OuiChapterPanel* stack2_6__;
    Celeste_OuiChapterSelectIcon* stack3_0__;
} Celeste_OuiChapterSelectIcon_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon_Update(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_2__;
    int32_t stack0_3__;
    bool stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Celeste_AreaKey* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_1__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sizeEase;
    frame__.stack2_0__ = *Celeste_SaveData_Instance_REF__;
    stack2_1__ = &frame__.stack2_0__->LastArea;
    stack2_2__ = stack2_1__->ID;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Area;
    if (stack2_2__ == stack3_1__) goto IL_002d;
    stack2_3__ = 0.0f;
    goto IL_0032;
IL_002d:
    stack2_3__ = 1.0f;
IL_0032:
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_2__);
    frame__.stack0_1__->sizeEase = stack1_1__;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = &frame__.stack0_0__->LastArea;
    stack0_3__ = stack0_2__->ID;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Area;
    if (stack0_3__ != stack1_2__) goto IL_0068;
    frame__.stack0_1__ = this__;
    stack1_2__ = -50;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
    goto IL_0070;
IL_0068:
    frame__.stack0_1__ = this__;
    stack1_2__ = -45;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
IL_0070:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->tween;
    if (frame__.stack0_4__ != NULL) goto IL_00e4;
    frame__.stack0_1__ = this__;
    stack0_5__ = frame__.stack0_1__->selected;
    if (stack0_5__ == false) goto IL_00ba;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Overworld);
    frame__.stack0_8__ = Celeste_Overworld_GetUI_OuiChapterPanel_(frame__.stack0_7__);
    frame__.uI = frame__.stack0_8__;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = frame__.uI;
    stack1_4__ = frame__.stack1_3__->EnteringChapter;
    if (stack1_4__ == false) goto IL_00a2;
    frame__.stack1_3__ = frame__.uI;
    stack1_5__ = frame__.stack1_3__->Position;
    goto IL_00a8;
IL_00a2:
    frame__.stack1_3__ = frame__.uI;
    stack1_5__ = Celeste_OuiChapterPanel_get_OpenPosition(frame__.stack1_3__);
IL_00a8:
    frame__.stack2_6__ = frame__.uI;
    stack2_5__ = Celeste_OuiChapterPanel_get_IconOffset(frame__.stack2_6__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_5__);
    frame__.stack0_1__->Position = stack1_5__;
    goto IL_00e4;
IL_00ba:
    frame__.stack0_1__ = this__;
    stack0_5__ = frame__.stack0_1__->hidden;
    if (stack0_5__ != false) goto IL_00e4;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    frame__.stack2_4__ = this__;
    stack2_5__ = Celeste_OuiChapterSelectIcon_get_IdlePosition(frame__.stack2_4__);
    stack3_2__ = 2400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_5__, stack3_2__);
    frame__.stack0_1__->Position = stack1_5__;
IL_00e4:
    frame__.stack0_1__ = this__;
    stack0_5__ = frame__.stack0_1__->New;
    if (stack0_5__ == false) goto IL_0109;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_1__ = 1.5f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_6__, stack1_1__);
    if (stack0_5__ == false) goto IL_0109;
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->newWiggle;
    Monocle_Wiggler_Start(frame__.stack0_9__);
IL_0109:
    frame__.stack0_1__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterSelectIcon.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_Atlas* stack0_6__;
    Celeste_SaveData* stack0_7__;
    Monocle_Tween* stack0_10__;
    System_String* stack0_14__;
    System_String* stack1_1__;
    Celeste_OuiChapterSelectIcon* stack1_3__;
    Celeste_SaveData* stack1_5__;
    Celeste_OuiChapterSelectIcon* stack2_3__;
    Monocle_MTexture* stack2_5__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_OuiChapterSelectIcon* stack3_3__;
    Monocle_Wiggler* stack3_4__;
    Celeste_OuiChapterSelectIcon* stack4_0__;
} Celeste_OuiChapterSelectIcon_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: the 12 chapter icons are entities of the Overworld scene and render every
 * frame even while parked at HiddenPosition (y = -100, above the screen): on hardware that was
 * ~1-2 ms/frame of pointless sprite draws in the title, main menu and options. Skip the draw
 * when the icon's rotated bounds are completely off-screen (conservative size). */
static void cel_icon_render_orig(Celeste_OuiChapterSelectIcon* this__);
void Celeste_OuiChapterSelectIcon_Render(Celeste_OuiChapterSelectIcon* this__)
{
    if (this__->spotlightAlpha <= 0.0f && !this__->AssistModeUnlockable) {
        Monocle_MTexture* m = this__->front;
        float sx = this__->Scale.X, sy = this__->Scale.Y;
        if (sx < 0.0f) m = this__->back;
        if (m != NULL && m->width > 0) {
            float ax = sx < 0.0f ? -sx : sx, ay = sy < 0.0f ? -sy : sy;
            float w = 165.0f * ax;
            float h = w * ((float)m->height / (float)m->width) + 20.0f * ay;
            float rot = this__->Rotation;
            float c = cosf(rot); if (c < 0.0f) c = -c;
            float sn = sinf(rot); if (sn < 0.0f) sn = -sn;
            float hw = 0.5f * (w * c + h * sn), hh = 0.5f * (w * sn + h * c);
            float px = this__->Position.X + this__->shake.X, py = this__->Position.Y + this__->shake.Y;
            float W = (float)Monocle_Engine_get_Width(), H = (float)Monocle_Engine_get_Height();
            if (px + hw < 0.0f || px - hw > W || py + hh < 0.0f || py - hh > H) return;
        }
    }
    cel_icon_render_orig(this__);
}
static void cel_icon_render_orig(Celeste_OuiChapterSelectIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    bool stack0_5__;
    Celeste_Assists* stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    Celeste_Celeste_PlayModes stack0_11__;
    untyped_ptr stack0_12__;
    Celeste_AreaKey* stack0_13__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->front;
    frame__.mTexture = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Scale;
    scale = stack0_2__;
    frame__.stack0_1__ = frame__.mTexture;
    stack0_3__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    num = stack0_3__;
    stack0_2__ = scale;
    stack0_4__ = stack0_2__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ < stack1_0__)) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->back;
    frame__.mTexture = frame__.stack0_1__;
IL_0029:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->AssistModeUnlockable;
    if (stack0_5__ == false) goto IL_0046;
    frame__.stack0_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_1__ = Scan_string3819__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_1__;
    stack0_3__ = num;
    stack1_2__ = 32;
    stack0_3__ = stack0_3__ - stack1_2__;
    num = stack0_3__;
IL_0046:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->HideIcon;
    if (stack0_5__ != false) goto IL_018a;
    stack0_2__ = scale;
    stack1_0__ = 100.0f;
    stack2_0__ = 44.0f;
    frame__.stack3_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->sizeEase;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    scale = stack0_2__;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_7__ == NULL) goto IL_00a2;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_8__ = &frame__.stack0_7__->Assists;
    stack0_5__ = stack0_8__->MirrorMode;
    if (stack0_5__ == false) goto IL_00a2;
    stack0_9__ = &scale;
    stack1_0__ = 0.0f;
    stack2_2__ = scale;
    stack2_0__ = stack2_2__.X;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_9__->X = stack1_0__;
IL_00a2:
    frame__.stack0_1__ = frame__.mTexture;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->shake;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_2__ = scale;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, stack1_4__, stack2_4__, stack3_2__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->New;
    if (stack0_5__ == false) goto IL_018a;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_7__ == NULL) goto IL_018a;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = frame__.stack0_7__->CheatMode;
    if (stack0_5__ != false) goto IL_018a;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Area;
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_2__ = frame__.stack1_5__->UnlockedAreas;
    if (stack0_3__ != stack1_2__) goto IL_018a;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->selected;
    if (stack0_5__ != false) goto IL_018a;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->tween;
    if (frame__.stack0_10__ != NULL) goto IL_018a;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->AssistModeUnlockable;
    if (stack0_5__ != false) goto IL_018a;
    stack0_11__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_2__ = 2;
    if (stack0_11__ == stack1_2__) goto IL_018a;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Position;
    stack1_2__ = num;
    stack1_0__ = (float)stack1_2__;
    stack2_0__ = 0.25f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_5__ = frame__.mTexture;
    stack2_1__ = Monocle_MTexture_get_Height(frame__.stack2_5__);
    stack2_1__ = -stack2_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_1__ = 0.25f;
    stack2_0__ = stack2_0__ * stack3_1__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_4__);
    val = stack0_2__;
    stack0_2__ = val;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = 0.0f;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->newWiggle;
    stack3_1__ = Monocle_Wiggler_get_Value(frame__.stack3_4__);
    stack4_1__ = 30.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack3_1__ = System_Math_Abs__System_Single(stack3_1__);
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_4__);
    val = stack0_2__;
    frame__.stack0_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_1__ = Scan_string3820__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_1__);
    stack1_4__ = val;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__);
IL_018a:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->spotlightAlpha;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ > stack1_0__)) goto IL_01da;
    Celeste_HiresRenderer_EndRender();
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->Position;
    stack0_4__ = stack0_9__->X;
    frame__.stack1_3__ = this__;
    stack1_4__ = Celeste_OuiChapterSelectIcon_get_IdlePosition(frame__.stack1_3__);
    stack1_0__ = stack1_4__.Y;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_4__, stack1_0__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->spotlightRadius;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->spotlightAlpha;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_0__, stack2_4__);
    stack0_12__ = NULL;
    stack1_6__ = NULL;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState((Microsoft_Xna_Framework_Graphics_BlendState*)stack0_12__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack1_6__);
    il2c_return_unlink(&frame__);
IL_01da:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->AssistModeUnlockable;
    if (stack0_5__ == false) goto IL_0258;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_13__ = &frame__.stack0_7__->LastArea;
    stack0_3__ = stack0_13__->ID;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->Area;
    if (stack0_3__ != stack1_2__) goto IL_0258;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->hidden;
    if (stack0_5__ != false) goto IL_0258;
    frame__.stack0_14__ = Scan_string3821__;
    stack1_6__ = NULL;
    frame__.stack0_14__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_14__, (Celeste_Language*)stack1_6__);
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = 0.0f;
    stack3_1__ = 100.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_0__ = 0.5f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.7f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_14__, stack1_4__, stack2_2__, stack3_2__, stack4_2__, stack5_0__, stack6_0__);
IL_0258:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<.ctor>b__29_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___ctor_b__29_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack1_0__;
} Celeste_OuiChapterSelectIcon___ctor_b__29_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___ctor_b__29_0__System_Single(Celeste_OuiChapterSelectIcon* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___ctor_b__29_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wiggleLeft;
    if (stack1_1__ != false) goto IL_000c;
    stack1_2__ = f;
    goto IL_0013;
IL_000c:
    stack1_2__ = 0.0f;
    stack2_0__ = f;
    stack1_2__ = stack1_2__ - stack2_0__;
IL_0013:
    stack2_0__ = 0.4f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_0__->Scale = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<StartTween>b__40_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__StartTween_b__40_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
} Celeste_OuiChapterSelectIcon__StartTween_b__40_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__StartTween_b__40_0__Monocle_Tween(Celeste_OuiChapterSelectIcon* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__StartTween_b__40_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->tween = (Monocle_Tween*)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiChapterSelectIcon_VTABLE_DECL__ Celeste_OuiChapterSelectIcon_VTABLE__ = {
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
    (void (*)(void*))Celeste_OuiChapterSelectIcon_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiChapterSelectIcon_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiChapterSelectIcon_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiChapterSelectIcon_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelectIcon, "Celeste.OuiChapterSelectIcon", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelectIcon), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelectIcon, Microsoft_Xna_Framework_Vector2, Scale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon, newWiggle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon, tween)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelectIcon, Microsoft_Xna_Framework_Vector2, shake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon, front)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon, back)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelectIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass31_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelectIcon.<>c__DisplayClass31_0

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass31_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* stack0_0__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass31_0.<Select>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__Select_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_1__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* stack1_0__;
    Monocle_Tween* stack2_0__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__Select_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__Select_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass31_0__Select_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Percent(frame__.stack2_0__);
    Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0, "Celeste.OuiChapterSelectIcon+<>c__DisplayClass31_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelectIcon___c__DisplayClass31_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelectIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass33_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelectIcon.<>c__DisplayClass33_0

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass33_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* stack0_0__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass33_0.<Unselect>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__Unselect_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_1__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* stack1_0__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__Unselect_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__Unselect_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass33_0__Unselect_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->to;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Percent(frame__.stack3_0__);
    stack2_0__ = stack2_0__ - stack3_1__;
    Celeste_OuiChapterSelectIcon_SetSelectedPercent__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0, "Celeste.OuiChapterSelectIcon+<>c__DisplayClass33_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelectIcon___c__DisplayClass33_0, Microsoft_Xna_Framework_Vector2, to)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelectIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass34_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelectIcon.<>c__DisplayClass34_0

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass34_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* stack0_0__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass34_0.<Hide>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__Hide_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_1__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* stack1_0__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* stack2_0__;
    Celeste_OuiChapterSelectIcon* stack2_1__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* stack3_0__;
    Celeste_OuiChapterSelectIcon* stack3_1__;
    Monocle_Tween* stack3_2__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__Hide_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__Hide_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass34_0__Hide_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    stack2_2__ = Celeste_OuiChapterSelectIcon_get_HiddenPosition(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    frame__.stack3_2__ = frame__.stack3_1__->tween;
    stack3_3__ = Monocle_Tween_get_Eased(frame__.stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__, stack3_3__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0, "Celeste.OuiChapterSelectIcon+<>c__DisplayClass34_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelectIcon___c__DisplayClass34_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelectIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<>c__DisplayClass35_0

extern /* public sealed */ void Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelectIcon.<>c__DisplayClass35_0

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass35_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* stack0_0__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__ctor(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<>c__DisplayClass35_0.<Show>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__Show_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_1__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* stack1_0__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* stack2_0__;
    Celeste_OuiChapterSelectIcon* stack2_1__;
    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* stack3_0__;
    Celeste_OuiChapterSelectIcon* stack3_1__;
    Monocle_Tween* stack3_2__;
} Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__Show_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__Show_b__0__Monocle_Tween(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon___c__DisplayClass35_0__Show_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    stack2_2__ = Celeste_OuiChapterSelectIcon_get_IdlePosition(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    frame__.stack3_2__ = frame__.stack3_1__->tween;
    stack3_3__ = Monocle_Tween_get_Eased(frame__.stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__, stack3_3__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0, "Celeste.OuiChapterSelectIcon+<>c__DisplayClass35_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterSelectIcon___c__DisplayClass35_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelectIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37

extern /* public sealed */ void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37__ctor__System_Int32(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_IDisposable_Dispose(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack0_0__;
} Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37__ctor__System_Int32(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_IDisposable_Dispose(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* local1__;
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_2__;
    Celeste_SaveData* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    System_Action* stack0_7__;
    Monocle_Ease_Easer* stack0_8__;
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack1_2__;
    Celeste_SaveData* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_Action* stack1_6__;
    Monocle_Ease_Easer* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack2_2__;
    Celeste_OuiChapterSelectIcon* stack2_3__;
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack3_1__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack4_1__;
} Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_MoveNext(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_008a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0104;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01a1;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0223;
    if ((uint32_t)stack0_1__ == 5u) goto IL_028b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p3_5__2 = stack1_1__;
    goto IL_00a9;
IL_0042:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_p3_5__2;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_7__, stack2_0__);
    stack2_0__ = 128.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->spotlightRadius = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_p3_5__2;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_7__, stack2_0__);
    stack2_0__ = 0.8f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->spotlightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p3_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p3_5__2 = stack1_1__;
IL_00a9:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__2;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_0042;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = &frame__.stack0_2__->shake;
    stack1_1__ = 6.0f;
    stack0_4__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
    goto IL_011b;
IL_00cf:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = &frame__.stack0_2__->shake;
    stack1_1__ = 0.0f;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = &frame__.stack2_3__->shake;
    stack2_0__ = stack2_4__->X;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_4__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.01f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0104:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
IL_011b:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    stack1_0__ = 10;
    if (stack0_1__ < stack1_0__) goto IL_00cf;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->shake = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p3_5__2 = stack1_1__;
    goto IL_01c0;
IL_0140:
    frame__.stack0_8__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p3_5__2;
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_8__, stack1_1__);
    num = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    stack2_0__ = -160.0f;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__);
    frame__.stack0_2__->shake = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_p3_5__2;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_p3_5__2;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__);
    frame__.stack0_2__->Scale = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p3_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p3_5__2 = stack1_1__;
IL_01c0:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__2;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_0140;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->shake = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_2__->Scale = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->AssistModeUnlockable = (bool)stack1_0__;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack1_0__ = frame__.stack1_4__->UnlockedAreas;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_5__->UnlockedAreas = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0223:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->_p3_5__2 = stack1_1__;
    goto IL_02aa;
IL_0237:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 128.0f;
    stack2_0__ = 1.0f;
    frame__.stack3_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p3_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_0__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 128.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->spotlightRadius = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_p3_5__2;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_7__, stack2_0__);
    stack2_0__ = 0.8f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->spotlightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p3_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_p3_5__2 = stack1_1__;
IL_02aa:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__2;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0237;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->spotlightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->onComplete;
    frame__.stack1_6__ = frame__.stack0_7__;
    if (frame__.stack1_6__ != NULL) goto IL_02d1;
    goto IL_02d6;
IL_02d1:
    System_Action_Invoke(frame__.stack0_7__);
IL_02d6:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<AssistModeUnlockRoutine>d__37.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, "Celeste.OuiChapterSelectIcon+<AssistModeUnlockRoutine>d__37", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, onComplete)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon__AssistModeUnlockRoutine_d__37, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterSelectIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39

extern /* public sealed */ void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39__ctor__System_Int32(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_IDisposable_Dispose(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);
extern /* private sealed */ void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack0_0__;
} Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39__ctor__System_Int32(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_IDisposable_Dispose(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* local1__;
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack0_2__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    System_Action* stack0_7__;
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    System_Action* stack1_4__;
    Monocle_Ease_Easer* stack1_5__;
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack2_1__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack4_0__;
} Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_MoveNext(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_008e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00f3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_015b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
    goto IL_00ad;
IL_003a:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 128.0f;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p2_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 128.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->spotlightRadius = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_p2_5__2;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_5__, stack2_0__);
    stack2_0__ = 0.8f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->spotlightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
IL_00ad:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p2_5__2;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_003a;
    frame__.stack0_4__ = Scan_string3822__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->HideIcon = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
    goto IL_017a;
IL_0107:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 128.0f;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p2_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 128.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->spotlightRadius = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_p2_5__2;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_5__, stack2_0__);
    stack2_0__ = 0.8f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->spotlightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
IL_017a:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p2_5__2;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0107;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->spotlightAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->onComplete;
    frame__.stack1_4__ = frame__.stack0_7__;
    if (frame__.stack1_4__ != NULL) goto IL_01a1;
    goto IL_01a6;
IL_01a1:
    System_Action_Invoke(frame__.stack0_7__);
IL_01a6:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterSelectIcon.<HighlightUnlockRoutine>d__39.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, "Celeste.OuiChapterSelectIcon+<HighlightUnlockRoutine>d__39", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, onComplete)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterSelectIcon__HighlightUnlockRoutine_d__39, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
