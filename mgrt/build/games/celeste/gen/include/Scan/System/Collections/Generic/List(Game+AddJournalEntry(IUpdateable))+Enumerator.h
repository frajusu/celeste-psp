// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator
{
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* _list;
    int32_t _index;
    int32_t _version;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ _current;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Game+AddJournalEntry(IUpdateable))+Enumerator

extern /* public sealed */ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_get_Current(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__);
extern /* private sealed */ System_Object* System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_MoveNext(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Reset(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator_Dispose(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__);
extern /* internal sealed */ void System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator__ctor__System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Enumerator* this__, System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* list);

#endif

#ifdef __cplusplus
}
#endif
