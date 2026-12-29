// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Achievements Celeste_Achievements;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Achievements_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Achievements

// [1-1-2] Class layout
/* public static class */ struct Celeste_Achievements
{
    Celeste_Achievements_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Achievements_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Achievements);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Achievements

extern /* public static sealed */ System_String* Celeste_Achievements_ID__Celeste_Achievement(Celeste_Achievement achievement);
extern /* public static sealed */ bool Celeste_Achievements_Has__Celeste_Achievement(Celeste_Achievement achievement);
extern /* public static sealed */ void Celeste_Achievements_Register__Celeste_Achievement(Celeste_Achievement achievement);

#endif

#ifdef __cplusplus
}
#endif
