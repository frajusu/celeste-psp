// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__
{
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__* vptr_System_Collections_Generic_IList_Game_AddJournalEntry_IUpdateable____;
    System_Collections_Generic_ICollection_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Game_AddJournalEntry_IUpdateable____;
    System_Collections_Generic_IEnumerable_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Game_AddJournalEntry_IUpdateable____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Game_AddJournalEntry_IUpdateable____;
    System_Collections_Generic_IReadOnlyCollection_Game_AddJournalEntry_IUpdateable___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Game_AddJournalEntry_IUpdateable____;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))

extern int32_t* System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___DefaultCapacity_REF__ (System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___DefaultCapacity_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)** System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___s_empty_REF__ (System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))

extern /* public sealed */ int32_t System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Count(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Item__System_Int32(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___set_Item__System_Int32_Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, int32_t index, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ value);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Add__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ item);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Insert__System_Int32_Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, int32_t index, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ item);
extern /* public sealed */ bool System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Remove__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ item);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___RemoveAt__System_Int32(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Clear(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Contains__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___IndexOf__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ item);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___CopyTo__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Game_AddJournalEntry_IUpdateable__* System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__);
extern /* private */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Grow__System_Int32(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___set_Capacity__System_Int32(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, int32_t value);
extern /* public */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable____ctor(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__);
extern /* public */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Sort__System_Comparison_Game_AddJournalEntry_IUpdateable__(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* this__, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparison);

#endif

#ifdef __cplusplus
}
#endif
