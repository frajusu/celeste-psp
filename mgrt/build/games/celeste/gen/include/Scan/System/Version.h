// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Version System_Version;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Version_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Version

// [1-1-2] Class layout
/* public sealed class */ struct System_Version
{
    System_Version_VTABLE_DECL__* vptr0__;
    System_IComparable_Version__VTABLE_DECL__* vptr_System_IComparable_Version___;
    System_IEquatable_Version__VTABLE_DECL__* vptr_System_IEquatable_Version___;
    int32_t _major;
    int32_t _minor;
    int32_t _build;
    int32_t _revision;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Version_VTABLE_DECL__ System_Version_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Version);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Version

extern /* public override sealed */ System_String* System_Version_ToString(System_Version* this__);
extern /* public sealed */ int32_t System_Version_CompareTo__System_Version(System_Version* this__, System_Version* value);
extern /* public sealed */ bool System_Version_Equals__System_Version(System_Version* this__, System_Version* obj);
extern /* public override sealed */ bool System_Version_Equals__System_Object(System_Version* this__, System_Object* obj);
extern /* public override sealed */ int32_t System_Version_GetHashCode(System_Version* this__);
extern /* public sealed */ void System_Version__ctor__System_String(System_Version* this__, System_String* version);
extern /* public sealed */ void System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32(System_Version* this__, int32_t major, int32_t minor, int32_t build, int32_t revision);
extern /* public static sealed */ bool System_Version_op_LessThan__System_Version_System_Version(System_Version* a, System_Version* b);
extern /* public static sealed */ bool System_Version_op_LessThanOrEqual__System_Version_System_Version(System_Version* a, System_Version* b);
extern /* public static sealed */ bool System_Version_op_Inequality__System_Version_System_Version(System_Version* a, System_Version* b);
extern /* public static sealed */ bool System_Version_op_Equality__System_Version_System_Version(System_Version* a, System_Version* b);
extern /* private static sealed */ int32_t System_Version_Parse__System_String(System_String* s);

#endif

#ifdef __cplusplus
}
#endif
