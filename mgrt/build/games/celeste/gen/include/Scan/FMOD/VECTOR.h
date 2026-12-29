// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct FMOD_VECTOR FMOD_VECTOR;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ FMOD_VECTOR_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.VECTOR

// [1-1-2] Struct layout
/* public struct */ struct FMOD_VECTOR
{
    float x;
    float y;
    float z;
};

// [1-5-1] VTable (Same as System.ValueType)
#define FMOD_VECTOR_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_VECTOR);

#endif

#ifdef __cplusplus
}
#endif
