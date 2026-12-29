// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_ICollection_Platform_ System_Collections_Generic_ICollection_Platform_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_ICollection_Platform__VTABLE_DECL___ System_Collections_Generic_ICollection_Platform__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.ICollection(Platform)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_ICollection_Platform__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Celeste_Platform)(void* this__, Celeste_Platform* item);
    void (*Clear)(void* this__);
    bool (*Contains__Celeste_Platform)(void* this__, Celeste_Platform* item);
    void (*CopyTo__System_Array__Celeste_Platform_System_Int32)(void* this__, il2c_arraytype(Celeste_Platform)* array, int32_t arrayIndex);
    int32_t (*get_Count)(void* this__);
    bool (*get_IsReadOnly)(void* this__);
    bool (*Remove__Celeste_Platform)(void* this__, Celeste_Platform* item);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_ICollection_Platform_
{
    System_Collections_Generic_ICollection_Platform__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Platform__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Platform___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_ICollection_Platform_);

#endif

#ifdef __cplusplus
}
#endif
