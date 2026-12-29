// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IEqualityComparer_EffectParameter_ System_Collections_Generic_IEqualityComparer_EffectParameter_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IEqualityComparer_EffectParameter__VTABLE_DECL___ System_Collections_Generic_IEqualityComparer_EffectParameter__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IEqualityComparer(EffectParameter)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IEqualityComparer_EffectParameter__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__Microsoft_Xna_Framework_Graphics_EffectParameter_Microsoft_Xna_Framework_Graphics_EffectParameter)(void* this__, Microsoft_Xna_Framework_Graphics_EffectParameter* x, Microsoft_Xna_Framework_Graphics_EffectParameter* y);
    int32_t (*GetHashCode__Microsoft_Xna_Framework_Graphics_EffectParameter)(void* this__, Microsoft_Xna_Framework_Graphics_EffectParameter* obj);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IEqualityComparer_EffectParameter_
{
    System_Collections_Generic_IEqualityComparer_EffectParameter__VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IEqualityComparer_EffectParameter_);

#endif

#ifdef __cplusplus
}
#endif
