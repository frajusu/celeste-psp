// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_ System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyValuePair(Int32,PixelFontCharacter)

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_
{
    int32_t key;
    Monocle_PixelFontCharacter* value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter__VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyValuePair(Int32,PixelFontCharacter)

extern /* public sealed */ int32_t System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter__get_Key(System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_* this__);
extern /* public sealed */ Monocle_PixelFontCharacter* System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter__get_Value(System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_* this__);
extern /* public sealed */ void System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter___ctor__System_Int32_Monocle_PixelFontCharacter(System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_* this__, int32_t key, Monocle_PixelFontCharacter* value);

#endif

#ifdef __cplusplus
}
#endif
