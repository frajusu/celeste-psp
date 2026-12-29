// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_EqualityComparer_Single_ System_Collections_Generic_EqualityComparer_Single_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_EqualityComparer_Single__VTABLE_DECL___ System_Collections_Generic_EqualityComparer_Single__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.EqualityComparer(Single)

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Collections_Generic_EqualityComparer_Single__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    bool (*Equals__System_Single_System_Single)(void* this__, float x, float y);
    int32_t (*GetHashCode__System_Single)(void* this__, float obj);
};

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_EqualityComparer_Single_
{
    System_Collections_Generic_EqualityComparer_Single__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEqualityComparer_Single__VTABLE_DECL__* vptr_System_Collections_Generic_IEqualityComparer_Single___;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Collections_Generic_EqualityComparer_Single__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_Single__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_EqualityComparer_Single_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.EqualityComparer(Single)

extern System_Collections_Generic_EqualityComparer_Single_** System_Collections_Generic_EqualityComparer_Single__s_default_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_EqualityComparer_Single__s_default_REF__ (System_Collections_Generic_EqualityComparer_Single__s_default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.EqualityComparer(Single)

extern /* public virtual */ bool System_Collections_Generic_EqualityComparer_Single__Equals__System_Single_System_Single(System_Collections_Generic_EqualityComparer_Single_* this__, float x, float y);
extern /* public virtual */ int32_t System_Collections_Generic_EqualityComparer_Single__GetHashCode__System_Single(System_Collections_Generic_EqualityComparer_Single_* this__, float obj);
extern /* public static */ System_Collections_Generic_EqualityComparer_Single_* System_Collections_Generic_EqualityComparer_Single__get_Default(void);
extern /* public */ void System_Collections_Generic_EqualityComparer_Single___ctor(System_Collections_Generic_EqualityComparer_Single_* this__);

#endif

#ifdef __cplusplus
}
#endif
