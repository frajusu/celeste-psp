// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_ICollection_EventDescription_ System_Collections_Generic_ICollection_EventDescription_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_ICollection_EventDescription__VTABLE_DECL___ System_Collections_Generic_ICollection_EventDescription__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.ICollection(EventDescription)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_ICollection_EventDescription__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__FMOD_Studio_EventDescription)(void* this__, FMOD_Studio_EventDescription* item);
    void (*Clear)(void* this__);
    bool (*Contains__FMOD_Studio_EventDescription)(void* this__, FMOD_Studio_EventDescription* item);
    void (*CopyTo__System_Array__FMOD_Studio_EventDescription_System_Int32)(void* this__, il2c_arraytype(FMOD_Studio_EventDescription)* array, int32_t arrayIndex);
    int32_t (*get_Count)(void* this__);
    bool (*get_IsReadOnly)(void* this__);
    bool (*Remove__FMOD_Studio_EventDescription)(void* this__, FMOD_Studio_EventDescription* item);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_ICollection_EventDescription_
{
    System_Collections_Generic_ICollection_EventDescription__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_EventDescription__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_EventDescription___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_ICollection_EventDescription_);

#endif

#ifdef __cplusplus
}
#endif
