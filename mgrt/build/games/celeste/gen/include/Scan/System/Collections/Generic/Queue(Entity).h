// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Queue_Entity_ System_Collections_Generic_Queue_Entity_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Queue_Entity__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Queue(Entity)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Queue_Entity_
{
    System_Collections_Generic_Queue_Entity__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyCollection_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Entity___;
    il2c_arraytype(Monocle_Entity)* _array;
    int32_t _head;
    int32_t _tail;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Queue_Entity__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Queue_Entity_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Queue(Entity)

extern /* public sealed */ int32_t System_Collections_Generic_Queue_Entity__get_Count(System_Collections_Generic_Queue_Entity_* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Entity_* System_Collections_Generic_Queue_Entity__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_Queue_Entity_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Queue_Entity__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Queue_Entity_* this__);
extern /* public */ void System_Collections_Generic_Queue_Entity__Enqueue__Monocle_Entity(System_Collections_Generic_Queue_Entity_* this__, Monocle_Entity* item);
extern /* public */ void System_Collections_Generic_Queue_Entity__Clear(System_Collections_Generic_Queue_Entity_* this__);
extern /* public */ Monocle_Entity* System_Collections_Generic_Queue_Entity__Dequeue(System_Collections_Generic_Queue_Entity_* this__);
extern /* private */ void System_Collections_Generic_Queue_Entity__SetCapacity__System_Int32(System_Collections_Generic_Queue_Entity_* this__, int32_t capacity);
extern /* internal */ Monocle_Entity* System_Collections_Generic_Queue_Entity__GetElement__System_Int32(System_Collections_Generic_Queue_Entity_* this__, int32_t i);

#endif

#ifdef __cplusplus
}
#endif
