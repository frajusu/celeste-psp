// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MEP Celeste_MEP;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_MEP_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MEP

// [1-1-2] Class layout
/* public class */ struct Celeste_MEP
{
    Celeste_MEP_VTABLE_DECL__* vptr0__;
    System_String* Key;
    float Value;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MEP_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MEP);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MEP

extern /* public */ void Celeste_MEP__ctor(Celeste_MEP* this__);
extern /* public */ void Celeste_MEP__ctor__System_String_System_Single(Celeste_MEP* this__, System_String* key, float value);

#endif

#ifdef __cplusplus
}
#endif
