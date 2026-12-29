// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

/* Port (PSP): hand-written fast 2D sprite entry points (direct native mgrt_sb_draw*).
 * Replaces the IL2C-generated bodies in generated/src/Scan/Monocle/MTexture.c
 * (patch_gen_mtex.py). */
extern void mgrt_sb_draw(int32_t, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float);
extern void mgrt_sb_draw_outlines(int32_t, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float, int32_t);
extern void mgrt_sb_draw_glyph(int32_t, float, float, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float, uint32_t, uint32_t);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.MTexture

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.MTexture

extern Microsoft_Xna_Framework_Graphics_SpriteBatch** Monocle_MTexture_fastBatch_HANDLER__(void);
/* private static */ #define Monocle_MTexture_fastBatch_REF__ (Monocle_MTexture_fastBatch_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.MTexture

extern /* private */ void Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Rectangle r);
extern /* private */ Microsoft_Xna_Framework_Graphics_Texture2D* Monocle_MTexture_FastTexture(Monocle_MTexture* this__);
extern /* private */ void Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy);
extern /* private */ void Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation);
extern /* private */ void Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* private */ void Monocle_MTexture_FastDrawRotClip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation, Microsoft_Xna_Framework_Rectangle clip);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_MTexture_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_MTexture_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* fastBatch;
} Monocle_MTexture_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_MTexture__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_MTexture_TYPE_INITIALIZER_INFORMATION__, &Monocle_MTexture_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_SpriteBatch** Monocle_MTexture_fastBatch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_MTexture_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_MTexture__TryIntialize__();
    }
    return &Monocle_MTexture_STATIC_FIELDS__.fastBatch;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.MTexture

///////////////////////////////////////
// [3] Monocle.MTexture.get_ClipRect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_ClipRect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_MTexture* stack2_0__;
    Monocle_MTexture* stack3_0__;
} Monocle_MTexture_get_ClipRect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_MTexture_get_ClipRect(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_2__;
    int16_t stack1_1__;
    int16_t stack2_1__;
    int16_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_ClipRect_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipX;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->clipY;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->clipW;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->clipH;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_2__, (int32_t)stack0_1__, (int32_t)stack1_1__, (int32_t)stack2_1__, (int32_t)stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_DrawOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_DrawOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
} Monocle_MTexture_get_DrawOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MTexture_get_DrawOffset(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_DrawOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->offX;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->offY;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MTexture_get_Width(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->width;
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MTexture_get_Height(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->height;
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_Center()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_Center_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_1__;
} Monocle_MTexture_get_Center_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_MTexture_get_Center(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    int16_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_Center_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->width;
    stack0_2__ = (float)stack0_1__;
    stack1_0__ = 0.5f;
    stack0_2__ = stack0_2__ * stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->height;
    stack1_0__ = (float)stack1_2__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_LeftUV()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_LeftUV_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
} Monocle_MTexture_get_LeftUV_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MTexture_get_LeftUV(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;
    float stack0_2__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_LeftUV_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipX;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    stack1_2__ = frame__.stack1_1__->invW;
    stack0_2__ = stack0_2__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_RightUV()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_RightUV_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_2__;
} Monocle_MTexture_get_RightUV_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MTexture_get_RightUV(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    int16_t stack1_1__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_RightUV_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipX;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->clipW;
    stack0_2__ = stack0_1__ + stack1_1__;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Texture;
    stack1_3__ = frame__.stack1_2__->invW;
    stack0_3__ = stack0_3__ * stack1_3__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_TopUV()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_TopUV_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
} Monocle_MTexture_get_TopUV_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MTexture_get_TopUV(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;
    float stack0_2__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_TopUV_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipY;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    stack1_2__ = frame__.stack1_1__->invH;
    stack0_2__ = stack0_2__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_BottomUV()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_BottomUV_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_2__;
} Monocle_MTexture_get_BottomUV_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_MTexture_get_BottomUV(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    int16_t stack1_1__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_BottomUV_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipY;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->clipH;
    stack0_2__ = stack0_1__ + stack1_1__;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Texture;
    stack1_3__ = frame__.stack1_2__->invH;
    stack0_3__ = stack0_3__ * stack1_3__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.get_TotalPixels()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_get_TotalPixels_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_get_TotalPixels_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_MTexture_get_TotalPixels(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_get_TotalPixels_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string485__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.SetClip(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Rectangle r)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    int16_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = r;
    stack1_1__ = stack1_0__.X;
    stack1_2__ = (int16_t)(int32_t)stack1_1__;
    frame__.stack0_0__->clipX = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = r;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = (int16_t)(int32_t)stack1_1__;
    frame__.stack0_0__->clipY = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = r;
    stack1_1__ = stack1_0__.Width;
    stack1_2__ = (int16_t)(int32_t)stack1_1__;
    frame__.stack0_0__->clipW = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = r;
    stack1_1__ = stack1_0__.Height;
    stack1_2__ = (int16_t)(int32_t)stack1_1__;
    frame__.stack0_0__->clipH = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture__ctor(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture..ctor(Monocle.VirtualTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture__ctor__Monocle_VirtualTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_VirtualTexture* stack1_0__;
    Monocle_MTexture* stack1_5__;
    Monocle_MTexture* stack3_0__;
    Monocle_VirtualTexture* stack3_1__;
    Monocle_MTexture* stack4_0__;
    Monocle_VirtualTexture* stack4_1__;
} Monocle_MTexture__ctor__Monocle_VirtualTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture__ctor__Monocle_VirtualTexture(Monocle_MTexture* this__, Monocle_VirtualTexture* texture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    float stack1_4__;
    int16_t stack1_6__;
    int32_t stack2_0__;
    int32_t stack3_2__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture__ctor__Monocle_VirtualTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->AtlasPath = (System_String*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Texture;
    stack3_2__ = frame__.stack3_1__->Width;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Texture;
    stack4_2__ = frame__.stack4_1__->Height;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_0__, stack3_2__, stack4_2__);
    Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->offX = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->offY = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->clipW;
    frame__.stack0_0__->width = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->clipH;
    frame__.stack0_0__->height = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture..ctor(Monocle.MTexture,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    Monocle_MTexture* stack3_1__;
} Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(Monocle_MTexture* this__, Monocle_MTexture* parent, int32_t x, int32_t y, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    float stack1_4__;
    int32_t stack1_5__;
    int16_t stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack0_0__->Texture = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->AtlasPath = (System_String*)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_0__ = width;
    stack5_0__ = height;
    stack1_3__ = Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    stack2_0__ = x;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_1__ = parent;
    stack3_2__ = frame__.stack3_1__->offX;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 0.0f;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_2__);
    stack1_4__ = stack1_4__ - stack2_1__;
    frame__.stack0_0__->offX = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    stack2_0__ = y;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_1__ = parent;
    stack3_2__ = frame__.stack3_1__->offY;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 0.0f;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_2__);
    stack1_4__ = stack1_4__ - stack2_1__;
    frame__.stack0_0__->offY = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = width;
    stack1_6__ = (int16_t)(int32_t)stack1_5__;
    frame__.stack0_0__->width = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_5__ = height;
    stack1_6__ = (int16_t)(int32_t)stack1_5__;
    frame__.stack0_0__->height = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture..ctor(Monocle.MTexture,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
} Monocle_MTexture__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Monocle_MTexture* parent, Microsoft_Xna_Framework_Rectangle clipRect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Rectangle stack5_0__;
    int32_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    stack2_0__ = clipRect;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = clipRect;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = clipRect;
    stack4_1__ = stack4_0__.Width;
    stack5_0__ = clipRect;
    stack5_1__ = stack5_0__.Height;
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_1__, stack3_1__, stack4_1__, stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture..ctor(Monocle.MTexture,System.String,Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Monocle_VirtualTexture* stack1_1__;
    System_String* stack1_2__;
} Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(Monocle_MTexture* this__, Monocle_MTexture* parent, System_String* atlasPath, Microsoft_Xna_Framework_Rectangle clipRect, Microsoft_Xna_Framework_Vector2 drawOffset, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    int32_t stack1_6__;
    int16_t stack1_7__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack0_0__->Texture = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = atlasPath;
    frame__.stack0_0__->AtlasPath = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    stack2_0__ = clipRect;
    stack1_3__ = Monocle_MTexture_GetRelativeRect__Microsoft_Xna_Framework_Rectangle(frame__.stack1_0__, stack2_0__);
    Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = drawOffset;
    stack1_5__ = stack1_4__.X;
    frame__.stack0_0__->offX = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_4__ = drawOffset;
    stack1_5__ = stack1_4__.Y;
    frame__.stack0_0__->offY = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = width;
    stack1_7__ = (int16_t)(int32_t)stack1_6__;
    frame__.stack0_0__->width = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_6__ = height;
    stack1_7__ = (int16_t)(int32_t)stack1_6__;
    frame__.stack0_0__->height = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture..ctor(Monocle.MTexture,System.String,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
    System_String* stack1_1__;
} Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Monocle_MTexture* parent, System_String* atlasPath, Microsoft_Xna_Framework_Rectangle clipRect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    stack2_0__ = clipRect;
    Monocle_MTexture__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = atlasPath;
    frame__.stack0_0__->AtlasPath = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture..ctor(Monocle.VirtualTexture,Microsoft.Xna.Framework.Vector2,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture__ctor__Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_VirtualTexture* stack1_0__;
    Monocle_VirtualTexture* stack3_0__;
    Monocle_VirtualTexture* stack4_0__;
} Monocle_MTexture__ctor__Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture__ctor__Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(Monocle_MTexture* this__, Monocle_VirtualTexture* texture, Microsoft_Xna_Framework_Vector2 drawOffset, int32_t frameWidth, int32_t frameHeight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    int16_t stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture__ctor__Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    stack2_0__ = 0;
    frame__.stack3_0__ = texture;
    stack3_1__ = frame__.stack3_0__->Width;
    frame__.stack4_0__ = texture;
    stack4_1__ = frame__.stack4_0__->Height;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_2__, stack1_1__, stack2_0__, stack3_1__, stack4_1__);
    Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = drawOffset;
    stack1_4__ = stack1_3__.X;
    frame__.stack0_0__->offX = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = drawOffset;
    stack1_4__ = stack1_3__.Y;
    frame__.stack0_0__->offY = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = frameWidth;
    stack1_5__ = (int16_t)(int32_t)stack1_1__;
    frame__.stack0_0__->width = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = frameHeight;
    stack1_5__ = (int16_t)(int32_t)stack1_1__;
    frame__.stack0_0__->height = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Unload(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string486__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.GetSubtexture(System.Int32,System.Int32,System.Int32,System.Int32,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Monocle_MTexture* stack3_1__;
} Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(Monocle_MTexture* this__, int32_t x, int32_t y, int32_t width, int32_t height, Monocle_MTexture* applyTo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack1_5__;
    int16_t stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = applyTo;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = width;
    stack4_0__ = height;
    frame__.stack1_1__ = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0010:
    frame__.stack0_0__ = applyTo;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack0_0__->Texture = frame__.stack1_2__;
    frame__.stack0_0__ = applyTo;
    stack1_3__ = NULL;
    frame__.stack0_0__->AtlasPath = (System_String*)stack1_3__;
    frame__.stack0_0__ = applyTo;
    frame__.stack1_1__ = this__;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_0__ = width;
    stack5_0__ = height;
    stack1_4__ = Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = applyTo;
    stack1_5__ = 0.0f;
    stack2_0__ = x;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->offX;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 0.0f;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_2__);
    stack1_5__ = stack1_5__ - stack2_1__;
    frame__.stack0_0__->offX = stack1_5__;
    frame__.stack0_0__ = applyTo;
    stack1_5__ = 0.0f;
    stack2_0__ = y;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->offY;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 0.0f;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_2__);
    stack1_5__ = stack1_5__ - stack2_1__;
    frame__.stack0_0__->offY = stack1_5__;
    frame__.stack0_0__ = applyTo;
    stack1_0__ = width;
    stack1_6__ = (int16_t)(int32_t)stack1_0__;
    frame__.stack0_0__->width = stack1_6__;
    frame__.stack0_0__ = applyTo;
    stack1_0__ = height;
    stack1_6__ = (int16_t)(int32_t)stack1_0__;
    frame__.stack0_0__->height = stack1_6__;
    frame__.stack0_0__ = applyTo;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.GetSubtexture(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_1__;
} Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = rect;
    frame__.stack1_1__ = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, frame__.stack1_1__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.MTexture.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    System_String* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    il2c_arraytype(System_String)* stack0_4__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
    Monocle_MTexture* stack3_1__;
    Monocle_VirtualTexture* stack3_2__;
} Monocle_MTexture_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_MTexture_ToString(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack2_0__;
    int32_t* stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->AtlasPath;
    if (frame__.stack0_1__ == NULL) goto IL_000f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->AtlasPath;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Texture;
    frame__.stack0_1__ = Monocle_VirtualTexture_get_Path(frame__.stack0_2__);
    if (frame__.stack0_1__ == NULL) goto IL_0028;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Texture;
    frame__.stack0_1__ = Monocle_VirtualTexture_get_Path(frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0028:
    stack0_3__ = 5;
    frame__.stack0_4__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_0__ = frame__.stack0_4__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string487__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_4__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->Texture;
    stack3_3__ = &frame__.stack3_2__->Width;
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_4__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_4__;
    stack2_0__ = 3;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->Texture;
    stack3_3__ = &frame__.stack3_2__->Height;
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_4__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string256__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.GetRelativeRect(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_GetRelativeRect__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_GetRelativeRect__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_MTexture_GetRelativeRect__Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_GetRelativeRect__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = rect;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = rect;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = rect;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = rect;
    stack4_1__ = stack4_0__.Height;
    stack0_1__ = Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.GetRelativeRect(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
} Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_MTexture* this__, int32_t x, int32_t y, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t cx = 0;
    int32_t cy = 0;
    int32_t cw = 0;
    int32_t ch = 0;
    int32_t num = 0;
    int32_t num2 = 0;
    int32_t num5 = 0;
    int32_t num8 = 0;
    int32_t num9 = 0;
    int32_t num10 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipX;
    cx = (int32_t)stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipY;
    cy = (int32_t)stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipW;
    cw = (int32_t)stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clipH;
    ch = (int32_t)stack0_1__;
    stack0_2__ = cx;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->offX;
    stack0_3__ = stack0_3__ - stack1_1__;
    stack1_2__ = x;
    stack1_1__ = (float)stack1_2__;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack0_2__ = (int32_t)stack0_3__;
    num = stack0_2__;
    stack0_2__ = cy;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->offY;
    stack0_3__ = stack0_3__ - stack1_1__;
    stack1_2__ = y;
    stack1_1__ = (float)stack1_2__;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack0_2__ = (int32_t)stack0_3__;
    num2 = stack0_2__;
    stack0_2__ = num;
    stack1_2__ = cx;
    stack2_0__ = cx;
    stack3_0__ = cw;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_2__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Int32_System_Int32_System_Int32(stack0_2__, stack1_2__, stack2_0__);
    num5 = stack0_2__;
    stack0_2__ = num2;
    stack1_2__ = cy;
    stack2_0__ = cy;
    stack3_0__ = ch;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_2__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Int32_System_Int32_System_Int32(stack0_2__, stack1_2__, stack2_0__);
    num8 = stack0_2__;
    stack0_2__ = 0;
    stack1_2__ = num;
    stack2_0__ = width;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = cx;
    stack3_0__ = cw;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = System_Math_Min__System_Int32_System_Int32(stack1_2__, stack2_0__);
    stack2_0__ = num5;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_2__ = System_Math_Max__System_Int32_System_Int32(stack0_2__, stack1_2__);
    num9 = stack0_2__;
    stack0_2__ = 0;
    stack1_2__ = num2;
    stack2_0__ = height;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = cy;
    stack3_0__ = ch;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = System_Math_Min__System_Int32_System_Int32(stack1_2__, stack2_0__);
    stack2_0__ = num8;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_2__ = System_Math_Max__System_Int32_System_Int32(stack0_2__, stack1_2__);
    num10 = stack0_2__;
    stack0_2__ = num5;
    stack1_2__ = num8;
    stack2_0__ = num9;
    stack3_0__ = num10;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_4__, stack0_2__, stack1_2__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.FastTexture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_FastTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* vt;
    Monocle_MTexture* stack0_0__;
    Monocle_VirtualTexture* stack0_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
} Monocle_MTexture_FastTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Monocle_MTexture_FastTexture(Monocle_MTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_FastTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    frame__.vt = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.vt;
    if (frame__.stack0_1__ != NULL) goto IL_000c;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Microsoft_Xna_Framework_Graphics_Texture2D*)stack0_2__);
IL_000c:
    frame__.stack0_1__ = frame__.vt;
    stack1_0__ = *Monocle_VirtualTexture_nowMs_REF__;
    frame__.stack0_1__->lastUsedMs = stack1_0__;
    frame__.stack0_1__ = frame__.vt;
    frame__.stack0_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.FastDraw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* b;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_1__;
    Monocle_MTexture* stack4_0__;
    Monocle_MTexture* stack5_1__;
    Monocle_MTexture* stack7_0__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_1__;
    Monocle_MTexture* stack10_1__;
    Monocle_MTexture* stack11_0__;
    Monocle_MTexture* stack12_0__;
} Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    mgrt_sb_draw(tex->handle, position.X, position.Y,
                 (float)this__->clipW * sx, (float)this__->clipH * sy,
                 (origin.X - this__->offX) * sx, (origin.Y - this__->offY) * sy, 0.0f,
                 (float)this__->clipX * iw, (float)this__->clipY * ih,
                 (float)(this__->clipX + this__->clipW) * iw, (float)(this__->clipY + this__->clipH) * ih,
                 color._packedValue, 0.0f);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline8(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline8__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* b;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_0__;
    Monocle_MTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Monocle_MTexture* stack4_0__;
    Monocle_MTexture* stack5_2__;
    Monocle_MTexture* stack7_0__;
    Monocle_MTexture* stack8_0__;
} Monocle_MTexture_DrawOutline8__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline8__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip, float offset)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih, u0, u1, v0, v1;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    u0 = (float)this__->clipX * iw; u1 = (float)(this__->clipX + this__->clipW) * iw;
    v0 = (float)this__->clipY * ih; v1 = (float)(this__->clipY + this__->clipH) * ih;
    if ((flip & Microsoft_Xna_Framework_Graphics_SpriteEffects_FlipHorizontally) != 0) { float t = u0; u0 = u1; u1 = t; }
    if ((flip & Microsoft_Xna_Framework_Graphics_SpriteEffects_FlipVertically) != 0) { float t = v0; v0 = v1; v1 = t; }
    mgrt_sb_draw_outlines(tex->handle, position.X, position.Y,
                          (float)this__->clipW * scale.X, (float)this__->clipH * scale.Y,
                          (origin.X - this__->offX) * scale.X, (origin.Y - this__->offY) * scale.Y,
                          rotation, u0, v0, u1, v1, color._packedValue, offset, 1);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline4(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline4__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* b;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack4_0__;
    Monocle_MTexture* stack5_2__;
    Monocle_MTexture* stack7_0__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_1__;
    Monocle_MTexture* stack11_1__;
    Monocle_MTexture* stack12_0__;
    Monocle_MTexture* stack13_0__;
} Monocle_MTexture_DrawOutline4__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline4__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    mgrt_sb_draw_outlines(tex->handle, position.X, position.Y,
                          (float)this__->clipW * scale.X, (float)this__->clipH * scale.Y,
                          (origin.X - this__->offX) * scale.X, (origin.Y - this__->offY) * scale.Y, 0.0f,
                          (float)this__->clipX * iw, (float)this__->clipY * ih,
                          (float)(this__->clipX + this__->clipW) * iw, (float)(this__->clipY + this__->clipH) * ih,
                          color._packedValue, 1.0f, 2);
}

///////////////////////////////////////
// [3] Monocle.MTexture.FastDrawRot(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* b;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack4_0__;
    Monocle_MTexture* stack5_1__;
    Monocle_MTexture* stack7_0__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_1__;
    Monocle_MTexture* stack11_1__;
    Monocle_MTexture* stack12_0__;
    Monocle_MTexture* stack13_0__;
} Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    mgrt_sb_draw(tex->handle, position.X, position.Y,
                 (float)this__->clipW * sx, (float)this__->clipH * sy,
                 (origin.X - this__->offX) * sx, (origin.Y - this__->offY) * sy, rotation,
                 (float)this__->clipX * iw, (float)this__->clipY * ih,
                 (float)(this__->clipX + this__->clipW) * iw, (float)(this__->clipY + this__->clipH) * ih,
                 color._packedValue, 0.0f);
}

///////////////////////////////////////
// [3] Monocle.MTexture.FastDrawRotFlip(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* b;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_0__;
    Monocle_MTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Monocle_MTexture* stack4_0__;
    Monocle_MTexture* stack5_1__;
} Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih, u0, u1, v0, v1, ox, oy;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    u0 = (float)this__->clipX * iw; u1 = (float)(this__->clipX + this__->clipW) * iw;
    v0 = (float)this__->clipY * ih; v1 = (float)(this__->clipY + this__->clipH) * ih;
    if ((flip & Microsoft_Xna_Framework_Graphics_SpriteEffects_FlipHorizontally) != 0) { float t = u0; u0 = u1; u1 = t; }
    if ((flip & Microsoft_Xna_Framework_Graphics_SpriteEffects_FlipVertically) != 0) { float t = v0; v0 = v1; v1 = t; }
    ox = (origin.X - this__->offX) * sx; oy = (origin.Y - this__->offY) * sy;
    mgrt_sb_draw(tex->handle, position.X, position.Y,
                 (float)this__->clipW * sx, (float)this__->clipH * sy,
                 ox, oy, rotation == 0.0f ? 0.0f : rotation, u0, v0, u1, v1,
                 color._packedValue, 0.0f);
}

///////////////////////////////////////
// [3] Monocle.MTexture.FastDrawRotClip(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_FastDrawRotClip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_FastDrawRotClip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_FastDrawRotClip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation, Microsoft_Xna_Framework_Rectangle clip)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih, u0, u1, v0, v1, ox, oy;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    u0 = (float)clip.X * iw; u1 = (float)(clip.X + clip.Width) * iw;
    v0 = (float)clip.Y * ih; v1 = (float)(clip.Y + clip.Height) * ih;
    ox = (origin.X - this__->offX) * sx; oy = (origin.Y - this__->offY) * sy;
    mgrt_sb_draw(tex->handle, position.X, position.Y,
                 (float)clip.Width * sx, (float)clip.Height * sy,
                 ox, oy, rotation == 0.0f ? 0.0f : rotation, u0, v0, u1, v1,
                 color._packedValue, 0.0f);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawFast(System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawFast__System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* b;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack4_0__;
    Monocle_MTexture* stack5_0__;
    Monocle_MTexture* stack6_0__;
    Monocle_MTexture* stack7_0__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_1__;
    Monocle_MTexture* stack10_1__;
    Monocle_MTexture* stack11_0__;
    Monocle_MTexture* stack12_0__;
} Monocle_MTexture_DrawFast__System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawFast__System_Single_System_Single_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, float x, float y, Microsoft_Xna_Framework_Color color)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    mgrt_sb_draw(tex->handle, x, y, (float)this__->clipW, (float)this__->clipH,
                 -this__->offX, -this__->offY, 0.0f,
                 (float)this__->clipX * iw, (float)this__->clipY * ih,
                 (float)(this__->clipX + this__->clipW) * iw, (float)(this__->clipY + this__->clipH) * ih,
                 color._packedValue, 0.0f);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawGlyphOutlined(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawGlyphOutlined__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* b;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_VirtualTexture* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Monocle_MTexture* stack4_0__;
    Monocle_MTexture* stack5_0__;
    Monocle_MTexture* stack6_0__;
    Monocle_MTexture* stack7_0__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_1__;
    Monocle_MTexture* stack10_1__;
    Monocle_MTexture* stack11_0__;
    Monocle_MTexture* stack12_0__;
} Monocle_MTexture_DrawGlyphOutlined__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawGlyphOutlined__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, float sx, float sy, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    mgrt_sb_draw_glyph(tex->handle, position.X, position.Y, (float)this__->clipW, (float)this__->clipH,
                       -this__->offX, -this__->offY,
                       (float)this__->clipX * iw, (float)this__->clipY * ih,
                       (float)(this__->clipX + this__->clipW) * iw, (float)(this__->clipY + this__->clipH) * ih,
                       sx, sy, stroke, strokeColor._packedValue, edgeDepth, edgeColor._packedValue, color._packedValue);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 1.0f;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string489__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = 1.0f;
    stack5_0__ = 1.0f;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_1__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rotation;
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_0017;
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
IL_0017:
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    stack6_0__ = rotation;
    Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    stack6_0__ = rotation;
    stack7_0__ = flip;
    Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_1__, stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_1__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rotation;
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_0021;
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_1__, stack5_1__);
    il2c_return_unlink(&frame__);
IL_0021:
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    stack6_0__ = rotation;
    Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_1__, stack5_1__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = origin;
    stack3_0__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    stack6_0__ = rotation;
    stack7_0__ = flip;
    Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_1__, stack5_1__, stack6_0__, stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Rectangle clip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string490__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 1.0f;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = color;
    stack4_0__ = 1.0f;
    stack5_0__ = 1.0f;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_1__;
    Monocle_MTexture* stack2_0__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rotation;
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_001a;
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    stack6_0__ = rotation;
    Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string491__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_0__, stack4_1__, stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_1__;
    Monocle_MTexture* stack2_0__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rotation;
    stack1_0__ = 0.0f;
    if (stack0_0__ != stack1_0__) goto IL_0024;
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_1__, stack5_1__);
    il2c_return_unlink(&frame__);
IL_0024:
    frame__.stack0_1__ = this__;
    stack1_1__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    stack6_0__ = rotation;
    Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_1__, stack5_1__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string492__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
    Monocle_MTexture* stack3_2__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = justify;
    stack3_1__ = stack3_0__.X;
    stack2_2__ = stack2_2__ * stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_3__ = Monocle_MTexture_get_Height(frame__.stack3_2__);
    stack3_1__ = (float)stack3_3__;
    stack4_0__ = justify;
    stack4_1__ = stack4_0__.Y;
    stack3_1__ = stack3_1__ * stack4_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = 1.0f;
    stack5_0__ = 1.0f;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_3__, stack3_4__, stack4_1__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
    Monocle_MTexture* stack3_2__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = justify;
    stack3_1__ = stack3_0__.X;
    stack2_2__ = stack2_2__ * stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_3__ = Monocle_MTexture_get_Height(frame__.stack3_2__);
    stack3_1__ = (float)stack3_3__;
    stack4_0__ = justify;
    stack4_1__ = stack4_0__.Y;
    stack3_1__ = stack3_1__ * stack4_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_4__ = color;
    stack4_1__ = 1.0f;
    stack5_0__ = 1.0f;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_3__, stack3_4__, stack4_1__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
    Monocle_MTexture* stack3_2__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = justify;
    stack3_1__ = stack3_0__.X;
    stack2_2__ = stack2_2__ * stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_3__ = Monocle_MTexture_get_Height(frame__.stack3_2__);
    stack3_1__ = (float)stack3_3__;
    stack4_0__ = justify;
    stack4_1__ = stack4_0__.Y;
    stack3_1__ = stack3_1__ * stack4_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_4__ = color;
    stack4_1__ = scale;
    stack5_0__ = scale;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_3__, stack3_4__, stack4_1__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_2__;
    Monocle_MTexture* stack1_0__;
    Monocle_MTexture* stack2_2__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 origin;
    memset(&origin, 0x00, sizeof origin);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_MTexture_get_Width(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = justify;
    stack2_1__ = stack2_0__.X;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Monocle_MTexture_get_Height(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack3_0__ = justify;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = stack2_1__ * stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_2__, stack2_1__);
    stack0_1__ = rotation;
    stack1_2__ = 0.0f;
    if (stack0_1__ != stack1_2__) goto IL_003a;
    frame__.stack0_2__ = this__;
    stack1_3__ = position;
    stack2_0__ = origin;
    stack3_2__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_2__, stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
IL_003a:
    frame__.stack0_2__ = this__;
    stack1_3__ = position;
    stack2_0__ = origin;
    stack3_2__ = color;
    stack4_0__ = scale;
    stack5_0__ = scale;
    stack6_0__ = rotation;
    Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(frame__.stack0_2__, stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string493__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack2_0__;
    Monocle_MTexture* stack3_2__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = justify;
    stack3_1__ = stack3_0__.X;
    stack2_2__ = stack2_2__ * stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_3__ = Monocle_MTexture_get_Height(frame__.stack3_2__);
    stack3_1__ = (float)stack3_3__;
    stack4_0__ = justify;
    stack4_1__ = stack4_0__.Y;
    stack3_1__ = stack3_1__ * stack4_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_4__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_3__, stack3_4__, stack4_1__, stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_2__;
    Monocle_MTexture* stack1_0__;
    Monocle_MTexture* stack2_2__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 origin;
    memset(&origin, 0x00, sizeof origin);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_MTexture_get_Width(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = justify;
    stack2_1__ = stack2_0__.X;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = Monocle_MTexture_get_Height(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack3_0__ = justify;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = stack2_1__ * stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_2__, stack2_1__);
    stack0_1__ = rotation;
    stack1_2__ = 0.0f;
    if (stack0_1__ != stack1_2__) goto IL_0044;
    frame__.stack0_2__ = this__;
    stack1_3__ = position;
    stack2_0__ = origin;
    stack3_2__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_2__, stack1_3__, stack2_0__, stack3_2__, stack4_1__, stack5_1__);
    il2c_return_unlink(&frame__);
IL_0044:
    frame__.stack0_2__ = this__;
    stack1_3__ = position;
    stack2_0__ = origin;
    stack3_2__ = color;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    stack6_0__ = rotation;
    Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(frame__.stack0_2__, stack1_3__, stack2_0__, stack3_2__, stack4_1__, stack5_1__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string494__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string495__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string496__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string497__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string498__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string499__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string500__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string501__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string502__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutline(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string503__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string504__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Monocle_MTexture* stack3_0__;
    Monocle_MTexture* stack6_0__;
    Monocle_MTexture* stack7_0__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack3_1__;
    System_Nullable_Rectangle_ stack3_2__;
    int32_t stack3_3__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    float stack7_2__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    i = stack0_0__;
    goto IL_006f;
IL_0004:
    stack0_0__ = -1;
    j = stack0_0__;
    goto IL_0067;
IL_0008:
    stack0_0__ = i;
    if (stack0_0__ != 0) goto IL_000e;
    stack0_0__ = j;
    if (stack0_0__ == 0) goto IL_0063;
IL_000e:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = position;
    stack3_3__ = i;
    stack3_4__ = (float)stack3_3__;
    stack4_1__ = j;
    stack4_2__ = (float)stack4_1__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_4__, stack4_2__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_5__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_MTexture_get_Center(frame__.stack6_0__);
    frame__.stack7_0__ = this__;
    stack7_1__ = Monocle_MTexture_get_DrawOffset(frame__.stack7_0__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_1__);
    stack7_2__ = 1.0f;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_1__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_0063:
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_0067:
    stack0_0__ = j;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0008;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_006f:
    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0004;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = position;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    stack5_0__ = 0.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_MTexture_get_Center(frame__.stack6_0__);
    frame__.stack7_0__ = this__;
    stack7_1__ = Monocle_MTexture_get_DrawOffset(frame__.stack7_0__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_1__);
    stack7_2__ = 1.0f;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_1__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Monocle_MTexture* stack3_0__;
    Monocle_MTexture* stack6_0__;
    Monocle_MTexture* stack7_0__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack3_1__;
    System_Nullable_Rectangle_ stack3_2__;
    int32_t stack3_3__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    float stack7_2__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    i = stack0_0__;
    goto IL_006b;
IL_0004:
    stack0_0__ = -1;
    j = stack0_0__;
    goto IL_0063;
IL_0008:
    stack0_0__ = i;
    if (stack0_0__ != 0) goto IL_000e;
    stack0_0__ = j;
    if (stack0_0__ == 0) goto IL_005f;
IL_000e:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = position;
    stack3_3__ = i;
    stack3_4__ = (float)stack3_3__;
    stack4_1__ = j;
    stack4_2__ = (float)stack4_1__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_4__, stack4_2__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_5__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_MTexture_get_Center(frame__.stack6_0__);
    frame__.stack7_0__ = this__;
    stack7_1__ = Monocle_MTexture_get_DrawOffset(frame__.stack7_0__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_1__);
    stack7_2__ = scale;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_1__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_005f:
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_0063:
    stack0_0__ = j;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0008;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_006b:
    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0004;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = position;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    stack5_0__ = 0.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_MTexture_get_Center(frame__.stack6_0__);
    frame__.stack7_0__ = this__;
    stack7_1__ = Monocle_MTexture_get_DrawOffset(frame__.stack7_0__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_1__);
    stack7_2__ = scale;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_1__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Monocle_MTexture* stack3_0__;
    Monocle_MTexture* stack6_0__;
    Monocle_MTexture* stack7_0__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack3_1__;
    System_Nullable_Rectangle_ stack3_2__;
    int32_t stack3_3__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    float stack7_2__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    i = stack0_0__;
    goto IL_0068;
IL_0004:
    stack0_0__ = -1;
    j = stack0_0__;
    goto IL_0060;
IL_0008:
    stack0_0__ = i;
    if (stack0_0__ != 0) goto IL_000e;
    stack0_0__ = j;
    if (stack0_0__ == 0) goto IL_005c;
IL_000e:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = position;
    stack3_3__ = i;
    stack3_4__ = (float)stack3_3__;
    stack4_1__ = j;
    stack4_2__ = (float)stack4_1__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_4__, stack4_2__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_5__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = rotation;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_MTexture_get_Center(frame__.stack6_0__);
    frame__.stack7_0__ = this__;
    stack7_1__ = Monocle_MTexture_get_DrawOffset(frame__.stack7_0__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_1__);
    stack7_2__ = scale;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_1__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_005c:
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_0060:
    stack0_0__ = j;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0008;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0068:
    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0004;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack2_0__ = position;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_MTexture_get_ClipRect(frame__.stack3_0__);
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_2__, stack3_1__);
    stack4_0__ = color;
    stack5_0__ = rotation;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_MTexture_get_Center(frame__.stack6_0__);
    frame__.stack7_0__ = this__;
    stack7_1__ = Monocle_MTexture_get_DrawOffset(frame__.stack7_0__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_1__);
    stack7_2__ = scale;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_1__, stack7_2__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string505__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string506__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string507__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineCentered(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string508__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native DrawOutlineJustified. The managed overloads called SpriteBatch.Draw
 * 9 times per icon (8 black outline copies + fill) through the IL2C SpriteBatch path; the main
 * menu alone spends several ms per frame there. Same quads/order via mgrt_sb_draw_outlines. */
static void psp_mtex_outline_justified(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position,
                                       Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color,
                                       float sx, float sy, float rotation, int flip)
{
    Monocle_VirtualTexture* vt = this__->Texture;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    float iw, ih, u0, u1, v0, v1, ox, oy;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    iw = vt->invW; ih = vt->invH;
    u0 = (float)this__->clipX * iw; u1 = (float)(this__->clipX + this__->clipW) * iw;
    v0 = (float)this__->clipY * ih; v1 = (float)(this__->clipY + this__->clipH) * ih;
    if ((flip & Microsoft_Xna_Framework_Graphics_SpriteEffects_FlipHorizontally) != 0) { float t = u0; u0 = u1; u1 = t; }
    if ((flip & Microsoft_Xna_Framework_Graphics_SpriteEffects_FlipVertically) != 0) { float t = v0; v0 = v1; v1 = t; }
    ox = ((float)this__->width * justify.X - this__->offX) * sx;
    oy = ((float)this__->height * justify.Y - this__->offY) * sy;
    mgrt_sb_draw_outlines(tex->handle, position.X, position.Y,
                          (float)this__->clipW * sx, (float)this__->clipH * sy, ox, oy, rotation,
                          u0, v0, u1, v1, 0xFF000000u, 1.0f, 1);
    mgrt_sb_draw(tex->handle, position.X, position.Y,
                 (float)this__->clipW * sx, (float)this__->clipH * sy, ox, oy, rotation,
                 u0, v0, u1, v1, color._packedValue, 0.0f);
}
void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify)
{
    psp_mtex_outline_justified(this__, position, justify, Microsoft_Xna_Framework_Color_get_White(), 1.0f, 1.0f, 0.0f, 0);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color)
{
    psp_mtex_outline_justified(this__, position, justify, color, 1.0f, 1.0f, 0.0f, 0);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Monocle_MTexture* stack3_0__;
    Monocle_MTexture* stack6_0__;
    Monocle_MTexture* stack7_2__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale)
{
    psp_mtex_outline_justified(this__, position, justify, color, scale, scale, 0.0f, 0);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Monocle_MTexture* stack3_0__;
    Monocle_MTexture* stack6_0__;
    Monocle_MTexture* stack7_2__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation)
{
    psp_mtex_outline_justified(this__, position, justify, color, scale, scale, rotation, 0);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    psp_mtex_outline_justified(this__, position, justify, color, scale, scale, rotation, (int)flip);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale)
{
    psp_mtex_outline_justified(this__, position, justify, color, scale.X, scale.Y, 0.0f, 0);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation)
{
    psp_mtex_outline_justified(this__, position, justify, color, scale.X, scale.Y, rotation, 0);
}

///////////////////////////////////////
// [3] Monocle.MTexture.DrawOutlineJustified(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Graphics.SpriteEffects)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip)
{
    psp_mtex_outline_justified(this__, position, justify, color, scale.X, scale.Y, rotation, (int)flip);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_MTexture_VTABLE_DECL__ Monocle_MTexture_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))Monocle_MTexture_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_MTexture, "Monocle.MTexture", IL2C_TYPE_REFERENCE, sizeof(Monocle_MTexture), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_MTexture, AtlasPath)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_MTexture, Texture)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
