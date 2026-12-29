// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_TagLists Monocle_TagLists;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_TagLists_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.TagLists

// [1-1-2] Class layout
/* public class */ struct Monocle_TagLists
{
    Monocle_TagLists_VTABLE_DECL__* vptr0__;
    il2c_arraytype(System_Collections_Generic_List_Entity_)* lists;
    il2c_arraytype(System_Boolean)* unsorted;
    bool areAnyUnsorted;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_TagLists_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_TagLists);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.TagLists

extern /* public */ System_Collections_Generic_List_Entity_* Monocle_TagLists_get_Item__System_Int32(Monocle_TagLists* this__, int32_t index);
extern /* internal */ void Monocle_TagLists__ctor(Monocle_TagLists* this__);
extern /* internal */ void Monocle_TagLists_MarkUnsorted__System_Int32(Monocle_TagLists* this__, int32_t index);
extern /* internal */ void Monocle_TagLists_UpdateLists(Monocle_TagLists* this__);
extern /* internal */ void Monocle_TagLists_EntityAdded__Monocle_Entity(Monocle_TagLists* this__, Monocle_Entity* entity);
extern /* internal */ void Monocle_TagLists_EntityRemoved__Monocle_Entity(Monocle_TagLists* this__, Monocle_Entity* entity);

#endif

#ifdef __cplusplus
}
#endif
