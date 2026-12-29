// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Runtime_CompilerServices_MgrtArray2_EntityData_ System_Runtime_CompilerServices_MgrtArray2_EntityData_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Runtime_CompilerServices_MgrtArray2_EntityData__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Runtime.CompilerServices.MgrtArray2(EntityData)

// [1-1-2] Class layout
/* public sealed class */ struct System_Runtime_CompilerServices_MgrtArray2_EntityData_
{
    System_Runtime_CompilerServices_MgrtArray2_EntityData__VTABLE_DECL__* vptr0__;
    il2c_arraytype(Celeste_EntityData)* _data;
    int32_t _length0;
    int32_t _length1;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Runtime_CompilerServices_MgrtArray2_EntityData__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Runtime_CompilerServices_MgrtArray2_EntityData_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.MgrtArray2(EntityData)

extern /* public sealed */ Celeste_EntityData* System_Runtime_CompilerServices_MgrtArray2_EntityData__Get__System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray2_EntityData_* this__, int32_t i0, int32_t i1);
extern /* public sealed */ void System_Runtime_CompilerServices_MgrtArray2_EntityData___ctor__System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray2_EntityData_* this__, int32_t length0, int32_t length1);
extern /* public sealed */ void System_Runtime_CompilerServices_MgrtArray2_EntityData__Set__System_Int32_System_Int32_Celeste_EntityData(System_Runtime_CompilerServices_MgrtArray2_EntityData_* this__, int32_t i0, int32_t i1, Celeste_EntityData* value);
extern /* private sealed */ int32_t System_Runtime_CompilerServices_MgrtArray2_EntityData__Index__System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray2_EntityData_* this__, int32_t i0, int32_t i1);

#endif

#ifdef __cplusplus
}
#endif
