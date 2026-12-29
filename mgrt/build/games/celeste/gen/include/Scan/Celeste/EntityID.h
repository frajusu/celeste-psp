// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Celeste_EntityID Celeste_EntityID;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Celeste_EntityID_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.EntityID

// [1-1-2] Struct layout
/* public struct */ struct Celeste_EntityID
{
    System_String* Level;
    int32_t ID;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Celeste_EntityID_VTABLE_DECL__ Celeste_EntityID_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_EntityID);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.EntityID

extern Celeste_EntityID* Celeste_EntityID_None_HANDLER__(void);
/* public static readonly */ #define Celeste_EntityID_None_REF__ (Celeste_EntityID_None_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EntityID

extern /* public sealed */ System_String* Celeste_EntityID_get_Key(Celeste_EntityID* this__);
extern /* public sealed */ void Celeste_EntityID_set_Key__System_String(Celeste_EntityID* this__, System_String* value);
extern /* public sealed */ void Celeste_EntityID__ctor__System_String_System_Int32(Celeste_EntityID* this__, System_String* level, int32_t entityID);
extern /* public override sealed */ System_String* Celeste_EntityID_ToString(Celeste_EntityID* this__);
extern /* public override sealed */ int32_t Celeste_EntityID_GetHashCode(Celeste_EntityID* this__);

#endif

#ifdef __cplusplus
}
#endif
