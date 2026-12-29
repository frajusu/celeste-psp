// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Celeste_AreaKey Celeste_AreaKey;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Celeste_AreaKey_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AreaKey

// [1-1-2] Struct layout
/* public struct */ struct Celeste_AreaKey
{
    int32_t ID;
    Celeste_AreaMode Mode;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Celeste_AreaKey_VTABLE_DECL__ Celeste_AreaKey_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaKey);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AreaKey

extern Celeste_AreaKey* Celeste_AreaKey_None_HANDLER__(void);
/* public static readonly */ #define Celeste_AreaKey_None_REF__ (Celeste_AreaKey_None_HANDLER__())

extern Celeste_AreaKey* Celeste_AreaKey_Default_HANDLER__(void);
/* public static readonly */ #define Celeste_AreaKey_Default_REF__ (Celeste_AreaKey_Default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaKey

extern /* public sealed */ int32_t Celeste_AreaKey_get_ChapterIndex(Celeste_AreaKey* this__);
extern /* public sealed */ void Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(Celeste_AreaKey* this__, int32_t id, Celeste_AreaMode mode);
extern /* public static sealed */ bool Celeste_AreaKey_op_Equality__Celeste_AreaKey_Celeste_AreaKey(Celeste_AreaKey a, Celeste_AreaKey b);
extern /* public static sealed */ bool Celeste_AreaKey_op_Inequality__Celeste_AreaKey_Celeste_AreaKey(Celeste_AreaKey a, Celeste_AreaKey b);
extern /* public override sealed */ bool Celeste_AreaKey_Equals__System_Object(Celeste_AreaKey* this__, System_Object* obj);
extern /* public override sealed */ int32_t Celeste_AreaKey_GetHashCode(Celeste_AreaKey* this__);
extern /* public override sealed */ System_String* Celeste_AreaKey_ToString(Celeste_AreaKey* this__);

#endif

#ifdef __cplusplus
}
#endif
