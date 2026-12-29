// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource
{
    System_String* _string;
    System_Text_StringBuilder* _builder;
    int32_t Length;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* this__, System_String* s);
extern /* public sealed */ wchar_t Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* this__, int32_t index);

#endif

#ifdef __cplusplus
}
#endif
