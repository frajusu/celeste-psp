// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_GameTime Microsoft_Xna_Framework_GameTime;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_GameTime_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.GameTime

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_GameTime
{
    Microsoft_Xna_Framework_GameTime_VTABLE_DECL__* vptr0__;
    System_TimeSpan _TotalGameTime_k__BackingField;
    System_TimeSpan _ElapsedGameTime_k__BackingField;
    bool _IsRunningSlowly_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_GameTime_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_GameTime);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GameTime

extern /* public */ System_TimeSpan Microsoft_Xna_Framework_GameTime_get_ElapsedGameTime(Microsoft_Xna_Framework_GameTime* this__);
extern /* public */ void Microsoft_Xna_Framework_GameTime__ctor(Microsoft_Xna_Framework_GameTime* this__);
extern /* public */ void Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan(Microsoft_Xna_Framework_GameTime* this__, System_TimeSpan value);
extern /* public */ System_TimeSpan Microsoft_Xna_Framework_GameTime_get_TotalGameTime(Microsoft_Xna_Framework_GameTime* this__);
extern /* public */ void Microsoft_Xna_Framework_GameTime_set_TotalGameTime__System_TimeSpan(Microsoft_Xna_Framework_GameTime* this__, System_TimeSpan value);
extern /* public */ bool Microsoft_Xna_Framework_GameTime_get_IsRunningSlowly(Microsoft_Xna_Framework_GameTime* this__);
extern /* public */ void Microsoft_Xna_Framework_GameTime_set_IsRunningSlowly__System_Boolean(Microsoft_Xna_Framework_GameTime* this__, bool value);

#endif

#ifdef __cplusplus
}
#endif
