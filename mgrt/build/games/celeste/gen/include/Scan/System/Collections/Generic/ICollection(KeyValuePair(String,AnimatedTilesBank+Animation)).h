// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation__ System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL___ System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.ICollection(KeyValuePair(String,AnimatedTilesBank+Animation))

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)(void* this__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ item);
    void (*Clear)(void* this__);
    bool (*Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)(void* this__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ item);
    void (*CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__System_Int32)(void* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)* array, int32_t arrayIndex);
    int32_t (*get_Count)(void* this__);
    bool (*get_IsReadOnly)(void* this__);
    bool (*Remove__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)(void* this__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ item);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation__
{
    System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_String_AnimatedTilesBank_Animation____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation__);

#endif

#ifdef __cplusplus
}
#endif
