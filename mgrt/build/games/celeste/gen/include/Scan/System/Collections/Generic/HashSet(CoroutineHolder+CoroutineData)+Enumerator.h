// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.HashSet(CoroutineHolder+CoroutineData)+Enumerator

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator
{
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData_* _set;
    int32_t _version;
    int32_t _index;
    Monocle_CoroutineHolder_CoroutineData* _current;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.HashSet(CoroutineHolder+CoroutineData)+Enumerator

extern /* public sealed */ Monocle_CoroutineHolder_CoroutineData* System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_get_Current(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* this__);
extern /* private sealed */ System_Object* System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* this__);
extern /* public sealed */ bool System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_MoveNext(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_Reset(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_Dispose(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* this__);
extern /* internal sealed */ void System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator__ctor__System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData_(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* this__, System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData_* set);

#endif

#ifdef __cplusplus
}
#endif
