// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_SaveLoad Monocle_SaveLoad;
/* public enum */ typedef int32_t Monocle_SaveLoad_SerializeModes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_SaveLoad_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_SaveLoad_SerializeModes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.SaveLoad

// [1-1-2] Class layout
/* public static class */ struct Monocle_SaveLoad
{
    Monocle_SaveLoad_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_SaveLoad_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SaveLoad);

////////////////////////////////////////////////////////////
// [1] Monocle.SaveLoad.SerializeModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_SaveLoad_SerializeModes Monocle_SaveLoad_SerializeModes_Binary = 0;
/* public enum */ static const Monocle_SaveLoad_SerializeModes Monocle_SaveLoad_SerializeModes_XML = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_SaveLoad_SerializeModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SaveLoad_SerializeModes);

#endif

#ifdef __cplusplus
}
#endif
