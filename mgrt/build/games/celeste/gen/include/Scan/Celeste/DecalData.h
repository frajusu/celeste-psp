// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DecalData Celeste_DecalData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_DecalData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DecalData

// [1-1-2] Class layout
/* public class */ struct Celeste_DecalData
{
    Celeste_DecalData_VTABLE_DECL__* vptr0__;
    System_String* Texture;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Scale;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DecalData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DecalData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DecalData

extern /* public */ void Celeste_DecalData__ctor(Celeste_DecalData* this__);

#endif

#ifdef __cplusplus
}
#endif
