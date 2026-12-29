// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DeathsCounter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DeathsCounter

extern int32_t* Celeste_DeathsCounter_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_DeathsCounter_IconWidth_REF__ (Celeste_DeathsCounter_IconWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DeathsCounter

extern /* private */ void Celeste_DeathsCounter_UpdateString(Celeste_DeathsCounter* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DeathsCounter_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_DeathsCounter_IconWidth = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DeathsCounter__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DeathsCounter_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_DeathsCounter_IconWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DeathsCounter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DeathsCounter__TryIntialize__();
    }
    return &Celeste_DeathsCounter_IconWidth;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DeathsCounter

///////////////////////////////////////
// [3] Celeste.DeathsCounter.get_Amount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_get_Amount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DeathsCounter_get_Amount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_DeathsCounter_get_Amount(Celeste_DeathsCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_get_Amount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2340__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DeathsCounter.set_Amount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_set_Amount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_0__;
    Monocle_Wiggler* stack0_3__;
} Celeste_DeathsCounter_set_Amount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter_set_Amount__System_Int32(Celeste_DeathsCounter* this__, int32_t value)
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

    Celeste_DeathsCounter_set_Amount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->amount;
    stack1_0__ = value;
    if (stack0_1__ == stack1_0__) goto IL_0034;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->amount = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_DeathsCounter_UpdateString(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->CanWiggle;
    if (stack0_2__ == false) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_0__->flashTimer = stack1_1__;
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DeathsCounter.get_MinDigits()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_get_MinDigits_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DeathsCounter_get_MinDigits_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_DeathsCounter_get_MinDigits(Celeste_DeathsCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_get_MinDigits_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2341__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DeathsCounter.set_MinDigits(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_set_MinDigits__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DeathsCounter_set_MinDigits__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter_set_MinDigits__System_Int32(Celeste_DeathsCounter* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_set_MinDigits__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2342__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DeathsCounter.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_DeathsCounter* stack1_0__;
} Celeste_DeathsCounter_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_DeathsCounter_get_RenderPosition(Celeste_DeathsCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_get_RenderPosition_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.DeathsCounter..ctor(Celeste.AreaMode,System.Boolean,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    Monocle_Wiggler* stack1_4__;
    Monocle_Atlas* stack1_6__;
    Monocle_MTexture* stack1_7__;
    System_String* stack2_2__;
} Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32(Celeste_DeathsCounter* this__, Celeste_AreaMode mode, bool centeredX, int32_t amount, int32_t minDigits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    bool stack1_3__;
    Celeste_AreaMode stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    untyped_ptr stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->CanWiggle = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_1__;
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
    stack1_0__ = minDigits;
    frame__.stack0_0__->minDigits = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_DeathsCounter_UpdateString(frame__.stack0_0__);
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
    stack1_1__ = 0.5f;
    stack2_1__ = 3.0f;
    stack3_0__ = NULL;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack1_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_1__, stack2_1__, (System_Action_Single_*)stack3_0__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->iconWiggler = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->iconWiggler;
    stack1_0__ = 1;
    frame__.stack0_1__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = mode;
    Celeste_DeathsCounter_SetMode__Celeste_AreaMode(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_2__ = Scan_string33__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_2__);
    frame__.stack0_0__->x = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DeathsCounter.UpdateString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_UpdateString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_0__;
    Celeste_DeathsCounter* stack1_1__;
    System_String* stack1_3__;
    System_String* stack2_0__;
    Celeste_DeathsCounter* stack3_0__;
    System_String* stack3_2__;
} Celeste_DeathsCounter_UpdateString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter_UpdateString(Celeste_DeathsCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t* stack1_2__;
    int32_t* stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_UpdateString_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->minDigits;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->amount;
    frame__.stack2_0__ = Scan_string2343__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->minDigits;
    frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_2__);
    frame__.stack1_3__ = System_Int32_ToString__System_String(stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->sAmount = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->amount;
    frame__.stack1_3__ = System_Int32_ToString(stack1_2__);
    frame__.stack0_0__->sAmount = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DeathsCounter.SetMode(Celeste.AreaMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_SetMode__Celeste_AreaMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_1__;
    Monocle_Wiggler* stack0_2__;
    Monocle_Atlas* stack1_1__;
    Monocle_MTexture* stack1_2__;
    System_String* stack2_0__;
} Celeste_DeathsCounter_SetMode__Celeste_AreaMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter_SetMode__Celeste_AreaMode(Celeste_DeathsCounter* this__, Celeste_AreaMode mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaMode stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_SetMode__Celeste_AreaMode_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = mode;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = mode;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0020;
    goto IL_0037;
IL_0009:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string2344__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_1__->icon = frame__.stack1_2__;
    goto IL_004c;
IL_0020:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string2345__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_1__->icon = frame__.stack1_2__;
    goto IL_004c;
IL_0037:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string2346__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_1__->icon = frame__.stack1_2__;
IL_004c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->iconWiggler;
    Monocle_Wiggler_Start(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DeathsCounter.Wiggle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_Wiggle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_DeathsCounter_Wiggle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter_Wiggle(Celeste_DeathsCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_Wiggle_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Celeste.DeathsCounter.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    Celeste_DeathsCounter* stack1_1__;
} Celeste_DeathsCounter_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter_Update(Celeste_DeathsCounter* this__)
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

    Celeste_DeathsCounter_Update_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_1__ = frame__.stack0_0__->iconWiggler;
    stack0_2__ = frame__.stack0_1__->Active;
    if (stack0_2__ == false) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->iconWiggler;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->flashTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->flashTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->flashTimer = stack1_0__;
IL_0055:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DeathsCounter.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DeathsCounter_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* stack0_0__;
    System_String* stack0_2__;
    Monocle_Scene* stack0_5__;
    Monocle_MTexture* stack0_7__;
    Celeste_DeathsCounter* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Celeste_DeathsCounter* stack2_1__;
    Celeste_DeathsCounter* stack3_1__;
    Monocle_MTexture* stack3_2__;
    Celeste_DeathsCounter* stack4_2__;
    Monocle_Wiggler* stack4_3__;
    Celeste_DeathsCounter* stack5_0__;
    Monocle_Wiggler* stack5_1__;
} Celeste_DeathsCounter_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DeathsCounter_Render(Celeste_DeathsCounter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Color val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Color val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    bool stack0_6__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Color stack4_4__;
    float stack5_2__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DeathsCounter_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_DeathsCounter_get_RenderPosition(frame__.stack0_0__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sAmount;
    stack0_1__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_2__);
    stack0_3__ = stack0_1__.X;
    num = stack0_3__;
    stack0_3__ = 62.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->x;
    stack1_2__ = Monocle_MTexture_get_Width(frame__.stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack0_3__ = stack0_3__ + stack1_3__;
    stack1_3__ = 2.0f;
    stack0_3__ = stack0_3__ + stack1_3__;
    stack1_3__ = num;
    stack0_3__ = stack0_3__ + stack1_3__;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Color;
    val2 = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    val3 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->flashTimer;
    stack1_3__ = 0.0f;
    if (!(stack0_3__ > stack1_3__)) goto IL_006e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_5__ == NULL) goto IL_006e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    stack1_3__ = 0.05f;
    stack0_6__ = Monocle_Scene_BetweenRawInterval__System_Single(frame__.stack0_5__, stack1_3__);
    if (stack0_6__ == false) goto IL_006e;
    stack0_4__ = *Celeste_StrawberriesCounter_FlashColor_REF__;
    val2 = stack0_4__;
IL_006e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Alpha;
    stack1_3__ = 1.0f;
    if (!(stack0_3__ < stack1_3__)) goto IL_0097;
    stack0_4__ = val2;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_3__);
    val2 = stack0_4__;
    stack0_4__ = val3;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_3__);
    val3 = stack0_4__;
IL_0097:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->CenteredX;
    if (stack0_6__ == false) goto IL_00c2;
    stack0_1__ = val;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = num2;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Scale;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_4__);
    val = stack0_1__;
IL_00c2:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->icon;
    stack1_4__ = val;
    stack2_0__ = 30.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Alpha;
    stack2_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->iconWiggler;
    stack5_2__ = Monocle_Wiggler_get_Value(frame__.stack5_1__);
    stack6_0__ = 0.2f;
    stack5_2__ = stack5_2__ * stack6_0__;
    stack4_0__ = stack4_0__ + stack5_2__;
    stack3_0__ = stack3_0__ * stack4_0__;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_7__, stack1_4__, stack2_3__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->x;
    stack1_4__ = val;
    stack2_0__ = 62.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->x;
    stack3_3__ = Monocle_MTexture_get_Width(frame__.stack3_2__);
    stack4_1__ = 2;
    stack3_3__ = stack3_3__ / stack4_1__;
    stack3_0__ = (float)stack3_3__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 2.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_3__ = val2;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_7__, stack1_4__, stack2_3__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sAmount;
    stack1_4__ = val;
    stack2_0__ = num2;
    stack3_0__ = num;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = frame__.stack4_2__->wiggler;
    stack4_0__ = Monocle_Wiggler_get_Value(frame__.stack4_3__);
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 18.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->Scale;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_0__);
    stack4_4__ = val2;
    frame__.stack5_0__ = this__;
    stack5_2__ = frame__.stack5_0__->Stroke;
    stack6_1__ = val3;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_4__, stack2_2__, stack3_4__, stack4_4__, stack5_2__, stack6_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DeathsCounter_VTABLE_DECL__ Celeste_DeathsCounter_VTABLE__ = {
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
    (void (*)(void*))Celeste_DeathsCounter_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DeathsCounter_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DeathsCounter, "Celeste.DeathsCounter", IL2C_TYPE_REFERENCE, sizeof(Celeste_DeathsCounter), Monocle_Component, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DeathsCounter, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DeathsCounter, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DeathsCounter, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DeathsCounter, iconWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DeathsCounter, sAmount)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DeathsCounter, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DeathsCounter, x)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
