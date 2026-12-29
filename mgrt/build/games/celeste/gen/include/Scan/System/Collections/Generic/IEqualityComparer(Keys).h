// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IEqualityComparer_Keys_ System_Collections_Generic_IEqualityComparer_Keys_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IEqualityComparer_Keys__VTABLE_DECL___ System_Collections_Generic_IEqualityComparer_Keys__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IEqualityComparer(Keys)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IEqualityComparer_Keys__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys)(void* this__, Microsoft_Xna_Framework_Input_Keys x, Microsoft_Xna_Framework_Input_Keys y);
    int32_t (*GetHashCode__Microsoft_Xna_Framework_Input_Keys)(void* this__, Microsoft_Xna_Framework_Input_Keys obj);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IEqualityComparer_Keys_
{
    System_Collections_Generic_IEqualityComparer_Keys__VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IEqualityComparer_Keys_);

#endif

#ifdef __cplusplus
}
#endif
