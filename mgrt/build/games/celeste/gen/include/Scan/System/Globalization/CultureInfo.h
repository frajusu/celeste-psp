// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Globalization_CultureInfo System_Globalization_CultureInfo;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Globalization_CultureInfo_VTABLE_DECL___ System_Globalization_CultureInfo_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Globalization.CultureInfo

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Globalization_CultureInfo_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    System_Object* (*GetFormat__System_Type)(void* this__, System_Type* formatType);
};

// [1-1-2] Class layout
/* public class */ struct System_Globalization_CultureInfo
{
    System_Globalization_CultureInfo_VTABLE_DECL__* vptr0__;
    System_IFormatProvider_VTABLE_DECL__* vptr_System_IFormatProvider__;
    System_String* _Name_k__BackingField;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Globalization_CultureInfo_VTABLE_DECL__ System_Globalization_CultureInfo_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Globalization_CultureInfo);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Globalization.CultureInfo

extern System_Globalization_CultureInfo** System_Globalization_CultureInfo_invariant_HANDLER__(void);
/* private static readonly */ #define System_Globalization_CultureInfo_invariant_REF__ (System_Globalization_CultureInfo_invariant_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Globalization.CultureInfo

extern /* public override */ System_String* System_Globalization_CultureInfo_ToString(System_Globalization_CultureInfo* this__);
extern /* public virtual */ System_Object* System_Globalization_CultureInfo_GetFormat__System_Type(System_Globalization_CultureInfo* this__, System_Type* formatType);
extern /* public static */ System_Globalization_CultureInfo* System_Globalization_CultureInfo_CreateSpecificCulture__System_String(System_String* name);
extern /* public static */ System_Globalization_CultureInfo* System_Globalization_CultureInfo_get_InvariantCulture(void);
extern /* public */ void System_Globalization_CultureInfo__ctor__System_String(System_Globalization_CultureInfo* this__, System_String* name);
extern /* public */ System_String* System_Globalization_CultureInfo_get_Name(System_Globalization_CultureInfo* this__);
extern /* private */ void System_Globalization_CultureInfo_set_Name__System_String(System_Globalization_CultureInfo* this__, System_String* value);

#endif

#ifdef __cplusplus
}
#endif
