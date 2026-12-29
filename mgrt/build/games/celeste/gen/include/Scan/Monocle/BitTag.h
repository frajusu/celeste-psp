// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_BitTag Monocle_BitTag;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_BitTag_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.BitTag

// [1-1-2] Class layout
/* public class */ struct Monocle_BitTag
{
    Monocle_BitTag_VTABLE_DECL__* vptr0__;
    int32_t ID;
    int32_t Value;
    System_String* Name;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_BitTag_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_BitTag);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.BitTag

extern int32_t* Monocle_BitTag_TotalTags_HANDLER__(void);
/* internal static */ #define Monocle_BitTag_TotalTags_REF__ (Monocle_BitTag_TotalTags_HANDLER__())

extern il2c_arraytype(Monocle_BitTag)** Monocle_BitTag_byID_HANDLER__(void);
/* internal static */ #define Monocle_BitTag_byID_REF__ (Monocle_BitTag_byID_HANDLER__())

extern System_Collections_Generic_Dictionary_String_BitTag_** Monocle_BitTag_byName_HANDLER__(void);
/* private static */ #define Monocle_BitTag_byName_REF__ (Monocle_BitTag_byName_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.BitTag

extern /* public static */ Monocle_BitTag* Monocle_BitTag_Get__System_String(System_String* name);
extern /* public */ void Monocle_BitTag__ctor__System_String(Monocle_BitTag* this__, System_String* name);
extern /* public static */ int32_t Monocle_BitTag_op_Implicit__Monocle_BitTag(Monocle_BitTag* tag);

#endif

#ifdef __cplusplus
}
#endif
