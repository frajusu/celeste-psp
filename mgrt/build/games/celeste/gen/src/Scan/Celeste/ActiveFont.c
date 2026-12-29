// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ActiveFont

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ActiveFont

extern /* private static sealed */ void Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ActiveFont

///////////////////////////////////////
// [3] Celeste.ActiveFont.get_Font()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_get_Font_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
    System_String* stack0_1__;
    Monocle_PixelFont* stack0_2__;
} Celeste_ActiveFont_get_Font_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native ActiveFont fast paths. Every DrawOutline call used to walk
 * ActiveFont.Draw -> ActiveFont.get_Font (Fonts dictionary lookup) -> get_BaseSize ->
 * PixelFont.Draw -> PixelFont.Get -> PixelFontSize.Draw through IL2C, and every Measure did
 * the same for each value string of each TextMenu item every frame. The active PixelFontSize
 * is cached per Dialog.Language; the actual work is a direct call to the native font code. */
extern void cel_pfc_draw10(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);
static Monocle_PixelFontSize* cel_af_pfs(float *outBase)
{
    Celeste_Language* lang = *Celeste_Dialog_Language_REF__;
    static Celeste_Language* sLang;
    static float sFaceSize;
    static Monocle_PixelFontSize* sPfs;
    if (lang != sLang || sPfs == NULL || (lang != NULL && lang->FontFaceSize != sFaceSize)) {
        sLang = lang; sPfs = NULL;
        if (lang != NULL) {
            Monocle_PixelFont* font = Celeste_Fonts_Get__System_String(lang->FontFace);
            if (font != NULL) sPfs = Monocle_PixelFont_Get__System_Single(font, lang->FontFaceSize);
            sFaceSize = lang->FontFaceSize;
        }
    }
    if (outBase != NULL) *outBase = lang != NULL ? lang->FontFaceSize : 0.0f;
    return sPfs;
}
static void cel_af_draw_native(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    float bs = 0.0f;
    Monocle_PixelFontSize* pfs = cel_af_pfs(&bs);
    Microsoft_Xna_Framework_Vector2 sc;
    if (pfs == NULL || pfs->Size == 0.0f) return;
    sc.X = scale.X * (bs / pfs->Size);
    sc.Y = scale.Y * (bs / pfs->Size);
    cel_pfc_draw10(pfs, text, position, justify, sc, color, edgeDepth, edgeColor, stroke, strokeColor);
}
Monocle_PixelFont* Celeste_ActiveFont_get_Font(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ActiveFont_get_Font_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Dialog_Language_REF__;
    frame__.stack0_1__ = frame__.stack0_0__->FontFace;
    frame__.stack0_2__ = Celeste_Fonts_Get__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.get_FontSize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_get_FontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    Monocle_PixelFontSize* stack0_1__;
} Celeste_ActiveFont_get_FontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* Celeste_ActiveFont_get_FontSize(void)
{
    return cel_af_pfs(NULL);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.get_BaseSize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_get_BaseSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
} Celeste_ActiveFont_get_BaseSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ActiveFont_get_BaseSize(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ActiveFont_get_BaseSize_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Dialog_Language_REF__;
    stack0_1__ = frame__.stack0_0__->FontFaceSize;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.get_LineHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_get_LineHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    Monocle_PixelFontSize* stack0_1__;
} Celeste_ActiveFont_get_LineHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ActiveFont_get_LineHeight(void)
{
    Monocle_PixelFontSize* p = cel_af_pfs(NULL);
    return p != NULL ? (float)p->LineHeight : 0.0f;
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.Measure(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_Measure__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    Monocle_PixelFontSize* stack0_1__;
} Celeste_ActiveFont_Measure__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_ActiveFont_Measure__System_Char(wchar_t text)
{
    Microsoft_Xna_Framework_Vector2 r;
    Monocle_PixelFontSize* p = cel_af_pfs(NULL);
    if (p == NULL) { r.X = 0.0f; r.Y = 0.0f; return r; }
    return Monocle_PixelFontSize_Measure__System_Char(p, text);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.Measure(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_Measure__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    Monocle_PixelFontSize* stack0_1__;
    System_String* stack1_1__;
} Celeste_ActiveFont_Measure__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_ActiveFont_Measure__System_String(System_String* text)
{
    Microsoft_Xna_Framework_Vector2 r;
    Monocle_PixelFontSize* p = cel_af_pfs(NULL);
    if (p == NULL) { r.X = 0.0f; r.Y = 0.0f; return r; }
    return Monocle_PixelFontSize_Measure__System_String(p, text);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.WidthToNextLine(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_WidthToNextLine__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ActiveFont_WidthToNextLine__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ActiveFont_WidthToNextLine__System_String_System_Int32(System_String* text, int32_t start)
{
    Monocle_PixelFontSize* p = cel_af_pfs(NULL);
    if (p == NULL) return 0.0f;
    return Monocle_PixelFontSize_WidthToNextLine__System_String_System_Int32(p, text, start);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.HeightOf(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_HeightOf__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ActiveFont_HeightOf__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ActiveFont_HeightOf__System_String(System_String* text)
{
    Monocle_PixelFontSize* p = cel_af_pfs(NULL);
    if (p == NULL) return 0.0f;
    return Monocle_PixelFontSize_HeightOf__System_String(p, text);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.Draw(System.Char,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
} Celeste_ActiveFont_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ActiveFont_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(wchar_t character, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    wchar_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ActiveFont_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Celeste_ActiveFont_get_Font();
    stack1_0__ = Celeste_ActiveFont_get_BaseSize();
    stack2_0__ = character;
    stack3_0__ = position;
    stack4_0__ = justify;
    stack5_0__ = scale;
    stack6_0__ = color;
    Monocle_PixelFont_Draw__System_Single_System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.Draw(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    System_String* stack2_0__;
} Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    cel_af_draw_native(text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.Draw(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    Microsoft_Xna_Framework_Vector2 z;
    Microsoft_Xna_Framework_Color tr = Microsoft_Xna_Framework_Color_get_Transparent();
    z.X = 0.0f; z.Y = 0.0f;
    cel_af_draw_native(text, position, z, z, color, 0.0f, tr, 0.0f, tr);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.Draw(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color)
{
    Microsoft_Xna_Framework_Color tr = Microsoft_Xna_Framework_Color_get_Transparent();
    cel_af_draw_native(text, position, justify, scale, color, 0.0f, tr, 0.0f, tr);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.DrawOutline(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    Microsoft_Xna_Framework_Color tr = Microsoft_Xna_Framework_Color_get_Transparent();
    cel_af_draw_native(text, position, justify, scale, color, 0.0f, tr, stroke, strokeColor);
}

///////////////////////////////////////
// [3] Celeste.ActiveFont.DrawEdgeOutline(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ActiveFont_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_ActiveFont_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ActiveFont_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    cel_af_draw_native(text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ActiveFont, "Celeste.ActiveFont", IL2C_TYPE_REFERENCE, sizeof(Celeste_ActiveFont), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
