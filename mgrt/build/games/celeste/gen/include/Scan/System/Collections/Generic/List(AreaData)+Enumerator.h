// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_List_AreaData__Enumerator System_Collections_Generic_List_AreaData__Enumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_List_AreaData__Enumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(AreaData)+Enumerator

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_List_AreaData__Enumerator
{
    System_Collections_Generic_List_AreaData_* _list;
    int32_t _index;
    int32_t _version;
    Celeste_AreaData* _current;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_List_AreaData__Enumerator_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_AreaData__Enumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(AreaData)+Enumerator

extern /* public sealed */ Celeste_AreaData* System_Collections_Generic_List_AreaData__Enumerator_get_Current(System_Collections_Generic_List_AreaData__Enumerator* this__);
extern /* private sealed */ System_Object* System_Collections_Generic_List_AreaData__Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_List_AreaData__Enumerator* this__);
extern /* public sealed */ bool System_Collections_Generic_List_AreaData__Enumerator_MoveNext(System_Collections_Generic_List_AreaData__Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_List_AreaData__Enumerator_Reset(System_Collections_Generic_List_AreaData__Enumerator* this__);
extern /* public sealed */ void System_Collections_Generic_List_AreaData__Enumerator_Dispose(System_Collections_Generic_List_AreaData__Enumerator* this__);
extern /* internal sealed */ void System_Collections_Generic_List_AreaData__Enumerator__ctor__System_Collections_Generic_List_AreaData_(System_Collections_Generic_List_AreaData__Enumerator* this__, System_Collections_Generic_List_AreaData_* list);

#endif

#ifdef __cplusplus
}
#endif
