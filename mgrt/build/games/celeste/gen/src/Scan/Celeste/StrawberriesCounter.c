// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StrawberriesCounter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StrawberriesCounter

extern int32_t* Celeste_StrawberriesCounter_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_StrawberriesCounter_IconWidth_REF__ (Celeste_StrawberriesCounter_IconWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberriesCounter

extern /* private */ void Celeste_StrawberriesCounter_UpdateStrings(Celeste_StrawberriesCounter* this__);
static void Celeste_StrawberriesCounter__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_StrawberriesCounter_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_StrawberriesCounter_FlashColor = { };
static int32_t Celeste_StrawberriesCounter_IconWidth = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_StrawberriesCounter__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_StrawberriesCounter_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_StrawberriesCounter__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_StrawberriesCounter_FlashColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StrawberriesCounter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StrawberriesCounter__TryIntialize__();
    }
    return &Celeste_StrawberriesCounter_FlashColor;
}

int32_t* Celeste_StrawberriesCounter_IconWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StrawberriesCounter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StrawberriesCounter__TryIntialize__();
    }
    return &Celeste_StrawberriesCounter_IconWidth;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StrawberriesCounter

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.get_Amount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_get_Amount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
} Celeste_StrawberriesCounter_get_Amount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_StrawberriesCounter_get_Amount(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_get_Amount_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->amount;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.set_Amount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_set_Amount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Wiggler* stack0_5__;
} Celeste_StrawberriesCounter_set_Amount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter_set_Amount__System_Int32(Celeste_StrawberriesCounter* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_set_Amount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->amount;
    stack1_0__ = value;
    if (stack0_1__ != stack1_0__) goto IL_000a;
    il2c_return_unlink(&frame__);
IL_000a:
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->amount = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_StrawberriesCounter_UpdateStrings(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->CanWiggle;
    if (stack0_2__ == false) goto IL_0064;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->OverworldSfx;
    if (stack0_2__ == false) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Golden;
    if (stack0_2__ != false) goto IL_0036;
    frame__.stack0_3__ = Scan_string5352__;
    goto IL_003b;
IL_0036:
    frame__.stack0_3__ = Scan_string5354__;
IL_003b:
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    goto IL_004e;
IL_0043:
    frame__.stack0_3__ = Scan_string5308__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_0__->flashTimer = stack1_1__;
IL_0064:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.get_OutOf()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_get_OutOf_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_StrawberriesCounter_get_OutOf_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_StrawberriesCounter_get_OutOf(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_get_OutOf_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5438__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.set_OutOf(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_set_OutOf__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
} Celeste_StrawberriesCounter_set_OutOf__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter_set_OutOf__System_Int32(Celeste_StrawberriesCounter* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_set_OutOf__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->outOf = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_StrawberriesCounter_UpdateStrings(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.get_ShowOutOf()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_get_ShowOutOf_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_StrawberriesCounter_get_ShowOutOf_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_StrawberriesCounter_get_ShowOutOf(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_get_ShowOutOf_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5439__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.set_ShowOutOf(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_set_ShowOutOf__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
} Celeste_StrawberriesCounter_set_ShowOutOf__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter_set_ShowOutOf__System_Boolean(Celeste_StrawberriesCounter* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_set_ShowOutOf__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->showOutOf;
    stack1_0__ = value;
    if (stack0_1__ == stack1_0__) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->showOutOf = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_StrawberriesCounter_UpdateStrings(frame__.stack0_0__);
IL_0016:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.get_FullHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_get_FullHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_StrawberriesCounter_get_FullHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_StrawberriesCounter_get_FullHeight(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_get_FullHeight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5440__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_StrawberriesCounter* stack1_0__;
} Celeste_StrawberriesCounter_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_StrawberriesCounter_get_RenderPosition(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_get_RenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_001a;
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
IL_001a:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack0_2__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter..ctor(System.Boolean,System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    Monocle_Wiggler* stack1_4__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    System_String* stack2_2__;
} Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean(Celeste_StrawberriesCounter* this__, bool centeredX, int32_t amount, int32_t outOf, bool showOutOf)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    bool stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    untyped_ptr stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->CanWiggle = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack0_0__->Stroke = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_LightGray();
    frame__.stack0_0__->OutOfColor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->outOf = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = centeredX;
    frame__.stack0_0__->CenteredX = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = amount;
    frame__.stack0_0__->amount = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = outOf;
    frame__.stack0_0__->outOf = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = showOutOf;
    frame__.stack0_0__->showOutOf = stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_StrawberriesCounter_UpdateStrings(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    stack2_1__ = 3.0f;
    stack3_0__ = NULL;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack1_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_1__, stack2_1__, (System_Action_Single_*)stack3_0__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->wiggler = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    stack1_0__ = 1;
    frame__.stack0_1__->StartZero = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    stack1_0__ = 1;
    frame__.stack0_1__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_2__ = Scan_string33__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_2__);
    frame__.stack0_0__->x = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.UpdateStrings()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_UpdateStrings_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
    Celeste_StrawberriesCounter* stack1_0__;
    System_String* stack1_2__;
    Celeste_StrawberriesCounter* stack2_0__;
    System_String* stack2_2__;
} Celeste_StrawberriesCounter_UpdateStrings_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter_UpdateStrings(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t* stack1_1__;
    int32_t stack1_3__;
    int32_t* stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_UpdateStrings_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->amount;
    frame__.stack1_2__ = System_Int32_ToString(stack1_1__);
    frame__.stack0_0__->sAmount = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->outOf;
    stack1_3__ = -1;
    if (stack0_1__ <= stack1_3__) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string254__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->outOf;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->sOutOf = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string18__;
    frame__.stack0_0__->sOutOf = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter.Wiggle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_Wiggle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_StrawberriesCounter_Wiggle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter_Wiggle(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_Wiggle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_0__->flashTimer = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StrawberriesCounter.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberriesCounter* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    Celeste_StrawberriesCounter* stack1_1__;
} Celeste_StrawberriesCounter_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter_Update(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    stack0_2__ = frame__.stack0_1__->Active;
    if (stack0_2__ == false) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
IL_001e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->flashTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->flashTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->flashTimer = stack1_0__;
IL_003d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StrawberriesCounter.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* id;
    Celeste_StrawberriesCounter* stack0_0__;
    System_String* stack0_5__;
    Monocle_Scene* stack0_7__;
    Monocle_Atlas* stack0_8__;
    Monocle_MTexture* stack0_9__;
    Celeste_StrawberriesCounter* stack1_1__;
    Monocle_MTexture* stack1_2__;
    System_String* stack1_5__;
    Celeste_StrawberriesCounter* stack2_2__;
    Celeste_StrawberriesCounter* stack3_1__;
    Monocle_Wiggler* stack3_2__;
    Celeste_StrawberriesCounter* stack4_0__;
    Monocle_MTexture* stack4_1__;
    Celeste_StrawberriesCounter* stack5_1__;
} Celeste_StrawberriesCounter_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter_Render(Celeste_StrawberriesCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Color stack0_6__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_2__;
    float stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_StrawberriesCounter_get_RenderPosition(frame__.stack0_0__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Rotation;
    stack1_0__ = 1.0f;
    stack0_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_2__, stack1_0__);
    val2 = stack0_1__;
    stack0_3__ = &val3;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val3;
    stack1_0__ = 0.0f;
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.Y;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->showOutOf;
    if (stack0_4__ != false) goto IL_0048;
    frame__.stack0_5__ = Scan_string18__;
    goto IL_004e;
IL_0048:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sOutOf;
IL_004e:
    frame__.text = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sAmount;
    stack0_1__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_5__);
    stack0_2__ = stack0_1__.X;
    num = stack0_2__;
    frame__.stack0_5__ = frame__.text;
    stack0_1__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_5__);
    stack0_2__ = stack0_1__.X;
    num2 = stack0_2__;
    stack0_2__ = 62.0f;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->x;
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_0__ = 2.0f;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_0__ = num;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_0__ = num2;
    stack0_2__ = stack0_2__ + stack1_0__;
    num3 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Color;
    color = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->flashTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00c4;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_7__ == NULL) goto IL_00c4;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_4__ = Monocle_Scene_BetweenRawInterval__System_Single(frame__.stack0_7__, stack1_0__);
    if (stack0_4__ == false) goto IL_00c4;
    stack0_6__ = *Celeste_StrawberriesCounter_FlashColor_REF__;
    color = stack0_6__;
IL_00c4:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->CenteredX;
    if (stack0_4__ == false) goto IL_00ec;
    stack0_1__ = val;
    stack1_4__ = val2;
    stack2_1__ = num3;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->Scale;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_4__);
    val = stack0_1__;
IL_00ec:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Golden;
    if (stack0_4__ != false) goto IL_00fb;
    frame__.stack0_5__ = Scan_string3789__;
    goto IL_0100;
IL_00fb:
    frame__.stack0_5__ = Scan_string5441__;
IL_0100:
    frame__.id = frame__.stack0_5__;
    frame__.stack0_8__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_5__ = frame__.id;
    frame__.stack0_9__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_8__, frame__.stack1_5__);
    stack1_4__ = val;
    stack2_0__ = val2;
    stack3_0__ = 60.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = 0.5f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_9__, stack1_4__, stack2_3__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->x;
    stack1_4__ = val;
    stack2_0__ = val2;
    stack3_0__ = 62.0f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->x;
    stack4_2__ = Monocle_MTexture_get_Width(frame__.stack4_1__);
    stack4_3__ = (float)stack4_2__;
    stack5_0__ = 0.5f;
    stack4_3__ = stack4_3__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack2_0__ = val3;
    stack3_0__ = 2.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack2_3__ = color;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_9__, stack1_4__, stack2_3__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sAmount;
    stack1_4__ = val;
    stack2_0__ = val2;
    stack3_0__ = num3;
    stack4_3__ = num2;
    stack3_0__ = stack3_0__ - stack4_3__;
    stack4_3__ = num;
    stack5_0__ = 0.5f;
    stack4_3__ = stack4_3__ * stack5_0__;
    stack3_0__ = stack3_0__ - stack4_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack2_0__ = val3;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->wiggler;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack4_3__ = 18.0f;
    stack3_0__ = stack3_0__ * stack4_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack2_1__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_0__ = this__;
    stack4_3__ = frame__.stack4_0__->Scale;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_3__);
    stack4_4__ = color;
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->Stroke;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_4__, stack2_0__, stack3_3__, stack4_4__, stack5_0__, stack6_0__);
    frame__.stack0_5__ = frame__.text;
    frame__.stack1_5__ = Scan_string18__;
    stack0_4__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_5__);
    if (stack0_4__ == false) goto IL_0289;
    frame__.stack0_5__ = frame__.text;
    stack1_4__ = val;
    stack2_0__ = val2;
    stack3_0__ = num3;
    stack4_3__ = num2;
    stack5_0__ = 2.0f;
    stack4_3__ = stack4_3__ / stack5_0__;
    stack3_0__ = stack3_0__ - stack4_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack2_1__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_0__ = this__;
    stack4_3__ = frame__.stack4_0__->Scale;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_3__);
    frame__.stack4_0__ = this__;
    stack4_4__ = frame__.stack4_0__->OutOfColor;
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->Stroke;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_4__, stack2_0__, stack3_3__, stack4_4__, stack5_0__, stack6_0__);
IL_0289:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberriesCounter..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberriesCounter__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_StrawberriesCounter__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberriesCounter__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberriesCounter__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5442__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_StrawberriesCounter_FlashColor = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StrawberriesCounter_VTABLE_DECL__ Celeste_StrawberriesCounter_VTABLE__ = {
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
    (void (*)(void*))Celeste_StrawberriesCounter_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_StrawberriesCounter_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StrawberriesCounter, "Celeste.StrawberriesCounter", IL2C_TYPE_REFERENCE, sizeof(Celeste_StrawberriesCounter), Monocle_Component, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberriesCounter, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberriesCounter, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StrawberriesCounter, Microsoft_Xna_Framework_Color, OutOfColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberriesCounter, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberriesCounter, sAmount)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberriesCounter, sOutOf)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberriesCounter, x)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
