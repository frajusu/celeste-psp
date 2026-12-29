// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IEqualityComparer_Queue_Entity__ System_Collections_Generic_IEqualityComparer_Queue_Entity__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IEqualityComparer_Queue_Entity___VTABLE_DECL___ System_Collections_Generic_IEqualityComparer_Queue_Entity___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IEqualityComparer(Queue(Entity))

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IEqualityComparer_Queue_Entity___VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Collections_Generic_Queue_Entity__System_Collections_Generic_Queue_Entity_)(void* this__, System_Collections_Generic_Queue_Entity_* x, System_Collections_Generic_Queue_Entity_* y);
    int32_t (*GetHashCode__System_Collections_Generic_Queue_Entity_)(void* this__, System_Collections_Generic_Queue_Entity_* obj);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IEqualityComparer_Queue_Entity__
{
    System_Collections_Generic_IEqualityComparer_Queue_Entity___VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IEqualityComparer_Queue_Entity__);

#endif

#ifdef __cplusplus
}
#endif
