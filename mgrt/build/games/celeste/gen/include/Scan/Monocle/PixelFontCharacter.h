// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_PixelFontCharacter Monocle_PixelFontCharacter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_PixelFontCharacter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.PixelFontCharacter

// [1-1-2] Class layout
/* public class */ struct Monocle_PixelFontCharacter
{
    Monocle_PixelFontCharacter_VTABLE_DECL__* vptr0__;
    int32_t Character;
    Monocle_MTexture* Texture;
    int32_t XOffset;
    int32_t YOffset;
    int32_t XAdvance;
    System_Collections_Generic_Dictionary_Int32_Int32_* Kerning;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_PixelFontCharacter_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_PixelFontCharacter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelFontCharacter

extern /* public */ void Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Xml_XmlElement(Monocle_PixelFontCharacter* this__, int32_t character, Monocle_MTexture* texture, System_Xml_XmlElement* xml);
extern /* public */ void Monocle_PixelFontCharacter__ctor__System_Int32_Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Monocle_PixelFontCharacter* this__, int32_t character, Monocle_MTexture* texture, int32_t x, int32_t y, int32_t width, int32_t height, int32_t xoffset, int32_t yoffset, int32_t xadvance);

#endif

#ifdef __cplusplus
}
#endif
