// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph_ System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph__VTABLE_DECL___ System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Char,SpriteFont+Glyph)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__System_Char_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)(void* this__, wchar_t key, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph value);
    bool (*ContainsKey__System_Char)(void* this__, wchar_t key);
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph (*get_Item__System_Char)(void* this__, wchar_t key);
    System_Collections_Generic_ICollection_Char_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_SpriteFont_Glyph_* (*get_Values)(void* this__);
    bool (*Remove__System_Char)(void* this__, wchar_t key);
    void (*set_Item__System_Char_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)(void* this__, wchar_t key, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph value);
    bool (*TryGetValue__System_Char_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_REF)(void* this__, wchar_t key, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph_
{
    System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Char_SpriteFont_Glyph___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Char_SpriteFont_Glyph____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Char_SpriteFont_Glyph___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Char_SpriteFont_Glyph____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Char_SpriteFont_Glyph_);

#endif

#ifdef __cplusplus
}
#endif
