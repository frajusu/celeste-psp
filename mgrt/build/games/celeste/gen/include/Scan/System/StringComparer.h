// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_StringComparer System_StringComparer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_StringComparer_VTABLE_DECL___ System_StringComparer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.StringComparer

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_StringComparer_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    int32_t (*Compare__System_String_System_String)(void* this__, System_String* x, System_String* y);
    bool (*Equals__System_String_System_String)(void* this__, System_String* x, System_String* y);
    int32_t (*GetHashCode__System_String)(void* this__, System_String* obj);
};

// [1-1-2] Class layout
/* public abstract class */ struct System_StringComparer
{
    System_StringComparer_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEqualityComparer_String__VTABLE_DECL__* vptr_System_Collections_Generic_IEqualityComparer_String___;
    System_Collections_Generic_IComparer_String__VTABLE_DECL__* vptr_System_Collections_Generic_IComparer_String___;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_StringComparer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.StringComparer

extern System_StringComparer** System_StringComparer_ordinal_HANDLER__(void);
/* private static readonly */ #define System_StringComparer_ordinal_REF__ (System_StringComparer_ordinal_HANDLER__())

extern System_StringComparer** System_StringComparer_ordinalIgnoreCase_HANDLER__(void);
/* private static readonly */ #define System_StringComparer_ordinalIgnoreCase_REF__ (System_StringComparer_ordinalIgnoreCase_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.StringComparer

extern /* public static */ System_StringComparer* System_StringComparer_get_InvariantCultureIgnoreCase(void);
extern /* public static */ System_StringComparer* System_StringComparer_get_OrdinalIgnoreCase(void);
extern /* protected */ void System_StringComparer__ctor(System_StringComparer* this__);

#endif

#ifdef __cplusplus
}
#endif
