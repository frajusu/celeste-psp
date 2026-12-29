// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Draw

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Draw

extern Microsoft_Xna_Framework_Rectangle* Monocle_Draw_rect_HANDLER__(void);
/* private static */ #define Monocle_Draw_rect_REF__ (Monocle_Draw_rect_HANDLER__())

extern Monocle_Renderer** Monocle_Draw__Renderer_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Draw__Renderer_k__BackingField_REF__ (Monocle_Draw__Renderer_k__BackingField_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SpriteBatch** Monocle_Draw__SpriteBatch_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Draw__SpriteBatch_k__BackingField_REF__ (Monocle_Draw__SpriteBatch_k__BackingField_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SpriteFont** Monocle_Draw__DefaultFont_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Draw__DefaultFont_k__BackingField_REF__ (Monocle_Draw__DefaultFont_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Draw

extern /* private static sealed */ void Monocle_Draw_set_SpriteBatch__Microsoft_Xna_Framework_Graphics_SpriteBatch(Microsoft_Xna_Framework_Graphics_SpriteBatch* value);
extern /* private static sealed */ void Monocle_Draw_set_DefaultFont__Microsoft_Xna_Framework_Graphics_SpriteFont(Microsoft_Xna_Framework_Graphics_SpriteFont* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Draw_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Draw_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* Particle;
    Monocle_MTexture* Pixel;
    Monocle_Renderer* _Renderer_k__BackingField;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* _SpriteBatch_k__BackingField;
    Microsoft_Xna_Framework_Graphics_SpriteFont* _DefaultFont_k__BackingField;
} Monocle_Draw_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Rectangle Monocle_Draw_rect = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Draw__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Draw_TYPE_INITIALIZER_INFORMATION__, &Monocle_Draw_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_MTexture** Monocle_Draw_Particle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Draw_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Draw__TryIntialize__();
    }
    return &Monocle_Draw_STATIC_FIELDS__.Particle;
}

Monocle_MTexture** Monocle_Draw_Pixel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Draw_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Draw__TryIntialize__();
    }
    return &Monocle_Draw_STATIC_FIELDS__.Pixel;
}

Microsoft_Xna_Framework_Rectangle* Monocle_Draw_rect_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Draw_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Draw__TryIntialize__();
    }
    return &Monocle_Draw_rect;
}

Monocle_Renderer** Monocle_Draw__Renderer_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Draw_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Draw__TryIntialize__();
    }
    return &Monocle_Draw_STATIC_FIELDS__._Renderer_k__BackingField;
}

Microsoft_Xna_Framework_Graphics_SpriteBatch** Monocle_Draw__SpriteBatch_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Draw_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Draw__TryIntialize__();
    }
    return &Monocle_Draw_STATIC_FIELDS__._SpriteBatch_k__BackingField;
}

Microsoft_Xna_Framework_Graphics_SpriteFont** Monocle_Draw__DefaultFont_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Draw_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Draw__TryIntialize__();
    }
    return &Monocle_Draw_STATIC_FIELDS__._DefaultFont_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Draw

///////////////////////////////////////
// [3] Monocle.Draw.get_Renderer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_get_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_get_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Renderer* Monocle_Draw_get_Renderer(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_get_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string288__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.set_Renderer(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_set_Renderer__Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Renderer* stack0_0__;
} Monocle_Draw_set_Renderer__Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_set_Renderer__Monocle_Renderer(Monocle_Renderer* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_set_Renderer__Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Draw__Renderer_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.get_SpriteBatch()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_get_SpriteBatch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
} Monocle_Draw_get_SpriteBatch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_SpriteBatch* Monocle_Draw_get_SpriteBatch(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_get_SpriteBatch_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Draw__SpriteBatch_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Draw.set_SpriteBatch(Microsoft.Xna.Framework.Graphics.SpriteBatch)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_set_SpriteBatch__Microsoft_Xna_Framework_Graphics_SpriteBatch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
} Monocle_Draw_set_SpriteBatch__Microsoft_Xna_Framework_Graphics_SpriteBatch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_set_SpriteBatch__Microsoft_Xna_Framework_Graphics_SpriteBatch(Microsoft_Xna_Framework_Graphics_SpriteBatch* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_set_SpriteBatch__Microsoft_Xna_Framework_Graphics_SpriteBatch_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Draw__SpriteBatch_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.get_DefaultFont()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_get_DefaultFont_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Monocle_Draw_get_DefaultFont_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_SpriteFont* Monocle_Draw_get_DefaultFont(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_get_DefaultFont_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Draw__DefaultFont_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Draw.set_DefaultFont(Microsoft.Xna.Framework.Graphics.SpriteFont)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_set_DefaultFont__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Monocle_Draw_set_DefaultFont__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_set_DefaultFont__Microsoft_Xna_Framework_Graphics_SpriteFont(Microsoft_Xna_Framework_Graphics_SpriteFont* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_set_DefaultFont__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Draw__DefaultFont_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Initialize(Microsoft.Xna.Framework.Graphics.GraphicsDevice)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Initialize__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_Engine* stack0_2__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_3__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_4__;
    System_String* stack1_0__;
} Monocle_Draw_Initialize__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Initialize__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Initialize__Microsoft_Xna_Framework_Graphics_GraphicsDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = graphicsDevice;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SpriteBatch);
    Microsoft_Xna_Framework_Graphics_SpriteBatch__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(frame__.stack0_1__, frame__.stack0_0__);
    Monocle_Draw_set_SpriteBatch__Microsoft_Xna_Framework_Graphics_SpriteBatch(frame__.stack0_1__);
    frame__.stack0_2__ = Monocle_Engine_get_Instance();
    frame__.stack0_3__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack0_2__);
    frame__.stack1_0__ = Scan_string289__;
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->Load_SpriteFont___System_String(frame__.stack0_3__, frame__.stack1_0__);
    Monocle_Draw_set_DefaultFont__Microsoft_Xna_Framework_Graphics_SpriteFont(frame__.stack0_4__);
    Monocle_Draw_UseDebugPixelTexture();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.UseDebugPixelTexture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_UseDebugPixelTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Monocle_VirtualTexture* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_MTexture* stack1_1__;
    Monocle_MTexture* stack2_1__;
} Monocle_Draw_UseDebugPixelTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_UseDebugPixelTexture(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_UseDebugPixelTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string290__;
    stack1_0__ = 3;
    stack2_0__ = 3;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_1__ = Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack0_2__, frame__.stack0_1__);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    stack3_1__ = 1;
    stack4_0__ = 1;
    stack5_0__ = 1;
    frame__.stack2_1__ = frame__.stack1_1__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_1__, frame__.stack2_1__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    *Monocle_Draw_Pixel_REF__ = frame__.stack1_1__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack3_1__ = 1;
    stack4_0__ = 1;
    frame__.stack1_1__ = frame__.stack0_2__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    *Monocle_Draw_Particle_REF__ = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Point(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Point__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_0__;
    Monocle_MTexture* stack11_0__;
} Monocle_Draw_Point__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Point__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;
    float stack8_1__;
    float stack9_1__;
    float stack10_1__;
    float stack11_1__;
    Microsoft_Xna_Framework_Color stack12_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Point__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_1__);
    stack2_0__ = at;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = at;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = 1.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 0.0f;
    frame__.stack8_0__ = *Monocle_Draw_Pixel_REF__;
    stack8_1__ = Monocle_MTexture_get_LeftUV(frame__.stack8_0__);
    frame__.stack9_0__ = *Monocle_Draw_Pixel_REF__;
    stack9_1__ = Monocle_MTexture_get_TopUV(frame__.stack9_0__);
    frame__.stack10_0__ = *Monocle_Draw_Pixel_REF__;
    stack10_1__ = Monocle_MTexture_get_RightUV(frame__.stack10_0__);
    frame__.stack11_0__ = *Monocle_Draw_Pixel_REF__;
    stack11_1__ = Monocle_MTexture_get_BottomUV(frame__.stack11_0__);
    stack12_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_1__, stack9_1__, stack10_1__, stack11_1__, stack12_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Line(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_0__;
    Monocle_MTexture* stack11_0__;
} Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    float stack6_0__;
    int32_t stack7_0__;
    float stack8_1__;
    float stack9_1__;
    float stack10_1__;
    float stack11_1__;
    Microsoft_Xna_Framework_Color stack12_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_1__);
    stack2_0__ = start;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = start;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = end;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = end;
    stack5_1__ = stack5_0__.Y;
    stack6_0__ = 1.0f;
    stack7_0__ = 0;
    frame__.stack8_0__ = *Monocle_Draw_Pixel_REF__;
    stack8_1__ = Monocle_MTexture_get_LeftUV(frame__.stack8_0__);
    frame__.stack9_0__ = *Monocle_Draw_Pixel_REF__;
    stack9_1__ = Monocle_MTexture_get_TopUV(frame__.stack9_0__);
    frame__.stack10_0__ = *Monocle_Draw_Pixel_REF__;
    stack10_1__ = Monocle_MTexture_get_RightUV(frame__.stack10_0__);
    frame__.stack11_0__ = *Monocle_Draw_Pixel_REF__;
    stack11_1__ = Monocle_MTexture_get_BottomUV(frame__.stack11_0__);
    stack12_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawLine__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Boolean_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_1__, stack5_1__, stack6_0__, (bool)stack7_0__, stack8_1__, stack9_1__, stack10_1__, stack11_1__, stack12_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Line(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_0__;
    Monocle_MTexture* stack11_0__;
} Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, Microsoft_Xna_Framework_Color color, float thickness)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    float stack6_0__;
    int32_t stack7_0__;
    float stack8_1__;
    float stack9_1__;
    float stack10_1__;
    float stack11_1__;
    Microsoft_Xna_Framework_Color stack12_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_1__);
    stack2_0__ = start;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = start;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = end;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = end;
    stack5_1__ = stack5_0__.Y;
    stack6_0__ = thickness;
    stack7_0__ = 1;
    frame__.stack8_0__ = *Monocle_Draw_Pixel_REF__;
    stack8_1__ = Monocle_MTexture_get_LeftUV(frame__.stack8_0__);
    frame__.stack9_0__ = *Monocle_Draw_Pixel_REF__;
    stack9_1__ = Monocle_MTexture_get_TopUV(frame__.stack9_0__);
    frame__.stack10_0__ = *Monocle_Draw_Pixel_REF__;
    stack10_1__ = Monocle_MTexture_get_RightUV(frame__.stack10_0__);
    frame__.stack11_0__ = *Monocle_Draw_Pixel_REF__;
    stack11_1__ = Monocle_MTexture_get_BottomUV(frame__.stack11_0__);
    stack12_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawLine__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Boolean_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_1__, stack5_1__, stack6_0__, (bool)stack7_0__, stack8_1__, stack9_1__, stack10_1__, stack11_1__, stack12_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Line(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

void Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float x1, float y1, float x2, float y2, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x1;
    stack1_0__ = y1;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    stack1_0__ = x2;
    stack2_0__ = y2;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_1__ = color;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__);
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Draw.Line(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-2] Function body:

void Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(float x1, float y1, float x2, float y2, Microsoft_Xna_Framework_Color color, float thickness)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x1;
    stack1_0__ = y1;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    stack1_0__ = x2;
    stack2_0__ = y2;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_1__ = color;
    stack3_0__ = thickness;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_1__, stack2_1__, stack3_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Draw.LineAngle(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 start, float angle, float length, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string291__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.LineAngle(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack3_0__;
} Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Vector2 start, float angle, float length, Microsoft_Xna_Framework_Color color, float thickness)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack3_1__;
    System_Nullable_Rectangle_ stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    float stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    float stack7_0__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    float stack8_0__;
    int32_t stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack1_2__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_1__);
    stack2_0__ = start;
    frame__.stack3_0__ = *Monocle_Draw_Pixel_REF__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    stack5_0__ = angle;
    stack6_0__ = 0.0f;
    stack7_0__ = 0.5f;
    memset(&stack6_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack6_1__, stack6_0__, stack7_0__);
    stack7_0__ = length;
    stack8_0__ = thickness;
    memset(&stack7_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_1__, stack7_0__, stack8_0__);
    stack8_1__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_0__, frame__.stack1_2__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_1__, stack7_1__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_1__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.LineAngle(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_LineAngle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_LineAngle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_LineAngle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float startX, float startY, float angle, float length, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_LineAngle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string292__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Circle(Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color,System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Int32(Microsoft_Xna_Framework_Vector2 position, float radius, Microsoft_Xna_Framework_Color color, int32_t resolution)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    int32_t stack0_1__;
    float stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = radius;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_0__ = val;
    stack0_0__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_0__);
    val2 = stack0_0__;
    stack0_1__ = 1;
    i = stack0_1__;
    goto IL_008c;
IL_0017:
    stack0_1__ = i;
    stack0_2__ = (float)stack0_1__;
    stack1_0__ = 1.5707964f;
    stack0_2__ = stack0_2__ * stack1_0__;
    stack1_1__ = resolution;
    stack1_0__ = (float)stack1_1__;
    stack0_2__ = stack0_2__ / stack1_0__;
    stack1_0__ = radius;
    stack0_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_2__, stack1_0__);
    val3 = stack0_0__;
    stack0_0__ = val3;
    stack0_0__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_0__);
    val4 = stack0_0__;
    stack0_0__ = position;
    stack1_2__ = val;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_2__);
    stack1_2__ = position;
    stack2_0__ = val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_1__ = color;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_0__, stack1_2__, stack2_1__);
    stack0_0__ = position;
    stack1_2__ = val;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_2__);
    stack1_2__ = position;
    stack2_0__ = val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_1__ = color;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_0__, stack1_2__, stack2_1__);
    stack0_0__ = position;
    stack1_2__ = val2;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_2__);
    stack1_2__ = position;
    stack2_0__ = val4;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_1__ = color;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_0__, stack1_2__, stack2_1__);
    stack0_0__ = position;
    stack1_2__ = val2;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_2__);
    stack1_2__ = position;
    stack2_0__ = val4;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_1__ = color;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_0__, stack1_2__, stack2_1__);
    stack0_0__ = val3;
    val = stack0_0__;
    stack0_0__ = val4;
    val2 = stack0_0__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_008c:
    stack0_1__ = i;
    stack1_1__ = resolution;
    if (stack0_1__ <= stack1_1__) goto IL_0017;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Draw.Circle(System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Int32(float x, float y, float radius, Microsoft_Xna_Framework_Color color, int32_t resolution)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string293__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Circle(Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color,System.Single,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32(Microsoft_Xna_Framework_Vector2 position, float radius, Microsoft_Xna_Framework_Color color, float thickness, int32_t resolution)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string294__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Circle(System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color,System.Single,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32(float x, float y, float radius, Microsoft_Xna_Framework_Color color, float thickness, int32_t resolution)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string295__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Rect(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Monocle_MTexture* stack1_2__;
    Monocle_VirtualTexture* stack1_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_4__;
    Monocle_MTexture* stack3_3__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_0__;
    Monocle_MTexture* stack11_0__;
} Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float x, float y, float width, float height, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    System_Nullable_Rectangle_ stack3_5__;
    Microsoft_Xna_Framework_Rectangle* stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    Microsoft_Xna_Framework_Rectangle* stack5_0__;
    int32_t stack5_1__;
    float stack5_2__;
    float stack6_0__;
    float stack7_0__;
    float stack8_1__;
    float stack9_1__;
    float stack10_1__;
    float stack11_1__;
    Microsoft_Xna_Framework_Color stack12_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = x;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = y;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = width;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->Width = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = height;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->Height = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack0_1__ = stack0_0__->Width;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_00c7;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack0_1__ = stack0_0__->Height;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_00c7;
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack1_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack2_0__ = Monocle_Draw_rect_REF__;
    stack2_1__ = stack2_0__->X;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Draw_rect_REF__;
    stack3_1__ = stack3_0__->Y;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = Monocle_Draw_rect_REF__;
    stack4_1__ = stack4_0__->Width;
    stack4_2__ = (float)stack4_1__;
    stack5_0__ = Monocle_Draw_rect_REF__;
    stack5_1__ = stack5_0__->Height;
    stack5_2__ = (float)stack5_1__;
    stack6_0__ = 0.0f;
    stack7_0__ = 0.0f;
    frame__.stack8_0__ = *Monocle_Draw_Pixel_REF__;
    stack8_1__ = Monocle_MTexture_get_LeftUV(frame__.stack8_0__);
    frame__.stack9_0__ = *Monocle_Draw_Pixel_REF__;
    stack9_1__ = Monocle_MTexture_get_TopUV(frame__.stack9_0__);
    frame__.stack10_0__ = *Monocle_Draw_Pixel_REF__;
    stack10_1__ = Monocle_MTexture_get_RightUV(frame__.stack10_0__);
    frame__.stack11_0__ = *Monocle_Draw_Pixel_REF__;
    stack11_1__ = Monocle_MTexture_get_BottomUV(frame__.stack11_0__);
    stack12_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_4__, stack2_2__, stack3_2__, stack4_2__, stack5_2__, stack6_0__, stack7_0__, stack8_1__, stack9_1__, stack10_1__, stack11_1__, stack12_0__);
    il2c_return_unlink(&frame__);
IL_00c7:
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack1_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack2_3__ = *Monocle_Draw_rect_REF__;
    frame__.stack3_3__ = *Monocle_Draw_Pixel_REF__;
    stack3_4__ = Monocle_MTexture_get_ClipRect(frame__.stack3_3__);
    memset(&stack3_5__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_5__, stack3_4__);
    stack4_3__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_4__, stack2_3__, stack3_5__, stack4_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Rect(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

void Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Draw.Rect(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Monocle_MTexture* stack3_3__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_0__;
    Monocle_MTexture* stack11_0__;
} Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    System_Nullable_Rectangle_ stack3_4__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    Microsoft_Xna_Framework_Rectangle stack5_0__;
    int32_t stack5_1__;
    float stack5_2__;
    float stack6_0__;
    float stack7_0__;
    float stack8_1__;
    float stack9_1__;
    float stack10_1__;
    float stack11_1__;
    Microsoft_Xna_Framework_Color stack12_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rect;
    *Monocle_Draw_rect_REF__ = stack0_0__;
    stack0_0__ = rect;
    stack0_1__ = stack0_0__.Width;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0081;
    stack0_0__ = rect;
    stack0_1__ = stack0_0__.Height;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0081;
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = rect;
    stack2_1__ = stack2_0__.X;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = rect;
    stack3_1__ = stack3_0__.Y;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = rect;
    stack4_1__ = stack4_0__.Width;
    stack4_2__ = (float)stack4_1__;
    stack5_0__ = rect;
    stack5_1__ = stack5_0__.Height;
    stack5_2__ = (float)stack5_1__;
    stack6_0__ = 0.0f;
    stack7_0__ = 0.0f;
    frame__.stack8_0__ = *Monocle_Draw_Pixel_REF__;
    stack8_1__ = Monocle_MTexture_get_LeftUV(frame__.stack8_0__);
    frame__.stack9_0__ = *Monocle_Draw_Pixel_REF__;
    stack9_1__ = Monocle_MTexture_get_TopUV(frame__.stack9_0__);
    frame__.stack10_0__ = *Monocle_Draw_Pixel_REF__;
    stack10_1__ = Monocle_MTexture_get_RightUV(frame__.stack10_0__);
    frame__.stack11_0__ = *Monocle_Draw_Pixel_REF__;
    stack11_1__ = Monocle_MTexture_get_BottomUV(frame__.stack11_0__);
    stack12_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_3__, stack2_2__, stack3_2__, stack4_2__, stack5_2__, stack6_0__, stack7_0__, stack8_1__, stack9_1__, stack10_1__, stack11_1__, stack12_0__);
    il2c_return_unlink(&frame__);
IL_0081:
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = rect;
    frame__.stack3_3__ = *Monocle_Draw_Pixel_REF__;
    stack3_0__ = Monocle_MTexture_get_ClipRect(frame__.stack3_3__);
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_4__, stack3_0__);
    stack4_3__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_3__, stack2_0__, stack3_4__, stack4_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Rect(Monocle.Collider,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Collider* stack1_0__;
    Monocle_Collider* stack2_0__;
    Monocle_Collider* stack3_0__;
} Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color(Monocle_Collider* collider, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = collider;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft(frame__.stack0_0__);
    frame__.stack1_0__ = collider;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop(frame__.stack1_0__);
    frame__.stack2_0__ = collider;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width(frame__.stack2_0__);
    frame__.stack3_0__ = collider;
    stack3_1__ = frame__.stack3_0__->vptr0__->get_Height(frame__.stack3_0__);
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.HollowRect(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_MTexture* stack1_2__;
    Monocle_VirtualTexture* stack1_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_4__;
    Monocle_MTexture* stack3_0__;
} Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float x, float y, float width, float height, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t* stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;
    int32_t* stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack3_1__;
    System_Nullable_Rectangle_ stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = x;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = y;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = width;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->Width = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_1__ = 1;
    stack0_0__->Height = stack1_1__;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack1_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack2_0__ = *Monocle_Draw_rect_REF__;
    frame__.stack3_0__ = *Monocle_Draw_Pixel_REF__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_4__, stack2_0__, stack3_2__, stack4_0__);
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack0_2__ = &stack0_0__->Y;
    stack1_5__ = stack0_2__;
    stack1_1__ = *stack1_5__;
    stack2_1__ = height;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_3__ = 1;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack1_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack2_0__ = *Monocle_Draw_rect_REF__;
    frame__.stack3_0__ = *Monocle_Draw_Pixel_REF__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_4__, stack2_0__, stack3_2__, stack4_0__);
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack0_2__ = &stack0_0__->Y;
    stack1_5__ = stack0_2__;
    stack1_1__ = *stack1_5__;
    stack2_1__ = height;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_3__ = 1;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack1_1__ = stack1_1__ - stack2_2__;
    *stack0_2__ = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_1__ = 1;
    stack0_0__->Width = stack1_1__;
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack1_0__ = height;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_0__->Height = stack1_1__;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack1_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack2_0__ = *Monocle_Draw_rect_REF__;
    frame__.stack3_0__ = *Monocle_Draw_Pixel_REF__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_4__, stack2_0__, stack3_2__, stack4_0__);
    stack0_0__ = Monocle_Draw_rect_REF__;
    stack0_2__ = &stack0_0__->X;
    stack1_5__ = stack0_2__;
    stack1_1__ = *stack1_5__;
    stack2_1__ = width;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_3__ = 1;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = *Monocle_Draw_Pixel_REF__;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack1_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_3__);
    stack2_0__ = *Monocle_Draw_rect_REF__;
    frame__.stack3_0__ = *Monocle_Draw_Pixel_REF__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_4__, stack2_0__, stack3_2__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.HollowRect(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

void Monocle_Draw_HollowRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = color;
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Draw.HollowRect(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

void Monocle_Draw_HollowRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;
    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rect;
    stack0_1__ = stack0_0__.X;
    stack0_2__ = (float)stack0_1__;
    stack1_0__ = rect;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = rect;
    stack2_1__ = stack2_0__.Width;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = rect;
    stack3_1__ = stack3_0__.Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = color;
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_2__, stack3_2__, stack4_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Draw.HollowRect(Monocle.Collider,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_HollowRect__Monocle_Collider_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Collider* stack1_0__;
    Monocle_Collider* stack2_0__;
    Monocle_Collider* stack3_0__;
} Monocle_Draw_HollowRect__Monocle_Collider_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_HollowRect__Monocle_Collider_Microsoft_Xna_Framework_Color(Monocle_Collider* collider, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_HollowRect__Monocle_Collider_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = collider;
    stack0_1__ = Monocle_Collider_get_AbsoluteLeft(frame__.stack0_0__);
    frame__.stack1_0__ = collider;
    stack1_1__ = Monocle_Collider_get_AbsoluteTop(frame__.stack1_0__);
    frame__.stack2_0__ = collider;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_Width(frame__.stack2_0__);
    frame__.stack3_0__ = collider;
    stack3_1__ = frame__.stack3_0__->vptr0__->get_Height(frame__.stack3_0__);
    stack4_0__ = color;
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Text(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string296__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.Text(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string297__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.TextJustified(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 justify)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string298__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.TextJustified(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, Microsoft_Xna_Framework_Vector2 justify)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string299__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.TextCentered(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string300__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.TextCentered(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string301__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.TextCentered(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string302__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.TextCentered(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string303__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.OutlineTextCentered(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string304__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.OutlineTextCentered(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string305__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.OutlineTextCentered(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor, float scale)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string306__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.OutlineTextJustify(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor, Microsoft_Xna_Framework_Vector2 justify)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string307__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.OutlineTextJustify(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor, Microsoft_Xna_Framework_Vector2 justify, float scale)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string308__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.SineTextureH(Monocle.MTexture,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single,System.Single,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_SineTextureH__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_SineTextureH__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_SineTextureH__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single(Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float sineCounter, float amplitude, int32_t sliceSize, float sliceAdd)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_SineTextureH__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string309__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.SineTextureV(Monocle.MTexture,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single,System.Single,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_SineTextureV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_SineTextureV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_SineTextureV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single(Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float sineCounter, float amplitude, int32_t sliceSize, float sliceAdd)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_SineTextureV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string310__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Draw.TextureBannerV(Monocle.MTexture,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single,System.Single,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Draw_TextureBannerV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Draw_TextureBannerV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Draw_TextureBannerV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single(Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float sineCounter, float amplitude, int32_t sliceSize, float sliceAdd)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Draw_TextureBannerV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string311__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Draw, "Monocle.Draw", IL2C_TYPE_REFERENCE, sizeof(Monocle_Draw), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
