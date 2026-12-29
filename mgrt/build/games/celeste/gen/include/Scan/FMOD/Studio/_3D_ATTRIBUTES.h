// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct FMOD_Studio__3D_ATTRIBUTES FMOD_Studio__3D_ATTRIBUTES;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ FMOD_Studio__3D_ATTRIBUTES_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio._3D_ATTRIBUTES

// [1-1-2] Struct layout
/* public struct */ struct FMOD_Studio__3D_ATTRIBUTES
{
    FMOD_VECTOR position;
    FMOD_VECTOR velocity;
    FMOD_VECTOR forward;
    FMOD_VECTOR up;
};

// [1-5-1] VTable (Same as System.ValueType)
#define FMOD_Studio__3D_ATTRIBUTES_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio__3D_ATTRIBUTES);

#endif

#ifdef __cplusplus
}
#endif
