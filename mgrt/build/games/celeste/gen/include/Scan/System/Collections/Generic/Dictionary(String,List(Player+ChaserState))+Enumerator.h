// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(String,List(Player+ChaserState))+Enumerator

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator
{
    System_Collections_Generic_Dictionary_String_List_Player_ChaserState__* _dictionary;
    int32_t _version;
    int32_t _index;
    System_Collections_Generic_KeyValuePair_String_List_Player_ChaserState__ _current;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(String,List(Player+ChaserState))+Enumerator

extern /* public sealed */ System_Collections_Generic_KeyValuePair_String_List_Player_ChaserState__ System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator_get_Current(System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator* this__);
extern /* private sealed */ System_Object* System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator* this__);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator_MoveNext(System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator_Reset(System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator_Dispose(System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator* this__);
extern /* internal sealed */ void System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator__ctor__System_Collections_Generic_Dictionary_String_List_Player_ChaserState__(System_Collections_Generic_Dictionary_String_List_Player_ChaserState___Enumerator* this__, System_Collections_Generic_Dictionary_String_List_Player_ChaserState__* dictionary);

#endif

#ifdef __cplusplus
}
#endif
