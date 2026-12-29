// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_KeyValuePair_Color_Int32_ System_Collections_Generic_KeyValuePair_Color_Int32_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_KeyValuePair_Color_Int32__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyValuePair(Color,Int32)

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_KeyValuePair_Color_Int32_
{
    Microsoft_Xna_Framework_Color key;
    int32_t value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_KeyValuePair_Color_Int32__VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyValuePair_Color_Int32_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyValuePair(Color,Int32)

extern /* public sealed */ Microsoft_Xna_Framework_Color System_Collections_Generic_KeyValuePair_Color_Int32__get_Key(System_Collections_Generic_KeyValuePair_Color_Int32_* this__);
extern /* public sealed */ int32_t System_Collections_Generic_KeyValuePair_Color_Int32__get_Value(System_Collections_Generic_KeyValuePair_Color_Int32_* this__);
extern /* public sealed */ void System_Collections_Generic_KeyValuePair_Color_Int32___ctor__Microsoft_Xna_Framework_Color_System_Int32(System_Collections_Generic_KeyValuePair_Color_Int32_* this__, Microsoft_Xna_Framework_Color key, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
