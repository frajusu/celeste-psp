// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_GameComponentCollectionEventArgs Microsoft_Xna_Framework_GameComponentCollectionEventArgs;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_EventArgs_VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollectionEventArgs_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.GameComponentCollectionEventArgs

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_GameComponentCollectionEventArgs
{
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_IGameComponent* _gameComponent;
};

// [1-5-1] VTable (Same as System.EventArgs)
#define Microsoft_Xna_Framework_GameComponentCollectionEventArgs_VTABLE__ System_EventArgs_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_GameComponentCollectionEventArgs);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GameComponentCollectionEventArgs

extern /* public */ void Microsoft_Xna_Framework_GameComponentCollectionEventArgs__ctor__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_GameComponentCollectionEventArgs* this__, Microsoft_Xna_Framework_IGameComponent* gameComponent);
extern /* public */ Microsoft_Xna_Framework_IGameComponent* Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent(Microsoft_Xna_Framework_GameComponentCollectionEventArgs* this__);

#endif

#ifdef __cplusplus
}
#endif
