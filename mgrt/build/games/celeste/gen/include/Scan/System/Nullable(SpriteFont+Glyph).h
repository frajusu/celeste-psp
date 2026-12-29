// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Nullable_SpriteFont_Glyph_ System_Nullable_SpriteFont_Glyph_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Nullable_SpriteFont_Glyph__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Nullable(SpriteFont+Glyph)

// [1-1-2] Struct layout
/* public struct */ struct System_Nullable_SpriteFont_Glyph_
{
    bool hasValue;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph value;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern System_Nullable_SpriteFont_Glyph__VTABLE_DECL__ System_Nullable_SpriteFont_Glyph__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Nullable_SpriteFont_Glyph_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Nullable(SpriteFont+Glyph)

extern /* public override sealed */ bool System_Nullable_SpriteFont_Glyph__Equals__System_Object(System_Nullable_SpriteFont_Glyph_* this__, System_Object* other);
extern /* public override sealed */ int32_t System_Nullable_SpriteFont_Glyph__GetHashCode(System_Nullable_SpriteFont_Glyph_* this__);
extern /* public override sealed */ System_String* System_Nullable_SpriteFont_Glyph__ToString(System_Nullable_SpriteFont_Glyph_* this__);
extern /* public sealed */ void System_Nullable_SpriteFont_Glyph___ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph(System_Nullable_SpriteFont_Glyph_* this__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph value);
extern /* public sealed */ bool System_Nullable_SpriteFont_Glyph__get_HasValue(System_Nullable_SpriteFont_Glyph_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph System_Nullable_SpriteFont_Glyph__get_Value(System_Nullable_SpriteFont_Glyph_* this__);

#endif

#ifdef __cplusplus
}
#endif
