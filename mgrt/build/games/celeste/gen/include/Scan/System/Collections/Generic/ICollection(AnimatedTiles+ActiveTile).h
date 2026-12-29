// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile_ System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile__VTABLE_DECL___ System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.ICollection(AnimatedTiles+ActiveTile)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Celeste_AnimatedTiles_ActiveTile)(void* this__, Celeste_AnimatedTiles_ActiveTile item);
    void (*Clear)(void* this__);
    bool (*Contains__Celeste_AnimatedTiles_ActiveTile)(void* this__, Celeste_AnimatedTiles_ActiveTile item);
    void (*CopyTo__System_Array__Celeste_AnimatedTiles_ActiveTile_System_Int32)(void* this__, il2c_arraytype(Celeste_AnimatedTiles_ActiveTile)* array, int32_t arrayIndex);
    int32_t (*get_Count)(void* this__);
    bool (*get_IsReadOnly)(void* this__);
    bool (*Remove__Celeste_AnimatedTiles_ActiveTile)(void* this__, Celeste_AnimatedTiles_ActiveTile item);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile_
{
    System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_AnimatedTiles_ActiveTile___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile_);

#endif

#ifdef __cplusplus
}
#endif
