// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer
{
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEqualityComparer_Char__VTABLE_DECL__* vptr_System_Collections_Generic_IEqualityComparer_Char___;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer

extern Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer** Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Default_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Default_REF__ (Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteFont+CharComparer

extern /* public sealed */ bool Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Equals__System_Char_System_Char(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* this__, wchar_t x, wchar_t y);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_GetHashCode__System_Char(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* this__, wchar_t b);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer__ctor(Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* this__);

#endif

#ifdef __cplusplus
}
#endif
