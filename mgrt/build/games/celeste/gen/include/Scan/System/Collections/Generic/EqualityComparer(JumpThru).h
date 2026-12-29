// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_EqualityComparer_JumpThru_ System_Collections_Generic_EqualityComparer_JumpThru_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_EqualityComparer_JumpThru__VTABLE_DECL___ System_Collections_Generic_EqualityComparer_JumpThru__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.EqualityComparer(JumpThru)

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Collections_Generic_EqualityComparer_JumpThru__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    bool (*Equals__Celeste_JumpThru_Celeste_JumpThru)(void* this__, Celeste_JumpThru* x, Celeste_JumpThru* y);
    int32_t (*GetHashCode__Celeste_JumpThru)(void* this__, Celeste_JumpThru* obj);
};

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_EqualityComparer_JumpThru_
{
    System_Collections_Generic_EqualityComparer_JumpThru__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEqualityComparer_JumpThru__VTABLE_DECL__* vptr_System_Collections_Generic_IEqualityComparer_JumpThru___;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Collections_Generic_EqualityComparer_JumpThru__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_JumpThru__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_EqualityComparer_JumpThru_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.EqualityComparer(JumpThru)

extern System_Collections_Generic_EqualityComparer_JumpThru_** System_Collections_Generic_EqualityComparer_JumpThru__s_default_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_EqualityComparer_JumpThru__s_default_REF__ (System_Collections_Generic_EqualityComparer_JumpThru__s_default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.EqualityComparer(JumpThru)

extern /* public virtual */ bool System_Collections_Generic_EqualityComparer_JumpThru__Equals__Celeste_JumpThru_Celeste_JumpThru(System_Collections_Generic_EqualityComparer_JumpThru_* this__, Celeste_JumpThru* x, Celeste_JumpThru* y);
extern /* public virtual */ int32_t System_Collections_Generic_EqualityComparer_JumpThru__GetHashCode__Celeste_JumpThru(System_Collections_Generic_EqualityComparer_JumpThru_* this__, Celeste_JumpThru* obj);
extern /* public static */ System_Collections_Generic_EqualityComparer_JumpThru_* System_Collections_Generic_EqualityComparer_JumpThru__get_Default(void);
extern /* public */ void System_Collections_Generic_EqualityComparer_JumpThru___ctor(System_Collections_Generic_EqualityComparer_JumpThru_* this__);

#endif

#ifdef __cplusplus
}
#endif
