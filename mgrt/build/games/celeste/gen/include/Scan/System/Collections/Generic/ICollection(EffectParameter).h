// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_ICollection_EffectParameter_ System_Collections_Generic_ICollection_EffectParameter_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_ICollection_EffectParameter__VTABLE_DECL___ System_Collections_Generic_ICollection_EffectParameter__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.ICollection(EffectParameter)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_ICollection_EffectParameter__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Microsoft_Xna_Framework_Graphics_EffectParameter)(void* this__, Microsoft_Xna_Framework_Graphics_EffectParameter* item);
    void (*Clear)(void* this__);
    bool (*Contains__Microsoft_Xna_Framework_Graphics_EffectParameter)(void* this__, Microsoft_Xna_Framework_Graphics_EffectParameter* item);
    void (*CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_EffectParameter_System_Int32)(void* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectParameter)* array, int32_t arrayIndex);
    int32_t (*get_Count)(void* this__);
    bool (*get_IsReadOnly)(void* this__);
    bool (*Remove__Microsoft_Xna_Framework_Graphics_EffectParameter)(void* this__, Microsoft_Xna_Framework_Graphics_EffectParameter* item);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_ICollection_EffectParameter_
{
    System_Collections_Generic_ICollection_EffectParameter__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_EffectParameter__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_EffectParameter___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_ICollection_EffectParameter_);

#endif

#ifdef __cplusplus
}
#endif
