// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DeathData Celeste_DeathData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_DeathData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DeathData

// [1-1-2] Class layout
/* public class */ struct Celeste_DeathData
{
    Celeste_DeathData_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t Amount;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DeathData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DeathData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DeathData

extern /* public */ void Celeste_DeathData__ctor__Microsoft_Xna_Framework_Vector2(Celeste_DeathData* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_DeathData__ctor__Celeste_DeathData_Microsoft_Xna_Framework_Vector2(Celeste_DeathData* this__, Celeste_DeathData* old, Microsoft_Xna_Framework_Vector2 add);
extern /* public */ bool Celeste_DeathData_CombinesWith__Microsoft_Xna_Framework_Vector2(Celeste_DeathData* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_DeathData_Render(Celeste_DeathData* this__);

#endif

#ifdef __cplusplus
}
#endif
