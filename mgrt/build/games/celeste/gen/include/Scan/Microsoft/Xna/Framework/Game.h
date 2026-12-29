// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Game Microsoft_Xna_Framework_Game;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Game_VTABLE_DECL___ Microsoft_Xna_Framework_Game_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Game

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Microsoft_Xna_Framework_Game_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    bool (*BeginDraw)(void* this__);
    void (*BeginRun)(void* this__);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
    void (*Draw__Microsoft_Xna_Framework_GameTime)(void* this__, Microsoft_Xna_Framework_GameTime* gameTime);
    void (*EndDraw)(void* this__);
    void (*EndRun)(void* this__);
    void (*Initialize)(void* this__);
    void (*LoadContent)(void* this__);
    void (*OnActivated__System_Object_System_EventArgs)(void* this__, System_Object* sender, System_EventArgs* args);
    void (*OnBeginFrame)(void* this__);
    void (*OnDeactivated__System_Object_System_EventArgs)(void* this__, System_Object* sender, System_EventArgs* args);
    void (*OnExiting__System_Object_System_EventArgs)(void* this__, System_Object* sender, System_EventArgs* args);
    void (*UnloadContent)(void* this__);
    void (*Update__Microsoft_Xna_Framework_GameTime)(void* this__, Microsoft_Xna_Framework_GameTime* gameTime);
};

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Game
{
    Microsoft_Xna_Framework_Game_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    Microsoft_Xna_Framework_GameComponentCollection* _components;
    Microsoft_Xna_Framework_GameServiceContainer* _services;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* _drawables;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* _updateables;
    Microsoft_Xna_Framework_GraphicsDeviceManager* graphicsDeviceManager;
    bool _initialized;
    bool _isFixedTimeStep;
    System_TimeSpan _targetElapsedTime;
    System_TimeSpan _inactiveSleepTime;
    System_TimeSpan _maxElapsedTime;
    bool _suppressDraw;
    bool _exitRequested;
    bool _isDisposed;
    Microsoft_Xna_Framework_GameTime* _gameTime;
    System_TimeSpan _accumulatedElapsedTime;
    int64_t _previousTicks;
    int32_t _updateFrameLag;
    bool _deterministic;
    bool _isMouseVisible;
    Microsoft_Xna_Framework_Content_ContentManager* _content;
    Microsoft_Xna_Framework_GameWindow* _Window_k__BackingField;
    System_EventHandler_EventArgs_* Activated;
    System_EventHandler_EventArgs_* Deactivated;
    System_EventHandler_EventArgs_* Disposed;
    System_EventHandler_EventArgs_* Exiting;
};

// [1-5-2] VTable (Derived from System.Object)
extern Microsoft_Xna_Framework_Game_VTABLE_DECL__ Microsoft_Xna_Framework_Game_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Game);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Game

extern Microsoft_Xna_Framework_Game** Microsoft_Xna_Framework_Game__instance_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Game__instance_REF__ (Microsoft_Xna_Framework_Game__instance_HANDLER__())

extern System_Action_IDrawable_GameTime_** Microsoft_Xna_Framework_Game_DrawAction_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Game_DrawAction_REF__ (Microsoft_Xna_Framework_Game_DrawAction_HANDLER__())

extern System_Action_IUpdateable_GameTime_** Microsoft_Xna_Framework_Game_UpdateAction_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Game_UpdateAction_REF__ (Microsoft_Xna_Framework_Game_UpdateAction_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Game

extern /* public sealed */ void Microsoft_Xna_Framework_Game_Dispose(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_OnBeginFrame(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_LoadContent(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_UnloadContent(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_Initialize(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_Draw__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_OnExiting__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, System_EventArgs* args);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_OnActivated__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, System_EventArgs* args);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_OnDeactivated__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, System_EventArgs* args);
extern /* public */ Microsoft_Xna_Framework_Graphics_GraphicsDevice* Microsoft_Xna_Framework_Game_get_GraphicsDevice(Microsoft_Xna_Framework_Game* this__);
extern /* public */ void Microsoft_Xna_Framework_Game_Exit(Microsoft_Xna_Framework_Game* this__);
extern /* public */ bool Microsoft_Xna_Framework_Game_get_IsActive(Microsoft_Xna_Framework_Game* this__);
extern /* public */ Microsoft_Xna_Framework_Content_ContentManager* Microsoft_Xna_Framework_Game_get_Content(Microsoft_Xna_Framework_Game* this__);
extern /* public */ void Microsoft_Xna_Framework_Game_set_IsFixedTimeStep__System_Boolean(Microsoft_Xna_Framework_Game* this__, bool value);
extern /* public */ System_TimeSpan Microsoft_Xna_Framework_Game_get_TargetElapsedTime(Microsoft_Xna_Framework_Game* this__);
extern /* public */ void Microsoft_Xna_Framework_Game__ctor(Microsoft_Xna_Framework_Game* this__);
extern /* public */ Microsoft_Xna_Framework_GameWindow* Microsoft_Xna_Framework_Game_get_Window(Microsoft_Xna_Framework_Game* this__);
extern /* public */ void Microsoft_Xna_Framework_Game_set_InactiveSleepTime__System_TimeSpan(Microsoft_Xna_Framework_Game* this__, System_TimeSpan value);
extern /* public */ void Microsoft_Xna_Framework_Game_set_IsMouseVisible__System_Boolean(Microsoft_Xna_Framework_Game* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_Game_set_MaxElapsedTime__System_TimeSpan(Microsoft_Xna_Framework_Game* this__, System_TimeSpan value);
extern /* public */ void Microsoft_Xna_Framework_Game_Run(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_Dispose__System_Boolean(Microsoft_Xna_Framework_Game* this__, bool disposing);
extern /* private */ void Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_EventHandler_EventArgs_* handler, System_EventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_InitializeExistingComponents(Microsoft_Xna_Framework_Game* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_set_Window__Microsoft_Xna_Framework_GameWindow(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameWindow* value);
extern /* public */ Microsoft_Xna_Framework_GameServiceContainer* Microsoft_Xna_Framework_Game_get_Services(Microsoft_Xna_Framework_Game* this__);
extern /* internal */ void Microsoft_Xna_Framework_Game_DoInitialize(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_BeginRun(Microsoft_Xna_Framework_Game* this__);
extern /* internal */ void Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime);
extern /* private static */ int64_t Microsoft_Xna_Framework_Game_Now(void);
extern /* public */ void Microsoft_Xna_Framework_Game_Tick(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_EndRun(Microsoft_Xna_Framework_Game* this__);
extern /* internal */ void Microsoft_Xna_Framework_Game_DoExiting(Microsoft_Xna_Framework_Game* this__);
extern /* public */ Microsoft_Xna_Framework_GameComponentCollection* Microsoft_Xna_Framework_Game_get_Components(Microsoft_Xna_Framework_Game* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_CategorizeComponents(Microsoft_Xna_Framework_Game* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_Components_ComponentAdded__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_Components_ComponentRemoved__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* e);
extern /* public */ bool Microsoft_Xna_Framework_Game_get_IsFixedTimeStep(Microsoft_Xna_Framework_Game* this__);
extern /* internal */ void Microsoft_Xna_Framework_Game_DoDraw__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime);
extern /* private */ void Microsoft_Xna_Framework_Game_DecategorizeComponents(Microsoft_Xna_Framework_Game* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_IGameComponent* component);
extern /* private */ void Microsoft_Xna_Framework_Game_DecategorizeComponent__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_IGameComponent* component);
extern /* protected virtual */ bool Microsoft_Xna_Framework_Game_BeginDraw(Microsoft_Xna_Framework_Game* this__);
extern /* protected virtual */ void Microsoft_Xna_Framework_Game_EndDraw(Microsoft_Xna_Framework_Game* this__);

#endif

#ifdef __cplusplus
}
#endif
