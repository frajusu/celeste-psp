// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Game

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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

static void Microsoft_Xna_Framework_Game__cctor(void);
extern /* private */ void Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_EventHandler_EventArgs_* handler, System_EventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_InitializeExistingComponents(Microsoft_Xna_Framework_Game* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_set_Window__Microsoft_Xna_Framework_GameWindow(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameWindow* value);
extern /* private static */ int64_t Microsoft_Xna_Framework_Game_Now(void);
extern /* private */ void Microsoft_Xna_Framework_Game_CategorizeComponents(Microsoft_Xna_Framework_Game* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_Components_ComponentAdded__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_Components_ComponentRemoved__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_DecategorizeComponents(Microsoft_Xna_Framework_Game* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_IGameComponent* component);
extern /* private */ void Microsoft_Xna_Framework_Game_DecategorizeComponent__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_IGameComponent* component);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Game_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Game_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* _instance;
    System_Action_IDrawable_GameTime_* DrawAction;
    System_Action_IUpdateable_GameTime_* UpdateAction;
} Microsoft_Xna_Framework_Game_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Game__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Game_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Game_STATIC_FIELDS__, Microsoft_Xna_Framework_Game__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Game** Microsoft_Xna_Framework_Game__instance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game_STATIC_FIELDS__._instance;
}

System_Action_IDrawable_GameTime_** Microsoft_Xna_Framework_Game_DrawAction_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game_STATIC_FIELDS__.DrawAction;
}

System_Action_IUpdateable_GameTime_** Microsoft_Xna_Framework_Game_UpdateAction_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game_STATIC_FIELDS__.UpdateAction;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Game

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game___c* stack0_0__;
    System_Action_IDrawable_GameTime_* stack0_1__;
    System_Action_IUpdateable_GameTime_* stack0_2__;
} Microsoft_Xna_Framework_Game__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack1_0__ = (intptr_t)Microsoft_Xna_Framework_Game___c___cctor_b__106_0__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_GameTime;
    frame__.stack0_1__ = il2c_new_delegate(System_Action_IDrawable_GameTime_, (System_Object*)frame__.stack0_0__, stack1_0__);
    Microsoft_Xna_Framework_Game_STATIC_FIELDS__.DrawAction = frame__.stack0_1__;
    frame__.stack0_0__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack1_0__ = (intptr_t)Microsoft_Xna_Framework_Game___c___cctor_b__106_1__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_GameTime;
    frame__.stack0_2__ = il2c_new_delegate(System_Action_IUpdateable_GameTime_, (System_Object*)frame__.stack0_0__, stack1_0__);
    Microsoft_Xna_Framework_Game_STATIC_FIELDS__.UpdateAction = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game* stack1_1__;
    System_EventHandler_EventArgs_* stack1_2__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Game_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Dispose(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->vptr0__->Dispose__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Disposed;
    frame__.stack2_0__ = *System_EventArgs_Empty_REF__;
    Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs(frame__.stack0_0__, frame__.stack1_2__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.OnBeginFrame()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_OnBeginFrame(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.LoadContent()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_LoadContent(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.UnloadContent()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_UnloadContent(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
} Microsoft_Xna_Framework_Game_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Initialize(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_InitializeExistingComponents(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->LoadContent(frame__.stack0_0__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.Draw(Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Draw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* stack0_1__;
    System_Action_IDrawable_GameTime_* stack1_0__;
    Microsoft_Xna_Framework_GameTime* stack2_0__;
} Microsoft_Xna_Framework_Game_Draw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Draw__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Draw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_drawables;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Game_DrawAction_REF__;
    frame__.stack2_0__ = gameTime;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__ForEachFilteredItem_GameTime___System_Action_IDrawable_GameTime__Microsoft_Xna_Framework_GameTime(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.Update(Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_1__;
    System_Action_IUpdateable_GameTime_* stack1_0__;
    Microsoft_Xna_Framework_GameTime* stack2_0__;
} Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_updateables;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Game_UpdateAction_REF__;
    frame__.stack2_0__ = gameTime;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ForEachFilteredItem_GameTime___System_Action_IUpdateable_GameTime__Microsoft_Xna_Framework_GameTime(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.OnExiting(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_OnExiting__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    System_EventHandler_EventArgs_* stack1_1__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Game_OnExiting__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_OnExiting__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, System_EventArgs* args)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_OnExiting__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Exiting;
    frame__.stack2_0__ = args;
    Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.OnActivated(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_OnActivated__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    System_EventHandler_EventArgs_* stack1_1__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Game_OnActivated__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_OnActivated__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, System_EventArgs* args)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_OnActivated__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Activated;
    frame__.stack2_0__ = args;
    Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.OnDeactivated(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_OnDeactivated__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    System_EventHandler_EventArgs_* stack1_1__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Game_OnDeactivated__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_OnDeactivated__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, System_EventArgs* args)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_OnDeactivated__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Deactivated;
    frame__.stack2_0__ = args;
    Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_GraphicsDevice()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_get_GraphicsDevice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
} Microsoft_Xna_Framework_Game_get_GraphicsDevice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_GraphicsDevice* Microsoft_Xna_Framework_Game_get_GraphicsDevice(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_get_GraphicsDevice_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->graphicsDeviceManager;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Microsoft_Xna_Framework_Graphics_GraphicsDevice*)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->graphicsDeviceManager;
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Exit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Exit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
} Microsoft_Xna_Framework_Game_Exit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Exit(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Exit_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_exitRequested = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_suppressDraw = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_IsActive()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game_get_IsActive(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_Content()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_get_Content_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_1__;
} Microsoft_Xna_Framework_Game_get_Content_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Content_ContentManager* Microsoft_Xna_Framework_Game_get_Content(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_get_Content_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_content;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.set_IsFixedTimeStep(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_set_IsFixedTimeStep__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
} Microsoft_Xna_Framework_Game_set_IsFixedTimeStep__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_set_IsFixedTimeStep__System_Boolean(Microsoft_Xna_Framework_Game* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_set_IsFixedTimeStep__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_isFixedTimeStep = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_TargetElapsedTime()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_get_TargetElapsedTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
} Microsoft_Xna_Framework_Game_get_TargetElapsedTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_TimeSpan Microsoft_Xna_Framework_Game_get_TargetElapsedTime(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_get_TargetElapsedTime_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_targetElapsedTime;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameWindow* stack0_1__;
    System_Predicate_IDrawable_* stack1_0__;
    Microsoft_Xna_Framework_Game___c* stack1_1__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* stack1_2__;
    System_Predicate_IUpdateable_* stack1_3__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_4__;
    Microsoft_Xna_Framework_GameTime* stack1_9__;
    Microsoft_Xna_Framework_GameServiceContainer* stack1_10__;
    Microsoft_Xna_Framework_GameComponentCollection* stack1_11__;
    Microsoft_Xna_Framework_Game* stack1_12__;
    Microsoft_Xna_Framework_Content_ContentManager* stack1_13__;
    Microsoft_Xna_Framework_GameWindow* stack1_14__;
    System_Predicate_IDrawable_* stack2_0__;
    System_Action_IDrawable_EventHandler_EventArgs__* stack2_2__;
    Microsoft_Xna_Framework_Game___c* stack2_3__;
    System_Predicate_IUpdateable_* stack2_4__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack2_5__;
    System_Action_IDrawable_EventHandler_EventArgs__* stack3_0__;
    Microsoft_Xna_Framework_Game___c* stack3_2__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack3_3__;
    System_Action_IDrawable_EventHandler_EventArgs__* stack4_0__;
    System_Comparison_IDrawable_* stack4_2__;
    Microsoft_Xna_Framework_Game___c* stack4_3__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack4_4__;
    System_Comparison_IUpdateable_* stack4_5__;
    System_Comparison_IDrawable_* stack5_0__;
    System_Action_IDrawable_EventHandler_EventArgs__* stack5_2__;
    Microsoft_Xna_Framework_Game___c* stack5_3__;
    System_Comparison_IUpdateable_* stack5_4__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack5_5__;
    System_Action_IDrawable_EventHandler_EventArgs__* stack6_0__;
    Microsoft_Xna_Framework_Game___c* stack6_2__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack6_3__;
    System_Action_IDrawable_EventHandler_EventArgs__* stack7_0__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack7_2__;
} Microsoft_Xna_Framework_Game__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game__ctor(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_5__;
    int64_t stack1_6__;
    System_TimeSpan stack1_7__;
    double stack1_8__;
    intptr_t stack2_1__;
    int32_t stack2_6__;
    intptr_t stack3_1__;
    intptr_t stack4_1__;
    intptr_t stack5_1__;
    intptr_t stack6_1__;
    intptr_t stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 36 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Game___c___9__18_0_REF__;
    frame__.stack2_0__ = frame__.stack1_0__;
    if (frame__.stack2_0__ != NULL) goto IL_0020;
    frame__.stack1_1__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack2_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_0__Microsoft_Xna_Framework_IDrawable;
    frame__.stack1_0__ = il2c_new_delegate(System_Predicate_IDrawable_, (System_Object*)frame__.stack1_1__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_0__;
    *Microsoft_Xna_Framework_Game___c___9__18_0_REF__ = frame__.stack2_0__;
IL_0020:
    frame__.stack2_2__ = *Microsoft_Xna_Framework_Game___c___9__18_1_REF__;
    frame__.stack3_0__ = frame__.stack2_2__;
    if (frame__.stack3_0__ != NULL) goto IL_003f;
    frame__.stack2_3__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack3_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_1__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_;
    frame__.stack2_2__ = il2c_new_delegate(System_Action_IDrawable_EventHandler_EventArgs__, (System_Object*)frame__.stack2_3__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    *Microsoft_Xna_Framework_Game___c___9__18_1_REF__ = frame__.stack3_0__;
IL_003f:
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Game___c___9__18_2_REF__;
    frame__.stack4_0__ = frame__.stack3_0__;
    if (frame__.stack4_0__ != NULL) goto IL_005e;
    frame__.stack3_2__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack4_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_2__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_;
    frame__.stack3_0__ = il2c_new_delegate(System_Action_IDrawable_EventHandler_EventArgs__, (System_Object*)frame__.stack3_2__, stack4_1__);
    frame__.stack4_0__ = frame__.stack3_0__;
    *Microsoft_Xna_Framework_Game___c___9__18_2_REF__ = frame__.stack4_0__;
IL_005e:
    frame__.stack4_2__ = *Microsoft_Xna_Framework_Game___c___9__18_3_REF__;
    frame__.stack5_0__ = frame__.stack4_2__;
    if (frame__.stack5_0__ != NULL) goto IL_007d;
    frame__.stack4_3__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack5_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_3__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable;
    frame__.stack4_2__ = il2c_new_delegate(System_Comparison_IDrawable_, (System_Object*)frame__.stack4_3__, stack5_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    *Microsoft_Xna_Framework_Game___c___9__18_3_REF__ = frame__.stack5_0__;
IL_007d:
    frame__.stack5_2__ = *Microsoft_Xna_Framework_Game___c___9__18_4_REF__;
    frame__.stack6_0__ = frame__.stack5_2__;
    if (frame__.stack6_0__ != NULL) goto IL_009c;
    frame__.stack5_3__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack6_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_4__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_;
    frame__.stack5_2__ = il2c_new_delegate(System_Action_IDrawable_EventHandler_EventArgs__, (System_Object*)frame__.stack5_3__, stack6_1__);
    frame__.stack6_0__ = frame__.stack5_2__;
    *Microsoft_Xna_Framework_Game___c___9__18_4_REF__ = frame__.stack6_0__;
IL_009c:
    frame__.stack6_0__ = *Microsoft_Xna_Framework_Game___c___9__18_5_REF__;
    frame__.stack7_0__ = frame__.stack6_0__;
    if (frame__.stack7_0__ != NULL) goto IL_00bb;
    frame__.stack6_2__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack7_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_5__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_;
    frame__.stack6_0__ = il2c_new_delegate(System_Action_IDrawable_EventHandler_EventArgs__, (System_Object*)frame__.stack6_2__, stack7_1__);
    frame__.stack7_0__ = frame__.stack6_0__;
    *Microsoft_Xna_Framework_Game___c___9__18_5_REF__ = frame__.stack7_0__;
IL_00bb:
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_);
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable___ctor__System_Predicate_IDrawable__System_Action_IDrawable_EventHandler_EventArgs___System_Action_IDrawable_EventHandler_EventArgs___System_Comparison_IDrawable__System_Action_IDrawable_EventHandler_EventArgs___System_Action_IDrawable_EventHandler_EventArgs__(frame__.stack1_2__, frame__.stack1_0__, frame__.stack2_2__, frame__.stack3_0__, frame__.stack4_2__, frame__.stack5_2__, frame__.stack6_0__);
    frame__.stack0_0__->_drawables = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Microsoft_Xna_Framework_Game___c___9__18_6_REF__;
    frame__.stack2_4__ = frame__.stack1_3__;
    if (frame__.stack2_4__ != NULL) goto IL_00e5;
    frame__.stack1_1__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack2_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_6__Microsoft_Xna_Framework_IUpdateable;
    frame__.stack1_3__ = il2c_new_delegate(System_Predicate_IUpdateable_, (System_Object*)frame__.stack1_1__, stack2_1__);
    frame__.stack2_4__ = frame__.stack1_3__;
    *Microsoft_Xna_Framework_Game___c___9__18_6_REF__ = frame__.stack2_4__;
IL_00e5:
    frame__.stack2_5__ = *Microsoft_Xna_Framework_Game___c___9__18_7_REF__;
    frame__.stack3_3__ = frame__.stack2_5__;
    if (frame__.stack3_3__ != NULL) goto IL_0104;
    frame__.stack2_3__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack3_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_7__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_IUpdateable_EventHandler_EventArgs__, (System_Object*)frame__.stack2_3__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_5__;
    *Microsoft_Xna_Framework_Game___c___9__18_7_REF__ = frame__.stack3_3__;
IL_0104:
    frame__.stack3_3__ = *Microsoft_Xna_Framework_Game___c___9__18_8_REF__;
    frame__.stack4_4__ = frame__.stack3_3__;
    if (frame__.stack4_4__ != NULL) goto IL_0123;
    frame__.stack3_2__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack4_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_8__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_;
    frame__.stack3_3__ = il2c_new_delegate(System_Action_IUpdateable_EventHandler_EventArgs__, (System_Object*)frame__.stack3_2__, stack4_1__);
    frame__.stack4_4__ = frame__.stack3_3__;
    *Microsoft_Xna_Framework_Game___c___9__18_8_REF__ = frame__.stack4_4__;
IL_0123:
    frame__.stack4_5__ = *Microsoft_Xna_Framework_Game___c___9__18_9_REF__;
    frame__.stack5_4__ = frame__.stack4_5__;
    if (frame__.stack5_4__ != NULL) goto IL_0142;
    frame__.stack4_3__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack5_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_9__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable;
    frame__.stack4_5__ = il2c_new_delegate(System_Comparison_IUpdateable_, (System_Object*)frame__.stack4_3__, stack5_1__);
    frame__.stack5_4__ = frame__.stack4_5__;
    *Microsoft_Xna_Framework_Game___c___9__18_9_REF__ = frame__.stack5_4__;
IL_0142:
    frame__.stack5_5__ = *Microsoft_Xna_Framework_Game___c___9__18_10_REF__;
    frame__.stack6_3__ = frame__.stack5_5__;
    if (frame__.stack6_3__ != NULL) goto IL_0161;
    frame__.stack5_3__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack6_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_10__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_;
    frame__.stack5_5__ = il2c_new_delegate(System_Action_IUpdateable_EventHandler_EventArgs__, (System_Object*)frame__.stack5_3__, stack6_1__);
    frame__.stack6_3__ = frame__.stack5_5__;
    *Microsoft_Xna_Framework_Game___c___9__18_10_REF__ = frame__.stack6_3__;
IL_0161:
    frame__.stack6_3__ = *Microsoft_Xna_Framework_Game___c___9__18_11_REF__;
    frame__.stack7_2__ = frame__.stack6_3__;
    if (frame__.stack7_2__ != NULL) goto IL_0180;
    frame__.stack6_2__ = *Microsoft_Xna_Framework_Game___c___9_REF__;
    stack7_1__ = (intptr_t)Microsoft_Xna_Framework_Game___c___ctor_b__18_11__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_;
    frame__.stack6_3__ = il2c_new_delegate(System_Action_IUpdateable_EventHandler_EventArgs__, (System_Object*)frame__.stack6_2__, stack7_1__);
    frame__.stack7_2__ = frame__.stack6_3__;
    *Microsoft_Xna_Framework_Game___c___9__18_11_REF__ = frame__.stack7_2__;
IL_0180:
    frame__.stack1_4__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_);
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___ctor__System_Predicate_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___System_Comparison_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs__(frame__.stack1_4__, frame__.stack1_3__, frame__.stack2_5__, frame__.stack3_3__, frame__.stack4_5__, frame__.stack5_5__, frame__.stack6_3__);
    frame__.stack0_0__->_updateables = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->_isFixedTimeStep = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 166667;
    stack1_6__ = (int64_t)stack1_5__;
    stack1_7__ = System_TimeSpan_FromTicks__System_Int64(stack1_6__);
    frame__.stack0_0__->_targetElapsedTime = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.02;
    stack1_7__ = System_TimeSpan_FromSeconds__System_Double(stack1_8__);
    frame__.stack0_0__->_inactiveSleepTime = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 500.0;
    stack1_7__ = System_TimeSpan_FromMilliseconds__System_Double(stack1_8__);
    frame__.stack0_0__->_maxElapsedTime = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameTime);
    Microsoft_Xna_Framework_GameTime__ctor(frame__.stack1_9__);
    frame__.stack0_0__->_gameTime = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    *Microsoft_Xna_Framework_Game__instance_REF__ = frame__.stack0_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameServiceContainer);
    Microsoft_Xna_Framework_GameServiceContainer__ctor(frame__.stack1_10__);
    frame__.stack0_0__->_services = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameComponentCollection);
    Microsoft_Xna_Framework_GameComponentCollection__ctor(frame__.stack1_11__);
    frame__.stack0_0__->_components = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = this__;
    frame__.stack1_10__ = frame__.stack1_12__->_services;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentManager);
    Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider(frame__.stack1_13__, il2c_cast_to_interface(System_IServiceProvider, Microsoft_Xna_Framework_GameServiceContainer, frame__.stack1_10__));
    frame__.stack0_0__->_content = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameWindow);
    Microsoft_Xna_Framework_GameWindow__ctor(frame__.stack1_14__);
    Microsoft_Xna_Framework_Game_set_Window__Microsoft_Xna_Framework_GameWindow(frame__.stack0_0__, frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Window(frame__.stack0_0__);
    frame__.stack1_12__ = this__;
    frame__.stack0_1__->game = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Native_mgrt_core_deterministic();
    stack2_6__ = 0;
    stack1_5__ = (uint32_t)stack1_5__ > (uint32_t)stack2_6__;
    frame__.stack0_0__->_deterministic = (bool)stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_Window()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_get_Window_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameWindow* stack0_1__;
} Microsoft_Xna_Framework_Game_get_Window_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_GameWindow* Microsoft_Xna_Framework_Game_get_Window(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_get_Window_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Window_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.set_InactiveSleepTime(System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_set_InactiveSleepTime__System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_ArgumentOutOfRangeException* stack0_3__;
    Microsoft_Xna_Framework_Game* stack0_4__;
} Microsoft_Xna_Framework_Game_set_InactiveSleepTime__System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_set_InactiveSleepTime__System_TimeSpan(Microsoft_Xna_Framework_Game* this__, System_TimeSpan value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    bool stack0_1__;
    System_TimeSpan stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_set_InactiveSleepTime__System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = *System_TimeSpan_Zero_REF__;
    stack0_1__ = System_TimeSpan_op_LessThan__System_TimeSpan_System_TimeSpan(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0018;
    frame__.stack0_2__ = Scan_string5818__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0018:
    frame__.stack0_4__ = this__;
    stack1_0__ = value;
    frame__.stack0_4__->_inactiveSleepTime = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.set_IsMouseVisible(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_set_IsMouseVisible__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
} Microsoft_Xna_Framework_Game_set_IsMouseVisible__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_set_IsMouseVisible__System_Boolean(Microsoft_Xna_Framework_Game* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    bool stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_set_IsMouseVisible__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_isMouseVisible = stack1_0__;
    stack0_1__ = value;
    stack1_1__ = 0;
    stack0_2__ = (uint32_t)stack0_1__ > (uint32_t)stack1_1__;
    Microsoft_Xna_Framework_Native_mgrt_core_mouse_visible__System_Int32(stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.set_MaxElapsedTime(System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_set_MaxElapsedTime__System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_ArgumentOutOfRangeException* stack0_3__;
    Microsoft_Xna_Framework_Game* stack0_4__;
    Microsoft_Xna_Framework_Game* stack1_1__;
} Microsoft_Xna_Framework_Game_set_MaxElapsedTime__System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_set_MaxElapsedTime__System_TimeSpan(Microsoft_Xna_Framework_Game* this__, System_TimeSpan value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_0__;
    bool stack0_1__;
    System_TimeSpan stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_set_MaxElapsedTime__System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = *System_TimeSpan_Zero_REF__;
    stack0_1__ = System_TimeSpan_op_LessThan__System_TimeSpan_System_TimeSpan(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0018;
    frame__.stack0_2__ = Scan_string5818__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0018:
    stack0_0__ = value;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_targetElapsedTime;
    stack0_1__ = System_TimeSpan_op_LessThan__System_TimeSpan_System_TimeSpan(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0031;
    frame__.stack0_2__ = Scan_string5819__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0031:
    frame__.stack0_4__ = this__;
    stack1_0__ = value;
    frame__.stack0_4__->_maxElapsedTime = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Run()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Run_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_1__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_1__;
    Microsoft_Xna_Framework_GameTime* stack1_3__;
} Microsoft_Xna_Framework_Game_Run_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Run(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_2__;
    int64_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Run_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->graphicsDeviceManager;
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    stack0_2__ = *Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferWidth_REF__;
    goto IL_001a;
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->graphicsDeviceManager;
    stack0_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferWidth(frame__.stack0_1__);
IL_001a:
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->graphicsDeviceManager;
    if (frame__.stack1_1__ != NULL) goto IL_0029;
    stack1_2__ = *Microsoft_Xna_Framework_GraphicsDeviceManager_DefaultBackBufferHeight_REF__;
    goto IL_0034;
IL_0029:
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->graphicsDeviceManager;
    stack1_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_PreferredBackBufferHeight(frame__.stack1_1__);
IL_0034:
    local0__ = stack1_2__;
    stack1_2__ = local0__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_core_game_init__System_Int32_System_Int32(stack0_2__, stack1_2__);
    if (stack0_2__ != 0) goto IL_003e;
    il2c_return_unlink(&frame__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_isMouseVisible;
    stack1_2__ = 0;
    stack0_2__ = (uint32_t)stack0_3__ > (uint32_t)stack1_2__;
    Microsoft_Xna_Framework_Native_mgrt_core_mouse_visible__System_Int32(stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->graphicsDeviceManager;
    if (frame__.stack0_1__ == NULL) goto IL_005f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->graphicsDeviceManager;
    Microsoft_Xna_Framework_GraphicsDeviceManager_CreateDevice(frame__.stack0_1__);
IL_005f:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_initialized;
    if (stack0_3__ != false) goto IL_0074;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_DoInitialize(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->_initialized = (bool)stack1_2__;
IL_0074:
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->BeginRun(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnBeginFrame(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GameTime);
    Microsoft_Xna_Framework_GameTime__ctor(frame__.stack1_3__);
    Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Game_Now();
    frame__.stack0_0__->_previousTicks = stack1_4__;
    goto IL_009e;
IL_0098:
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_Tick(frame__.stack0_0__);
IL_009e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_exitRequested;
    if (stack0_3__ != false) goto IL_00ad;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_core_should_quit();
    if (stack0_2__ == 0) goto IL_0098;
IL_00ad:
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->EndRun(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_DoExiting(frame__.stack0_0__);
    Microsoft_Xna_Framework_Native_mgrt_core_game_end();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IDisposable* local1__;
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_4__;
    Microsoft_Xna_Framework_GameComponentCollection* stack0_5__;
    Microsoft_Xna_Framework_IGameComponent* stack0_6__;
    System_IDisposable* stack0_7__;
    Microsoft_Xna_Framework_Game* stack1_1__;
    Microsoft_Xna_Framework_GameComponentCollection* stack1_2__;
} Microsoft_Xna_Framework_Game_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Dispose__System_Boolean(Microsoft_Xna_Framework_Game* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    untyped_ptr stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isDisposed;
    if (stack0_1__ != false) goto IL_006a;
    stack0_1__ = disposing;
    if (stack0_1__ == false) goto IL_005d;
    stack0_2__ = 0;
    local0__ = stack0_2__;
    goto IL_002e;
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_components;
    stack1_0__ = local0__;
    frame__.stack0_6__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_5__, stack1_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, System_IDisposable);
    frame__.local1__ = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.local1__;
    if (frame__.stack0_7__ == NULL) goto IL_002a;
    frame__.stack0_7__ = frame__.local1__;
    frame__.stack0_7__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_7__));
IL_002a:
    stack0_2__ = local0__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local0__ = stack0_2__;
IL_002e:
    stack0_2__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_components;
    stack1_0__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Count((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->_components = (Microsoft_Xna_Framework_GameComponentCollection*)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_content;
    if (frame__.stack0_4__ == NULL) goto IL_005d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_content;
    Microsoft_Xna_Framework_Content_ContentManager_Dispose(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->_content = (Microsoft_Xna_Framework_Content_ContentManager*)stack1_3__;
IL_005d:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_isDisposed = (bool)stack1_0__;
    stack0_3__ = NULL;
    *Microsoft_Xna_Framework_Game__instance_REF__ = (Microsoft_Xna_Framework_Game*)stack0_3__;
IL_006a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Raise(EventArgs)(System.EventHandler(EventArgs),System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* stack0_0__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs(Microsoft_Xna_Framework_Game* this__, System_EventHandler_EventArgs_* handler, System_EventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Raise_EventArgs___System_EventHandler_EventArgs__System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = handler;
    if (frame__.stack0_0__ == NULL) goto IL_000b;
    frame__.stack0_0__ = handler;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = e;
    System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(frame__.stack0_0__, (System_Object*)frame__.stack1_0__, frame__.stack2_0__);
IL_000b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.InitializeExistingComponents()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_InitializeExistingComponents_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)* local0__;
    il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)* local1__;
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameComponentCollection* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)* stack0_3__;
    Microsoft_Xna_Framework_IGameComponent* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)* stack1_0__;
} Microsoft_Xna_Framework_Game_InitializeExistingComponents_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_InitializeExistingComponents(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_InitializeExistingComponents_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Components(frame__.stack0_0__);
    stack0_2__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Count((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_1__);
    frame__.stack0_3__ = il2c_new_array(Microsoft_Xna_Framework_IGameComponent, stack0_2__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Components(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.local0__;
    stack2_0__ = 0;
    System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_3__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_3__;
    stack0_2__ = 0;
    local2__ = stack0_2__;
    goto IL_0030;
IL_0024:
    frame__.stack0_3__ = frame__.local1__;
    stack1_2__ = local2__;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_IGameComponent*, stack1_2__);
    frame__.stack0_4__->vptr0__->Initialize(il2c_adjusted_reference(frame__.stack0_4__));
    stack0_2__ = local2__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local2__ = stack0_2__;
IL_0030:
    stack0_2__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_0024;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.set_Window(Microsoft.Xna.Framework.GameWindow)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_set_Window__Microsoft_Xna_Framework_GameWindow_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameWindow* stack1_0__;
} Microsoft_Xna_Framework_Game_set_Window__Microsoft_Xna_Framework_GameWindow_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_set_Window__Microsoft_Xna_Framework_GameWindow(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameWindow* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_set_Window__Microsoft_Xna_Framework_GameWindow_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Window_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_Services()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_get_Services_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameServiceContainer* stack0_1__;
} Microsoft_Xna_Framework_Game_get_Services_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_GameServiceContainer* Microsoft_Xna_Framework_Game_get_Services(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_get_Services_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_services;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.DoInitialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_DoInitialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameComponentCollection* stack0_1__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    System_EventHandler_GameComponentCollectionEventArgs_* stack1_1__;
} Microsoft_Xna_Framework_Game_DoInitialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_DoInitialize(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_DoInitialize_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Initialize(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_CategorizeComponents(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_components;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Microsoft_Xna_Framework_Game_Components_ComponentAdded__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs;
    frame__.stack1_1__ = il2c_new_delegate(System_EventHandler_GameComponentCollectionEventArgs_, (System_Object*)frame__.stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_GameComponentCollection_add_ComponentAdded__System_EventHandler_GameComponentCollectionEventArgs_(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_components;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Microsoft_Xna_Framework_Game_Components_ComponentRemoved__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs;
    frame__.stack1_1__ = il2c_new_delegate(System_EventHandler_GameComponentCollectionEventArgs_, (System_Object*)frame__.stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_GameComponentCollection_add_ComponentRemoved__System_EventHandler_GameComponentCollectionEventArgs_(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.BeginRun()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_BeginRun(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.DoUpdate(Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameTime* stack1_0__;
} Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    Microsoft_Xna_Framework_FrameworkDispatcher_Update();
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = gameTime;
    frame__.stack0_0__->vptr0__->Update__Microsoft_Xna_Framework_GameTime(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Now()

//-------------------
// [3-2] Function body:

int64_t Microsoft_Xna_Framework_Game_Now(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_core_time_us();
    stack1_0__ = 10;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_0__ = stack0_0__ * stack1_1__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Tick()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Tick_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameTime* stack0_4__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    Microsoft_Xna_Framework_GameTime* stack1_3__;
    Microsoft_Xna_Framework_Game* stack2_0__;
    Microsoft_Xna_Framework_Game* stack3_0__;
} Microsoft_Xna_Framework_Game_Tick_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Tick(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;
    int32_t local1__ = 0;
    System_TimeSpan local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int64_t stack0_2__;
    System_TimeSpan stack0_3__;
    int32_t stack0_5__;
    System_TimeSpan stack1_1__;
    int64_t stack1_2__;
    int32_t stack1_4__;
    System_TimeSpan* stack1_5__;
    System_TimeSpan stack2_1__;
    int64_t stack2_2__;
    int32_t stack2_3__;
    int64_t stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Tick_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

IL_0000:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_deterministic;
    if (stack0_1__ == false) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_accumulatedElapsedTime;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_targetElapsedTime;
    stack1_1__ = System_TimeSpan_op_Addition__System_TimeSpan_System_TimeSpan(stack1_1__, stack2_1__);
    frame__.stack0_0__->_accumulatedElapsedTime = stack1_1__;
    goto IL_004c;
IL_0021:
    stack0_2__ = Microsoft_Xna_Framework_Game_Now();
    local0__ = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_accumulatedElapsedTime;
    stack2_2__ = local0__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_previousTicks;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack2_1__ = System_TimeSpan_FromTicks__System_Int64(stack2_2__);
    stack1_1__ = System_TimeSpan_op_Addition__System_TimeSpan_System_TimeSpan(stack1_1__, stack2_1__);
    frame__.stack0_0__->_accumulatedElapsedTime = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = local0__;
    frame__.stack0_0__->_previousTicks = stack1_2__;
IL_004c:
    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Game_get_IsFixedTimeStep(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0067;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_accumulatedElapsedTime;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Game_get_TargetElapsedTime(frame__.stack1_0__);
    stack0_1__ = System_TimeSpan_op_LessThan__System_TimeSpan_System_TimeSpan(stack0_3__, stack1_1__);
    if (stack0_1__ != false) goto IL_0000;
IL_0067:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_accumulatedElapsedTime;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_maxElapsedTime;
    stack0_1__ = System_TimeSpan_op_GreaterThan__System_TimeSpan_System_TimeSpan(stack0_3__, stack1_1__);
    if (stack0_1__ == false) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_maxElapsedTime;
    frame__.stack0_0__->_accumulatedElapsedTime = stack1_1__;
IL_0086:
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnBeginFrame(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Game_get_IsFixedTimeStep(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0196;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Game_get_TargetElapsedTime(frame__.stack1_0__);
    Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan(frame__.stack0_4__, stack1_1__);
    stack0_5__ = 0;
    local1__ = stack0_5__;
    goto IL_00ef;
IL_00ac:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    frame__.stack1_3__ = frame__.stack0_4__;
    stack1_1__ = Microsoft_Xna_Framework_GameTime_get_TotalGameTime(frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Game_get_TargetElapsedTime(frame__.stack2_0__);
    stack1_1__ = System_TimeSpan_op_Addition__System_TimeSpan_System_TimeSpan(stack1_1__, stack2_1__);
    Microsoft_Xna_Framework_GameTime_set_TotalGameTime__System_TimeSpan(frame__.stack0_4__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_accumulatedElapsedTime;
    frame__.stack2_0__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Game_get_TargetElapsedTime(frame__.stack2_0__);
    stack1_1__ = System_TimeSpan_op_Subtraction__System_TimeSpan_System_TimeSpan(stack1_1__, stack2_1__);
    frame__.stack0_0__->_accumulatedElapsedTime = stack1_1__;
    stack0_5__ = local1__;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    local1__ = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->_gameTime;
    Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime(frame__.stack0_0__, frame__.stack1_3__);
IL_00ef:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_accumulatedElapsedTime;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Game_get_TargetElapsedTime(frame__.stack1_0__);
    stack0_1__ = System_TimeSpan_op_GreaterThanOrEqual__System_TimeSpan_System_TimeSpan(stack0_3__, stack1_1__);
    if (stack0_1__ == false) goto IL_010a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_exitRequested;
    if (stack0_1__ == false) goto IL_00ac;
IL_010a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->_updateFrameLag;
    stack2_3__ = 0;
    stack3_2__ = local1__;
    stack4_0__ = 1;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_3__ = System_Math_Max__System_Int32_System_Int32(stack2_3__, stack3_2__);
    stack1_4__ = stack1_4__ + stack2_3__;
    frame__.stack0_0__->_updateFrameLag = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    stack0_1__ = Microsoft_Xna_Framework_GameTime_get_IsRunningSlowly(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0143;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_updateFrameLag;
    if (stack0_5__ != 0) goto IL_0158;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    stack1_4__ = 0;
    Microsoft_Xna_Framework_GameTime_set_IsRunningSlowly__System_Boolean(frame__.stack0_4__, (bool)stack1_4__);
    goto IL_0158;
IL_0143:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_updateFrameLag;
    stack1_4__ = 5;
    if (stack0_5__ < stack1_4__) goto IL_0158;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    stack1_4__ = 1;
    Microsoft_Xna_Framework_GameTime_set_IsRunningSlowly__System_Boolean(frame__.stack0_4__, (bool)stack1_4__);
IL_0158:
    stack0_5__ = local1__;
    stack1_4__ = 1;
    if (stack0_5__ != stack1_4__) goto IL_0173;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_updateFrameLag;
    stack1_4__ = 0;
    if (stack0_5__ <= stack1_4__) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->_updateFrameLag;
    stack2_3__ = 1;
    stack1_4__ = stack1_4__ - stack2_3__;
    frame__.stack0_0__->_updateFrameLag = stack1_4__;
IL_0173:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    frame__.stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Game_get_TargetElapsedTime(frame__.stack1_0__);
    local2__ = stack1_1__;
    stack1_5__ = &local2__;
    stack1_2__ = System_TimeSpan_get_Ticks(stack1_5__);
    stack2_3__ = local1__;
    stack2_2__ = (int64_t)stack2_3__;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack1_1__ = System_TimeSpan_FromTicks__System_Int64(stack1_2__);
    Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan(frame__.stack0_4__, stack1_1__);
    goto IL_01da;
IL_0196:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_accumulatedElapsedTime;
    Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan(frame__.stack0_4__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_gameTime;
    frame__.stack1_3__ = frame__.stack0_4__;
    stack1_1__ = Microsoft_Xna_Framework_GameTime_get_TotalGameTime(frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_accumulatedElapsedTime;
    stack1_1__ = System_TimeSpan_op_Addition__System_TimeSpan_System_TimeSpan(stack1_1__, stack2_1__);
    Microsoft_Xna_Framework_GameTime_set_TotalGameTime__System_TimeSpan(frame__.stack0_4__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = *System_TimeSpan_Zero_REF__;
    frame__.stack0_0__->_accumulatedElapsedTime = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->_gameTime;
    Microsoft_Xna_Framework_Game_DoUpdate__Microsoft_Xna_Framework_GameTime(frame__.stack0_0__, frame__.stack1_3__);
IL_01da:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_suppressDraw;
    if (stack0_1__ == false) goto IL_01ea;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->_suppressDraw = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
IL_01ea:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->_gameTime;
    Microsoft_Xna_Framework_Game_DoDraw__Microsoft_Xna_Framework_GameTime(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.EndRun()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_EndRun(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.DoExiting()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_DoExiting_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Game_DoExiting_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_DoExiting(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_DoExiting_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *System_EventArgs_Empty_REF__;
    frame__.stack0_0__->vptr0__->OnExiting__System_Object_System_EventArgs(frame__.stack0_0__, (System_Object*)frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->UnloadContent(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_Components()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_get_Components_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameComponentCollection* stack0_1__;
} Microsoft_Xna_Framework_Game_get_Components_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_GameComponentCollection* Microsoft_Xna_Framework_Game_get_Components(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_get_Components_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_components;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.CategorizeComponents()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_CategorizeComponents_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game* stack1_0__;
    Microsoft_Xna_Framework_GameComponentCollection* stack1_1__;
    Microsoft_Xna_Framework_IGameComponent* stack1_3__;
} Microsoft_Xna_Framework_Game_CategorizeComponents_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_CategorizeComponents(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_CategorizeComponents_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_DecategorizeComponents(frame__.stack0_0__);
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_0020;
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Microsoft_Xna_Framework_Game_get_Components(frame__.stack1_0__);
    stack2_0__ = local0__;
    frame__.stack1_3__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack1_1__, stack2_0__);
    Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent(frame__.stack0_0__, frame__.stack1_3__);
    stack0_1__ = local0__;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    local0__ = stack0_1__;
IL_0020:
    stack0_1__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Microsoft_Xna_Framework_Game_get_Components(frame__.stack1_0__);
    stack1_2__ = System_Collections_ObjectModel_Collection_IGameComponent__get_Count((System_Collections_ObjectModel_Collection_IGameComponent_*)frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_000a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Components_ComponentAdded(System.Object,Microsoft.Xna.Framework.GameComponentCollectionEventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Components_ComponentAdded__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack0_0__;
    Microsoft_Xna_Framework_IGameComponent* stack0_1__;
    Microsoft_Xna_Framework_Game* stack0_2__;
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack1_0__;
    Microsoft_Xna_Framework_IGameComponent* stack1_1__;
} Microsoft_Xna_Framework_Game_Components_ComponentAdded__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Components_ComponentAdded__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Components_ComponentAdded__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = e;
    frame__.stack0_1__ = Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent(frame__.stack0_0__);
    frame__.stack0_1__->vptr0__->Initialize(il2c_adjusted_reference(frame__.stack0_1__));
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = e;
    frame__.stack1_1__ = Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent(frame__.stack1_0__);
    Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.Components_ComponentRemoved(System.Object,Microsoft.Xna.Framework.GameComponentCollectionEventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_Components_ComponentRemoved__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameComponentCollectionEventArgs* stack1_0__;
    Microsoft_Xna_Framework_IGameComponent* stack1_1__;
} Microsoft_Xna_Framework_Game_Components_ComponentRemoved__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_Components_ComponentRemoved__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_Game* this__, System_Object* sender, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_Components_ComponentRemoved__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    frame__.stack1_1__ = Microsoft_Xna_Framework_GameComponentCollectionEventArgs_get_GameComponent(frame__.stack1_0__);
    Microsoft_Xna_Framework_Game_DecategorizeComponent__Microsoft_Xna_Framework_IGameComponent(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.get_IsFixedTimeStep()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_get_IsFixedTimeStep_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
} Microsoft_Xna_Framework_Game_get_IsFixedTimeStep_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game_get_IsFixedTimeStep(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_get_IsFixedTimeStep_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isFixedTimeStep;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.DoDraw(Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_DoDraw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_GameTime* stack1_0__;
} Microsoft_Xna_Framework_Game_DoDraw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_DoDraw__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_DoDraw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->BeginDraw(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = gameTime;
    frame__.stack0_0__->vptr0__->Draw__Microsoft_Xna_Framework_GameTime(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->EndDraw(frame__.stack0_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.DecategorizeComponents()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_DecategorizeComponents_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_1__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* stack0_2__;
} Microsoft_Xna_Framework_Game_DecategorizeComponents_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_DecategorizeComponents(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_DecategorizeComponents_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_updateables;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_drawables;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Clear(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.CategorizeComponent(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IGameComponent* stack0_0__;
    Microsoft_Xna_Framework_IUpdateable* stack0_1__;
    Microsoft_Xna_Framework_Game* stack0_2__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_3__;
    Microsoft_Xna_Framework_IDrawable* stack0_4__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* stack0_5__;
    Microsoft_Xna_Framework_IGameComponent* stack1_0__;
    Microsoft_Xna_Framework_IUpdateable* stack1_1__;
    Microsoft_Xna_Framework_IDrawable* stack1_2__;
} Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_IGameComponent* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_CategorizeComponent__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = component;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_IUpdateable);
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_updateables;
    frame__.stack1_0__ = component;
    frame__.stack1_1__ = il2c_castclass(frame__.stack1_0__, Microsoft_Xna_Framework_IUpdateable);
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_3__, frame__.stack1_1__);
IL_0019:
    frame__.stack0_0__ = component;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_IDrawable);
    if (frame__.stack0_4__ == NULL) goto IL_0032;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_drawables;
    frame__.stack1_0__ = component;
    frame__.stack1_2__ = il2c_castclass(frame__.stack1_0__, Microsoft_Xna_Framework_IDrawable);
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Add__Microsoft_Xna_Framework_IDrawable(frame__.stack0_5__, frame__.stack1_2__);
IL_0032:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game.DecategorizeComponent(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_DecategorizeComponent__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IGameComponent* stack0_0__;
    Microsoft_Xna_Framework_IUpdateable* stack0_1__;
    Microsoft_Xna_Framework_Game* stack0_2__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_3__;
    Microsoft_Xna_Framework_IDrawable* stack0_5__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* stack0_6__;
    Microsoft_Xna_Framework_IGameComponent* stack1_0__;
    Microsoft_Xna_Framework_IUpdateable* stack1_1__;
    Microsoft_Xna_Framework_IDrawable* stack1_2__;
} Microsoft_Xna_Framework_Game_DecategorizeComponent__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_DecategorizeComponent__Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_Game* this__, Microsoft_Xna_Framework_IGameComponent* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_DecategorizeComponent__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = component;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_IUpdateable);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_updateables;
    frame__.stack1_0__ = component;
    frame__.stack1_1__ = il2c_castclass(frame__.stack1_0__, Microsoft_Xna_Framework_IUpdateable);
    stack0_4__ = Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Remove__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_3__, frame__.stack1_1__);
IL_001a:
    frame__.stack0_0__ = component;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_IDrawable);
    if (frame__.stack0_5__ == NULL) goto IL_0034;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_drawables;
    frame__.stack1_0__ = component;
    frame__.stack1_2__ = il2c_castclass(frame__.stack1_0__, Microsoft_Xna_Framework_IDrawable);
    stack0_4__ = Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Remove__Microsoft_Xna_Framework_IDrawable(frame__.stack0_6__, frame__.stack1_2__);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.BeginDraw()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game_BeginDraw(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Game.EndDraw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_EndDraw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
} Microsoft_Xna_Framework_Game_EndDraw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_EndDraw(Microsoft_Xna_Framework_Game* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_EndDraw_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice(frame__.stack0_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Present(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0014:
    Microsoft_Xna_Framework_Native_mgrt_core_present();
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Game_VTABLE_DECL__ Microsoft_Xna_Framework_Game_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*))Microsoft_Xna_Framework_Game_BeginDraw,
    (void (*)(void*))Microsoft_Xna_Framework_Game_BeginRun,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Game_Dispose__System_Boolean,
    (void (*)(void*, Microsoft_Xna_Framework_GameTime*))Microsoft_Xna_Framework_Game_Draw__Microsoft_Xna_Framework_GameTime,
    (void (*)(void*))Microsoft_Xna_Framework_Game_EndDraw,
    (void (*)(void*))Microsoft_Xna_Framework_Game_EndRun,
    (void (*)(void*))Microsoft_Xna_Framework_Game_Initialize,
    (void (*)(void*))Microsoft_Xna_Framework_Game_LoadContent,
    (void (*)(void*, System_Object*, System_EventArgs*))Microsoft_Xna_Framework_Game_OnActivated__System_Object_System_EventArgs,
    (void (*)(void*))Microsoft_Xna_Framework_Game_OnBeginFrame,
    (void (*)(void*, System_Object*, System_EventArgs*))Microsoft_Xna_Framework_Game_OnDeactivated__System_Object_System_EventArgs,
    (void (*)(void*, System_Object*, System_EventArgs*))Microsoft_Xna_Framework_Game_OnExiting__System_Object_System_EventArgs,
    (void (*)(void*))Microsoft_Xna_Framework_Game_UnloadContent,
    (void (*)(void*, Microsoft_Xna_Framework_GameTime*))Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Game_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Game, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Game_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Game, "Microsoft.Xna.Framework.Game", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Game), System_Object, 16, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, _components)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, _services)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, _drawables)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, _updateables)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, graphicsDeviceManager)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Game, System_TimeSpan, _targetElapsedTime)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Game, System_TimeSpan, _inactiveSleepTime)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Game, System_TimeSpan, _maxElapsedTime)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, _gameTime)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Game, System_TimeSpan, _accumulatedElapsedTime)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, _content)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, _Window_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, Activated)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, Deactivated)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, Disposed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game, Exiting)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Game, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
