// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_GraphicsDeviceManager Microsoft_Xna_Framework_GraphicsDeviceManager;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_GraphicsDeviceManager_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.GraphicsDeviceManager

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_GraphicsDeviceManager
{
    Microsoft_Xna_Framework_GraphicsDeviceManager_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService_VTABLE_DECL__* vptr_Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService__;
    Microsoft_Xna_Framework_IGraphicsDeviceManager_VTABLE_DECL__* vptr_Microsoft_Xna_Framework_IGraphicsDeviceManager__;
    Microsoft_Xna_Framework_Game* game;
    System_EventHandler_EventArgs_* DeviceCreated;
    System_EventHandler_EventArgs_* DeviceDisposing;
    System_EventHandler_EventArgs_* DeviceReset;
    System_EventHandler_EventArgs_* DeviceResetting;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* _GraphicsDevice_k__BackingField;
    int32_t _PreferredBackBufferWidth_k__BackingField;
    int32_t _PreferredBackBufferHeight_k__BackingField;
    Microsoft_Xna_Framework_Graphics_GraphicsProfile _GraphicsProfile_k__BackingField;
    Microsoft_Xna_Framework_Graphics_SurfaceFormat _PreferredBackBufferFormat_k__BackingField;
    Microsoft_Xna_Framework_Graphics_DepthFormat _PreferredDepthStencilFormat_k__BackingField;
    bool _IsFullScreen_k__BackingField;
    bool _SynchronizeWithVerticalRetrace_k__BackingField;
    bool _PreferMultiSampling_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_GraphicsDeviceManager_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_GraphicsDeviceManager);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.GraphicsDeviceManager

extern int32_t* Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth_REF__ (Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight_REF__ (Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GraphicsDeviceManager

extern /* public sealed */ Microsoft_Xna_Framework_Graphics_GraphicsDevice* Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceResetting__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceResetting__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceReset__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceReset__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceDisposing__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceDisposing__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_remove_DeviceCreated__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceCreated__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, System_EventHandler_EventArgs_* value);
extern /* private sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_EndDraw(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* private sealed */ void Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_CreateDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* private sealed */ bool Microsoft_Xna_Framework_GraphicsDeviceManager_Microsoft_Xna_Framework_IGraphicsDeviceManager_BeginDraw(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_SynchronizeWithVerticalRetrace__System_Boolean(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager__ctor__Microsoft_Xna_Framework_Game(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Game* game);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferMultiSampling__System_Boolean(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsProfile__Microsoft_Xna_Framework_Graphics_GraphicsProfile(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_GraphicsProfile value);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferFormat__Microsoft_Xna_Framework_Graphics_SurfaceFormat(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_SurfaceFormat value);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredDepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_DepthFormat value);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, int32_t value);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, int32_t value);
extern /* public */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, bool value);
extern /* internal */ void Microsoft_Xna_Framework_GraphicsDeviceManager_CreateDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* public */ int32_t Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* public */ int32_t Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(Microsoft_Xna_Framework_GraphicsDeviceManager* this__);
extern /* private */ void Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_GraphicsDeviceManager* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* value);

#endif

#ifdef __cplusplus
}
#endif
