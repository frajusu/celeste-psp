// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Poem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Poem

extern float* Celeste_Poem_textScale_HANDLER__(void);
/* private const */ #define Celeste_Poem_textScale_REF__ (Celeste_Poem_textScale_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Poem_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_Poem_colors_REF__ (Celeste_Poem_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Poem

extern /* private */ void Celeste_Poem_set_Color__Microsoft_Xna_Framework_Color(Celeste_Poem* this__, Microsoft_Xna_Framework_Color value);
extern /* private */ void Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_Poem* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color);
static void Celeste_Poem__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Poem_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Poem_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
} Celeste_Poem_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Poem_textScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Poem__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Poem_TYPE_INITIALIZER_INFORMATION__, &Celeste_Poem_STATIC_FIELDS__, Celeste_Poem__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Poem_textScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Poem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Poem__TryIntialize__();
    }
    return &Celeste_Poem_textScale;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Poem_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Poem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Poem__TryIntialize__();
    }
    return &Celeste_Poem_STATIC_FIELDS__.colors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Poem

///////////////////////////////////////
// [3] Celeste.Poem.get_Color()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_get_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
} Celeste_Poem_get_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_Poem_get_Color(Celeste_Poem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_get_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Color_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Poem.set_Color(Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_set_Color__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
} Celeste_Poem_set_Color__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_set_Color__Microsoft_Xna_Framework_Color(Celeste_Poem* this__, Microsoft_Xna_Framework_Color value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_set_Color__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Color_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Poem..ctor(System.String,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem__ctor__System_String_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
    System_String* stack0_1__;
    Monocle_Sprite* stack0_2__;
    il2c_arraytype(Celeste_Poem_Particle)* stack0_4__;
    il2c_arraytype(Celeste_Poem_Particle)* stack1_2__;
    Monocle_PixelFontSize* stack1_3__;
    System_String* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_5__;
    Monocle_SpriteBank* stack1_7__;
    Monocle_Sprite* stack1_8__;
    Monocle_VirtualRenderTarget* stack1_10__;
    Monocle_BitTag* stack1_11__;
    Celeste_Poem* stack1_12__;
    System_Action* stack1_13__;
    Celeste_BeforeRenderHook* stack1_14__;
    System_Random* stack1_16__;
    System_String* stack2_0__;
    Monocle_BitTag* stack2_3__;
    System_String* stack3_2__;
} Celeste_Poem__ctor__System_String_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem__ctor__System_String_System_Int32_System_Single(Celeste_Poem* this__, System_String* text, int32_t heartIndex, float heartAlpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_Poem_Particle* stack0_5__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    uintptr_t stack1_15__;
    int32_t stack2_1__;
    float stack2_2__;
    intptr_t stack2_4__;
    int32_t stack3_0__;
    int32_t* stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem__ctor__System_String_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->TextAlpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->ParticleSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 80;
    frame__.stack1_2__ = il2c_new_array(Celeste_Poem_Particle, stack1_1__);
    frame__.stack0_0__->particles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_1__ = text;
    if (frame__.stack0_1__ == NULL) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Celeste_ActiveFont_get_FontSize();
    frame__.stack2_0__ = text;
    stack3_0__ = 1024;
    frame__.stack1_4__ = Monocle_PixelFontSize_AutoNewline__System_String_System_Int32(frame__.stack1_3__, frame__.stack2_0__, stack3_0__);
    frame__.stack0_0__->text = frame__.stack1_4__;
IL_004d:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_Poem_colors_REF__;
    stack2_1__ = heartIndex;
    stack1_6__ = il2c_array_item(frame__.stack1_5__, Microsoft_Xna_Framework_Color, stack2_1__);
    Celeste_Poem_set_Color__Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_GFX_GuiSpriteBank_REF__;
    frame__.stack2_0__ = Scan_string2626__;
    stack3_1__ = &heartIndex;
    frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_2__);
    frame__.stack1_8__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_7__, frame__.stack2_0__);
    frame__.stack0_0__->Heart = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Heart;
    frame__.stack1_4__ = Scan_string1154__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_4__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Heart;
    stack1_0__ = 1920.0f;
    stack2_2__ = 1080.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_0__, stack2_2__);
    stack2_2__ = 0.5f;
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_9__, stack2_2__);
    frame__.stack0_2__->Position = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Heart;
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_2__ = heartAlpha;
    stack1_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_6__, stack2_2__);
    frame__.stack0_2__->Color = stack1_6__;
    stack0_3__ = 1920;
    stack1_1__ = Monocle_Engine_get_ViewWidth();
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_1__);
    num = stack0_3__;
    stack0_3__ = 1080;
    stack1_1__ = Monocle_Engine_get_ViewHeight();
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_1__);
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string4276__;
    stack2_1__ = num;
    stack3_0__ = num2;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_10__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_4__, stack2_1__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->poem = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string4277__;
    stack2_1__ = num;
    stack3_0__ = 2;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = num2;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_10__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_4__, stack2_1__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->smoke = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string4278__;
    stack2_1__ = num;
    stack3_0__ = 2;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = num2;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_10__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_4__, stack2_1__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->temp = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_11__);
    frame__.stack2_3__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_3__);
    stack1_1__ = stack1_1__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = this__;
    stack2_4__ = (intptr_t)Celeste_Poem_BeforeRender;
    frame__.stack1_13__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_12__, stack2_4__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_14__, frame__.stack1_13__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0187;
IL_0168:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Poem_Particle, stack1_1__);
    frame__.stack1_16__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_16__);
    Celeste_Poem_Particle_Reset__System_Single(stack0_5__, stack1_0__);
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_0187:
    stack0_3__ = i;
    frame__.stack1_12__ = this__;
    frame__.stack1_2__ = frame__.stack1_12__->particles;
    stack1_15__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_15__;
    if (stack0_3__ < stack1_1__) goto IL_0168;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Poem.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_2__;
} Celeste_Poem_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_Dispose(Celeste_Poem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->disposed;
    if (stack0_1__ != false) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->poem;
    frame__.stack0_2__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->smoke;
    frame__.stack0_2__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->temp;
    frame__.stack0_2__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->disposed = (bool)stack1_0__;
IL_0036:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Poem.DrawPoem(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_String* stack1_0__;
    Celeste_Poem* stack1_1__;
    Monocle_MTexture* stack1_4__;
} Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_Poem* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    float stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = Scan_string4279__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->text;
    stack1_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_0__);
    stack1_3__ = stack1_2__.X;
    stack2_0__ = 1.5f;
    stack1_3__ = stack1_3__ * stack2_0__;
    num = stack1_3__;
    stack1_3__ = 960.0f;
    stack2_0__ = 540.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_0__);
    stack2_1__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    val = stack1_2__;
    frame__.stack1_4__ = frame__.stack0_1__;
    stack2_1__ = val;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_0__ = num;
    stack5_0__ = 2.0f;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack5_0__ = 64.0f;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_1__ = color;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack1_4__, stack2_1__, stack3_1__);
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->text;
    stack2_1__ = val;
    stack3_2__ = 0.5f;
    stack4_0__ = 0.5f;
    memset(&stack3_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_0__, stack3_2__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 1.5f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack5_1__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack1_0__, stack2_1__, stack3_0__, stack4_1__, stack5_1__);
    stack1_2__ = val;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_2__ = num;
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = 64.0f;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_2__ = color;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_2__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Poem.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
    Monocle_Sprite* stack0_2__;
    il2c_arraytype(Celeste_Poem_Particle)* stack0_3__;
    Celeste_Poem* stack1_0__;
    il2c_arraytype(Celeste_Poem_Particle)* stack1_2__;
    Celeste_Poem* stack3_0__;
    il2c_arraytype(Celeste_Poem_Particle)* stack3_1__;
} Celeste_Poem_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_Update(Celeste_Poem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Poem_Particle* stack0_4__;
    float* stack0_5__;
    float stack0_6__;
    float stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    float stack2_0__;
    Celeste_Poem_Particle* stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_007b;
IL_0016:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_Poem_Particle, stack1_4__);
    stack0_5__ = &stack0_4__->Percent;
    stack1_5__ = stack0_5__;
    stack1_1__ = *stack1_5__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->particles;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Poem_Particle, stack4_0__);
    stack3_3__ = stack3_2__->Duration;
    stack2_0__ = stack2_0__ / stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->ParticleSpeed;
    stack2_0__ = stack2_0__ * stack3_3__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_5__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_Poem_Particle, stack1_4__);
    stack0_6__ = stack0_4__->Percent;
    stack1_1__ = 1.0f;
    if (!(stack0_6__ > stack1_1__)) goto IL_0077;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_Poem_Particle, stack1_4__);
    stack1_1__ = 0.0f;
    Celeste_Poem_Particle_Reset__System_Single(stack0_4__, stack1_1__);
IL_0077:
    stack0_1__ = i;
    stack1_4__ = 1;
    stack0_1__ = stack0_1__ + stack1_4__;
    i = stack0_1__;
IL_007b:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_4__) goto IL_0016;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Heart;
    frame__.stack0_2__->vptr0__->Update((Monocle_Component*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Poem.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_Poem* stack0_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    Monocle_VirtualRenderTarget* stack0_4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_8__;
    Monocle_Sprite* stack0_9__;
    Monocle_Atlas* stack0_10__;
    Monocle_MTexture* stack0_11__;
    System_String* stack0_12__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_13__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_14__;
    il2c_arraytype(Celeste_Poem_Particle)* stack0_15__;
    Monocle_Ease_Easer* stack0_17__;
    Celeste_Poem* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    System_String* stack1_7__;
    il2c_arraytype(Celeste_Poem_Particle)* stack1_8__;
    Monocle_Sprite* stack1_10__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    System_Random* stack2_3__;
    Celeste_Poem* stack2_5__;
    Monocle_VirtualRenderTarget* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Celeste_Poem* stack3_2__;
    System_Random* stack3_3__;
} Celeste_Poem_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_BeforeRender(Celeste_Poem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Celeste_Poem_Particle particle;
    memset(&particle, 0x00, sizeof particle);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Matrix stack0_7__;
    Celeste_Poem_Particle stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack0_18__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    uintptr_t stack1_9__;
    Celeste_Poem_Particle stack1_11__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Matrix stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    untyped_ptr stack4_0__;
    float stack4_1__;
    int32_t stack4_2__;
    Celeste_Poem_Particle stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    untyped_ptr stack5_0__;
    float stack5_1__;
    int32_t stack5_2__;
    untyped_ptr stack6_0__;
    float stack6_1__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    int32_t stack7_2__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->disposed;
    if (stack0_1__ != false) goto IL_0390;
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->poem;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->poem;
    stack0_5__ = frame__.stack0_4__->Width;
    stack0_6__ = (float)stack0_5__;
    stack1_4__ = 1920.0f;
    stack0_6__ = stack0_6__ / stack1_4__;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_6__);
    val = stack0_7__;
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    stack1_5__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = val;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_8__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_5__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Heart;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Offset;
    stack2_1__ = 1920.0f;
    stack3_1__ = 1080.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_1__ = 0.5f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    frame__.stack0_9__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Heart;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_1__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->Shake;
    stack4_1__ = 0.1f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    frame__.stack0_9__->Scale = stack1_6__;
    frame__.stack0_10__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack1_7__ = Scan_string1312__;
    frame__.stack0_11__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_10__, frame__.stack1_7__);
    frame__.mTexture = frame__.stack0_11__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0192;
IL_00dc:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_Poem_Particle, stack1_5__);
    particle = stack0_16__;
    frame__.stack0_17__ = *Monocle_Ease_SineIn_REF__;
    stack1_11__ = particle;
    stack1_4__ = stack1_11__.Percent;
    stack0_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_17__, stack1_4__);
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Heart;
    stack0_18__ = frame__.stack0_9__->Position;
    stack1_11__ = particle;
    stack1_6__ = stack1_11__.Direction;
    stack2_1__ = 1.0f;
    stack3_1__ = num;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack2_1__ = 1920.0f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack0_18__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_18__, stack1_6__);
    position = stack0_18__;
    stack0_6__ = 1.0f;
    stack1_4__ = num;
    stack2_1__ = 2.0f;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_6__ = stack0_6__ + stack1_4__;
    num2 = stack0_6__;
    stack0_6__ = 0.25f;
    stack1_4__ = 0.25f;
    stack2_1__ = 1.0f;
    stack3_1__ = num;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_1__ = 0.75f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_6__ = stack0_6__ * stack1_4__;
    num3 = stack0_6__;
    stack0_6__ = 1.0f;
    stack1_4__ = num;
    stack0_6__ = stack0_6__ - stack1_4__;
    num4 = stack0_6__;
    frame__.stack0_11__ = frame__.mTexture;
    stack1_6__ = position;
    frame__.stack2_5__ = this__;
    stack2_4__ = Celeste_Poem_get_Color(frame__.stack2_5__);
    stack3_1__ = num4;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    stack3_1__ = num2;
    stack4_1__ = num3;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_1__, stack4_1__);
    stack4_3__ = particle;
    stack4_4__ = stack4_3__.Direction;
    stack4_4__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_4__);
    stack4_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack4_4__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_11__, stack1_6__, stack2_4__, stack3_5__, stack4_1__);
    stack0_5__ = i;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    i = stack0_5__;
IL_0192:
    stack0_5__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->particles;
    stack1_9__ = (uintptr_t)frame__.stack1_8__->Length;
    stack1_5__ = (int32_t)stack1_9__;
    if (stack0_5__ < stack1_5__) goto IL_00dc;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Heart;
    frame__.stack1_10__ = frame__.stack0_9__;
    stack1_6__ = frame__.stack1_10__->Position;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = -1.0f;
    stack4_1__ = 1.0f;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_3__, stack3_1__, stack4_1__);
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = -1.0f;
    stack5_1__ = 1.0f;
    stack3_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack3_3__, stack4_1__, stack5_1__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_1__ = 16.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->Shake;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    frame__.stack0_9__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Heart;
    frame__.stack0_9__->vptr0__->Render((Monocle_Component*)frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->text;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_12__);
    if (stack0_1__ != false) goto IL_02fa;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Offset;
    stack2_1__ = -2.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->TextAlpha;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_6__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Offset;
    stack2_1__ = 2.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->TextAlpha;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_6__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Offset;
    stack2_1__ = 0.0f;
    stack3_1__ = -2.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->TextAlpha;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_6__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Offset;
    stack2_1__ = 0.0f;
    stack3_1__ = 2.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->TextAlpha;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_6__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Offset;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    frame__.stack2_5__ = this__;
    stack2_4__ = Celeste_Poem_get_Color(frame__.stack2_5__);
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->TextAlpha;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_1__);
    Celeste_Poem_DrawPoem__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_6__, stack2_4__);
IL_02fa:
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_8__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->smoke;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->poem;
    frame__.stack0_13__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack0_4__);
    frame__.stack0_14__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_13__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->timer;
    stack2_1__ = -1.0f;
    stack3_1__ = 0.5f;
    stack3_4__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack3_1__);
    Celeste_MagicGlow_Render__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_Microsoft_Xna_Framework_Matrix(frame__.stack0_14__, stack1_4__, stack2_1__, stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->smoke;
    frame__.stack0_13__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack0_4__);
    frame__.stack0_14__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_13__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->temp;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->smoke;
    stack3_1__ = 0.0f;
    stack4_2__ = 1;
    stack5_2__ = 2;
    stack6_1__ = 1.0f;
    stack7_2__ = 0;
    stack8_0__ = 1.0f;
    frame__.stack0_14__ = Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single(frame__.stack0_14__, frame__.stack1_1__, frame__.stack2_6__, stack3_1__, (bool)stack4_2__, (Celeste_GaussianBlur_Samples)stack5_2__, stack6_1__, (Celeste_GaussianBlur_Direction)stack7_2__, stack8_0__);
IL_0390:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Poem.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
    Monocle_Scene* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_4__;
    Celeste_Poem* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Celeste_Poem* stack3_0__;
    Monocle_VirtualRenderTarget* stack3_1__;
    Celeste_Poem* stack5_1__;
} Celeste_Poem_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_Render(Celeste_Poem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    System_Nullable_Rectangle_ stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack7_0__;
    float stack8_0__;
    int32_t stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->disposed;
    if (stack0_1__ != false) goto IL_00de;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = frame__.stack0_2__->Paused;
    if (stack0_1__ != false) goto IL_00de;
    stack0_3__ = 1920.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->poem;
    stack1_2__ = frame__.stack1_1__->Width;
    stack1_3__ = (float)stack1_2__;
    stack0_3__ = stack0_3__ / stack1_3__;
    num = stack0_3__;
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->smoke;
    frame__.stack1_4__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_5__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_4__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->smoke;
    stack3_2__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_1__);
    memset(&stack3_3__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_3__, stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.3f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->Alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = num;
    stack8_0__ = 2.0f;
    stack7_0__ = stack7_0__ * stack8_0__;
    stack8_1__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_0__, stack3_3__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_1__, stack9_0__);
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->poem;
    frame__.stack1_4__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_5__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_4__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->poem;
    stack3_2__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_1__);
    memset(&stack3_3__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_3__, stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->Alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = num;
    stack8_1__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_0__, stack3_3__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_1__, stack9_0__);
IL_00de:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Poem.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_Poem_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_Removed__Monocle_Scene(Celeste_Poem* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_Poem_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Poem.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Poem* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_Poem_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_SceneEnd__Monocle_Scene(Celeste_Poem* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_Poem_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Poem..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_Poem__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string4280__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string4281__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string4109__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string4282__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_Poem_STATIC_FIELDS__.colors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Poem_VTABLE_DECL__ Celeste_Poem_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_Poem_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Poem_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Poem_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Poem_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Poem_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Poem, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Poem_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Poem, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Poem, "Celeste.Poem", IL2C_TYPE_REFERENCE, sizeof(Celeste_Poem), Monocle_Entity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Poem, Microsoft_Xna_Framework_Vector2, Offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Poem, Heart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Poem, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Poem, poem)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Poem, smoke)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Poem, temp)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Poem, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Poem, Microsoft_Xna_Framework_Color, _Color_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Poem, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Poem, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Poem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Poem.Particle

extern /* public sealed */ void Celeste_Poem_Particle_Reset__System_Single(Celeste_Poem_Particle* this__, float percent);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Poem.Particle

///////////////////////////////////////
// [3] Celeste.Poem.Particle.Reset(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Poem_Particle_Reset__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_0__;
    System_Random* stack2_1__;
} Celeste_Poem_Particle_Reset__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Poem_Particle_Reset__System_Single(Celeste_Poem_Particle* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Poem_Particle* stack0_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Poem_Particle_Reset__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_0__, stack2_0__);
    stack2_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_0__->Direction = stack1_2__;
    stack0_0__ = this__;
    stack1_1__ = percent;
    stack0_0__->Percent = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_0__->Duration = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.Poem.Particle.Reset(System.Single)
static void Celeste_Poem_Particle_Reset__System_Single__Trampoline_VFunc__(System_ValueType* this__, float percent)
{
    il2c_assert(this__ != NULL);

    Celeste_Poem_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_Poem_Particle);
    return Celeste_Poem_Particle_Reset__System_Single(pUnboxedValue__, percent);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Poem_Particle, "Celeste.Poem+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_Poem_Particle), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Poem_Particle, Microsoft_Xna_Framework_Vector2, Direction)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
