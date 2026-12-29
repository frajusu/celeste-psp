// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_StringComparer_OrdinalComparer System_StringComparer_OrdinalComparer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_StringComparer_VTABLE_DECL___ System_StringComparer_OrdinalComparer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.StringComparer+OrdinalComparer

// [1-1-2] Class layout
/* public sealed class */ struct System_StringComparer_OrdinalComparer
{
    System_StringComparer_OrdinalComparer_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEqualityComparer_String__VTABLE_DECL__* vptr_System_Collections_Generic_IEqualityComparer_String___;
    System_Collections_Generic_IComparer_String__VTABLE_DECL__* vptr_System_Collections_Generic_IComparer_String___;
    bool _ignoreCase;
};

// [1-5-2] VTable (Derived from System.StringComparer)
extern System_StringComparer_OrdinalComparer_VTABLE_DECL__ System_StringComparer_OrdinalComparer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_StringComparer_OrdinalComparer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.StringComparer+OrdinalComparer

extern /* public override sealed */ int32_t System_StringComparer_OrdinalComparer_Compare__System_String_System_String(System_StringComparer_OrdinalComparer* this__, System_String* x, System_String* y);
extern /* public override sealed */ bool System_StringComparer_OrdinalComparer_Equals__System_String_System_String(System_StringComparer_OrdinalComparer* this__, System_String* x, System_String* y);
extern /* public override sealed */ int32_t System_StringComparer_OrdinalComparer_GetHashCode__System_String(System_StringComparer_OrdinalComparer* this__, System_String* obj);
extern /* internal sealed */ void System_StringComparer_OrdinalComparer__ctor__System_Boolean(System_StringComparer_OrdinalComparer* this__, bool ignoreCase);
extern /* private sealed */ wchar_t System_StringComparer_OrdinalComparer_Fold__System_Char(System_StringComparer_OrdinalComparer* this__, wchar_t c);

#endif

#ifdef __cplusplus
}
#endif
