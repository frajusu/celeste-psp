// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Nullable_Session_CoreModes_ System_Nullable_Session_CoreModes_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Nullable_Session_CoreModes__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Nullable(Session+CoreModes)

// [1-1-2] Struct layout
/* public struct */ struct System_Nullable_Session_CoreModes_
{
    bool hasValue;
    Celeste_Session_CoreModes value;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern System_Nullable_Session_CoreModes__VTABLE_DECL__ System_Nullable_Session_CoreModes__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Nullable_Session_CoreModes_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Nullable(Session+CoreModes)

extern /* public override sealed */ bool System_Nullable_Session_CoreModes__Equals__System_Object(System_Nullable_Session_CoreModes_* this__, System_Object* other);
extern /* public override sealed */ int32_t System_Nullable_Session_CoreModes__GetHashCode(System_Nullable_Session_CoreModes_* this__);
extern /* public override sealed */ System_String* System_Nullable_Session_CoreModes__ToString(System_Nullable_Session_CoreModes_* this__);
extern /* public sealed */ void System_Nullable_Session_CoreModes___ctor__Celeste_Session_CoreModes(System_Nullable_Session_CoreModes_* this__, Celeste_Session_CoreModes value);
extern /* public sealed */ bool System_Nullable_Session_CoreModes__get_HasValue(System_Nullable_Session_CoreModes_* this__);
extern /* public sealed */ Celeste_Session_CoreModes System_Nullable_Session_CoreModes__get_Value(System_Nullable_Session_CoreModes_* this__);

#endif

#ifdef __cplusplus
}
#endif
