// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_GameServiceContainer Microsoft_Xna_Framework_GameServiceContainer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_GameServiceContainer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.GameServiceContainer

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_GameServiceContainer
{
    Microsoft_Xna_Framework_GameServiceContainer_VTABLE_DECL__* vptr0__;
    System_IServiceProvider_VTABLE_DECL__* vptr_System_IServiceProvider__;
    System_Collections_Generic_Dictionary_Type_Object_* services;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_GameServiceContainer_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_GameServiceContainer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GameServiceContainer

extern /* public sealed */ System_Object* Microsoft_Xna_Framework_GameServiceContainer_GetService__System_Type(Microsoft_Xna_Framework_GameServiceContainer* this__, System_Type* type);
extern /* public */ void Microsoft_Xna_Framework_GameServiceContainer__ctor(Microsoft_Xna_Framework_GameServiceContainer* this__);
extern /* public */ void Microsoft_Xna_Framework_GameServiceContainer_AddService__System_Type_System_Object(Microsoft_Xna_Framework_GameServiceContainer* this__, System_Type* type, System_Object* provider);

#endif

#ifdef __cplusplus
}
#endif
