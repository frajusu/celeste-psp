// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Globalization_NumberFormatInfo System_Globalization_NumberFormatInfo;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Globalization_NumberFormatInfo_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Globalization.NumberFormatInfo

// [1-1-2] Class layout
/* public sealed class */ struct System_Globalization_NumberFormatInfo
{
    System_Globalization_NumberFormatInfo_VTABLE_DECL__* vptr0__;
    System_IFormatProvider_VTABLE_DECL__* vptr_System_IFormatProvider__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Globalization_NumberFormatInfo_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Globalization_NumberFormatInfo);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Globalization.NumberFormatInfo

extern System_Globalization_NumberFormatInfo** System_Globalization_NumberFormatInfo_invariant_HANDLER__(void);
/* private static readonly */ #define System_Globalization_NumberFormatInfo_invariant_REF__ (System_Globalization_NumberFormatInfo_invariant_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Globalization.NumberFormatInfo

extern /* public sealed */ System_Object* System_Globalization_NumberFormatInfo_GetFormat__System_Type(System_Globalization_NumberFormatInfo* this__, System_Type* formatType);
extern /* public static sealed */ System_Globalization_NumberFormatInfo* System_Globalization_NumberFormatInfo_get_InvariantInfo(void);
extern /* public sealed */ void System_Globalization_NumberFormatInfo__ctor(System_Globalization_NumberFormatInfo* this__);

#endif

#ifdef __cplusplus
}
#endif
