// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Steamworks_AppId_t Steamworks_AppId_t;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Steamworks_AppId_t_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Steamworks.AppId_t

// [1-1-2] Struct layout
/* public struct */ struct Steamworks_AppId_t
{
    uint32_t m_AppId;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Steamworks_AppId_t_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Steamworks_AppId_t);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Steamworks.AppId_t

extern /* public sealed */ void Steamworks_AppId_t__ctor__System_UInt32(Steamworks_AppId_t* this__, uint32_t value);

#endif

#ifdef __cplusplus
}
#endif
