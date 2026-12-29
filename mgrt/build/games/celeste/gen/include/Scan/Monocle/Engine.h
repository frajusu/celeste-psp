// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Engine Monocle_Engine;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Engine_VTABLE_DECL___ Monocle_Engine_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Engine

// [1-2-3] Class VTable layout (Derived from Microsoft.Xna.Framework.Game)
struct Monocle_Engine_VTABLE_DECL___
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
    void (*OnClientSizeChanged__System_Object_System_EventArgs)(void* this__, System_Object* sender, System_EventArgs* e);
    void (*OnGraphicsCreate__System_Object_System_EventArgs)(void* this__, System_Object* sender, System_EventArgs* e);
    void (*OnGraphicsReset__System_Object_System_EventArgs)(void* this__, System_Object* sender, System_EventArgs* e);
    void (*OnSceneTransition__Monocle_Scene_Monocle_Scene)(void* this__, Monocle_Scene* from, Monocle_Scene* to);
    void (*RenderCore)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Monocle_Engine
{
    Monocle_Engine_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    Microsoft_Xna_Framework_GameComponentCollection* baseField1__;
    Microsoft_Xna_Framework_GameServiceContainer* baseField2__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* baseField3__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* baseField4__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* graphicsDeviceManager;
    bool baseField6__;
    bool baseField7__;
    System_TimeSpan baseField8__;
    System_TimeSpan baseField9__;
    System_TimeSpan baseField10__;
    bool baseField11__;
    bool baseField12__;
    bool baseField13__;
    Microsoft_Xna_Framework_GameTime* baseField14__;
    System_TimeSpan baseField15__;
    int64_t baseField16__;
    int32_t baseField17__;
    bool baseField18__;
    bool baseField19__;
    Microsoft_Xna_Framework_Content_ContentManager* baseField20__;
    Microsoft_Xna_Framework_GameWindow* baseField21__;
    System_EventHandler_EventArgs_* baseField22__;
    System_EventHandler_EventArgs_* baseField23__;
    System_EventHandler_EventArgs_* baseField24__;
    System_EventHandler_EventArgs_* baseField25__;
    System_String* Title;
    System_Version* Version;
    System_TimeSpan counterElapsed;
    int32_t fpsCounter;
    Monocle_Scene* scene;
    Monocle_Scene* nextScene;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Game)
extern Monocle_Engine_VTABLE_DECL__ Monocle_Engine_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Engine);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Engine

extern System_Action** Monocle_Engine_OverloadGameLoop_HANDLER__(void);
/* public static */ #define Monocle_Engine_OverloadGameLoop_REF__ (Monocle_Engine_OverloadGameLoop_HANDLER__())

extern int32_t* Monocle_Engine_viewPadding_HANDLER__(void);
/* private static */ #define Monocle_Engine_viewPadding_REF__ (Monocle_Engine_viewPadding_HANDLER__())

extern bool* Monocle_Engine_resizing_HANDLER__(void);
/* private static */ #define Monocle_Engine_resizing_REF__ (Monocle_Engine_resizing_HANDLER__())

extern float* Monocle_Engine_TimeRate_HANDLER__(void);
/* public static */ #define Monocle_Engine_TimeRate_REF__ (Monocle_Engine_TimeRate_HANDLER__())

extern float* Monocle_Engine_TimeRateB_HANDLER__(void);
/* public static */ #define Monocle_Engine_TimeRateB_REF__ (Monocle_Engine_TimeRateB_HANDLER__())

extern float* Monocle_Engine_FreezeTimer_HANDLER__(void);
/* public static */ #define Monocle_Engine_FreezeTimer_REF__ (Monocle_Engine_FreezeTimer_HANDLER__())

extern bool* Monocle_Engine_DashAssistFreeze_HANDLER__(void);
/* public static */ #define Monocle_Engine_DashAssistFreeze_REF__ (Monocle_Engine_DashAssistFreeze_HANDLER__())

extern bool* Monocle_Engine_DashAssistFreezePress_HANDLER__(void);
/* public static */ #define Monocle_Engine_DashAssistFreezePress_REF__ (Monocle_Engine_DashAssistFreezePress_HANDLER__())

extern int32_t* Monocle_Engine_FPS_HANDLER__(void);
/* public static */ #define Monocle_Engine_FPS_REF__ (Monocle_Engine_FPS_HANDLER__())

extern bool* Monocle_Engine_PspLog_HANDLER__(void);
/* public static */ #define Monocle_Engine_PspLog_REF__ (Monocle_Engine_PspLog_HANDLER__())

extern System_String** Monocle_Engine_AssemblyDirectory_HANDLER__(void);
/* private static */ #define Monocle_Engine_AssemblyDirectory_REF__ (Monocle_Engine_AssemblyDirectory_HANDLER__())

extern Microsoft_Xna_Framework_Color* Monocle_Engine_ClearColor_HANDLER__(void);
/* public static */ #define Monocle_Engine_ClearColor_REF__ (Monocle_Engine_ClearColor_HANDLER__())

extern bool* Monocle_Engine_ExitOnEscapeKeypress_HANDLER__(void);
/* public static */ #define Monocle_Engine_ExitOnEscapeKeypress_REF__ (Monocle_Engine_ExitOnEscapeKeypress_HANDLER__())

extern Microsoft_Xna_Framework_Matrix* Monocle_Engine_ScreenMatrix_HANDLER__(void);
/* public static */ #define Monocle_Engine_ScreenMatrix_REF__ (Monocle_Engine_ScreenMatrix_HANDLER__())

extern Monocle_Engine** Monocle_Engine__Instance_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__Instance_k__BackingField_REF__ (Monocle_Engine__Instance_k__BackingField_HANDLER__())

extern Microsoft_Xna_Framework_GraphicsDeviceManager** Monocle_Engine__Graphics_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__Graphics_k__BackingField_REF__ (Monocle_Engine__Graphics_k__BackingField_HANDLER__())

extern Monocle_Commands** Monocle_Engine__Commands_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__Commands_k__BackingField_REF__ (Monocle_Engine__Commands_k__BackingField_HANDLER__())

extern Monocle_Pooler** Monocle_Engine__Pooler_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__Pooler_k__BackingField_REF__ (Monocle_Engine__Pooler_k__BackingField_HANDLER__())

extern int32_t* Monocle_Engine__Width_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__Width_k__BackingField_REF__ (Monocle_Engine__Width_k__BackingField_HANDLER__())

extern int32_t* Monocle_Engine__Height_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__Height_k__BackingField_REF__ (Monocle_Engine__Height_k__BackingField_HANDLER__())

extern int32_t* Monocle_Engine__ViewWidth_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__ViewWidth_k__BackingField_REF__ (Monocle_Engine__ViewWidth_k__BackingField_HANDLER__())

extern int32_t* Monocle_Engine__ViewHeight_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__ViewHeight_k__BackingField_REF__ (Monocle_Engine__ViewHeight_k__BackingField_HANDLER__())

extern float* Monocle_Engine__DeltaTime_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__DeltaTime_k__BackingField_REF__ (Monocle_Engine__DeltaTime_k__BackingField_HANDLER__())

extern float* Monocle_Engine__RawDeltaTime_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__RawDeltaTime_k__BackingField_REF__ (Monocle_Engine__RawDeltaTime_k__BackingField_HANDLER__())

extern uint64_t* Monocle_Engine__FrameCounter_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__FrameCounter_k__BackingField_REF__ (Monocle_Engine__FrameCounter_k__BackingField_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Viewport* Monocle_Engine__Viewport_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Engine__Viewport_k__BackingField_REF__ (Monocle_Engine__Viewport_k__BackingField_HANDLER__())

extern int64_t* Monocle_Engine_DgBeforeUs_HANDLER__(void);
/* public static */ #define Monocle_Engine_DgBeforeUs_REF__ (Monocle_Engine_DgBeforeUs_HANDLER__())

extern int64_t* Monocle_Engine_DgClearUs_HANDLER__(void);
/* public static */ #define Monocle_Engine_DgClearUs_REF__ (Monocle_Engine_DgClearUs_HANDLER__())

extern int64_t* Monocle_Engine_DgSceneUs_HANDLER__(void);
/* public static */ #define Monocle_Engine_DgSceneUs_REF__ (Monocle_Engine_DgSceneUs_HANDLER__())

extern int64_t* Monocle_Engine_DgAfterUs_HANDLER__(void);
/* public static */ #define Monocle_Engine_DgAfterUs_REF__ (Monocle_Engine_DgAfterUs_HANDLER__())

extern int64_t* Monocle_Engine_DgBaseDrawUs_HANDLER__(void);
/* public static */ #define Monocle_Engine_DgBaseDrawUs_REF__ (Monocle_Engine_DgBaseDrawUs_HANDLER__())

extern int32_t* Monocle_Engine___profN_HANDLER__(void);
/* private static */ #define Monocle_Engine___profN_REF__ (Monocle_Engine___profN_HANDLER__())

extern il2c_arraytype(System_String)** Monocle_Engine___profName_HANDLER__(void);
/* private static readonly */ #define Monocle_Engine___profName_REF__ (Monocle_Engine___profName_HANDLER__())

extern il2c_arraytype(System_Int64)** Monocle_Engine___profSum_HANDLER__(void);
/* private static readonly */ #define Monocle_Engine___profSum_REF__ (Monocle_Engine___profSum_HANDLER__())

extern il2c_arraytype(System_Int64)** Monocle_Engine___profMax_HANDLER__(void);
/* private static readonly */ #define Monocle_Engine___profMax_REF__ (Monocle_Engine___profMax_HANDLER__())

extern il2c_arraytype(System_Int32)** Monocle_Engine___profCnt_HANDLER__(void);
/* private static readonly */ #define Monocle_Engine___profCnt_REF__ (Monocle_Engine___profCnt_HANDLER__())

extern int32_t* Monocle_Engine___pUpdN_HANDLER__(void);
/* private static */ #define Monocle_Engine___pUpdN_REF__ (Monocle_Engine___pUpdN_HANDLER__())

extern int32_t* Monocle_Engine___pDrwN_HANDLER__(void);
/* private static */ #define Monocle_Engine___pDrwN_REF__ (Monocle_Engine___pDrwN_HANDLER__())

extern int64_t* Monocle_Engine___pUpdSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pUpdSum_REF__ (Monocle_Engine___pUpdSum_HANDLER__())

extern int64_t* Monocle_Engine___pUpdMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pUpdMax_REF__ (Monocle_Engine___pUpdMax_HANDLER__())

extern int64_t* Monocle_Engine___pScnSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pScnSum_REF__ (Monocle_Engine___pScnSum_HANDLER__())

extern int64_t* Monocle_Engine___pScnMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pScnMax_REF__ (Monocle_Engine___pScnMax_HANDLER__())

extern int64_t* Monocle_Engine___pTrSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pTrSum_REF__ (Monocle_Engine___pTrSum_HANDLER__())

extern int64_t* Monocle_Engine___pTrMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pTrMax_REF__ (Monocle_Engine___pTrMax_HANDLER__())

extern int64_t* Monocle_Engine___pBaseUpdSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pBaseUpdSum_REF__ (Monocle_Engine___pBaseUpdSum_HANDLER__())

extern int64_t* Monocle_Engine___pBaseUpdMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pBaseUpdMax_REF__ (Monocle_Engine___pBaseUpdMax_HANDLER__())

extern int64_t* Monocle_Engine___pDrwSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pDrwSum_REF__ (Monocle_Engine___pDrwSum_HANDLER__())

extern int64_t* Monocle_Engine___pDrwMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pDrwMax_REF__ (Monocle_Engine___pDrwMax_HANDLER__())

extern int64_t* Monocle_Engine___pCoreSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pCoreSum_REF__ (Monocle_Engine___pCoreSum_HANDLER__())

extern int64_t* Monocle_Engine___pCoreMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pCoreMax_REF__ (Monocle_Engine___pCoreMax_HANDLER__())

extern int64_t* Monocle_Engine___pBeforeSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pBeforeSum_REF__ (Monocle_Engine___pBeforeSum_HANDLER__())

extern int64_t* Monocle_Engine___pBeforeMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pBeforeMax_REF__ (Monocle_Engine___pBeforeMax_HANDLER__())

extern int64_t* Monocle_Engine___pClearSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pClearSum_REF__ (Monocle_Engine___pClearSum_HANDLER__())

extern int64_t* Monocle_Engine___pClearMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pClearMax_REF__ (Monocle_Engine___pClearMax_HANDLER__())

extern int64_t* Monocle_Engine___pSceneSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pSceneSum_REF__ (Monocle_Engine___pSceneSum_HANDLER__())

extern int64_t* Monocle_Engine___pSceneMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pSceneMax_REF__ (Monocle_Engine___pSceneMax_HANDLER__())

extern int64_t* Monocle_Engine___pAfterSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pAfterSum_REF__ (Monocle_Engine___pAfterSum_HANDLER__())

extern int64_t* Monocle_Engine___pAfterMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pAfterMax_REF__ (Monocle_Engine___pAfterMax_HANDLER__())

extern int64_t* Monocle_Engine___pBaseDrawSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pBaseDrawSum_REF__ (Monocle_Engine___pBaseDrawSum_HANDLER__())

extern int64_t* Monocle_Engine___pBaseDrawMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pBaseDrawMax_REF__ (Monocle_Engine___pBaseDrawMax_HANDLER__())

extern int64_t* Monocle_Engine___pCmdSum_HANDLER__(void);
/* private static */ #define Monocle_Engine___pCmdSum_REF__ (Monocle_Engine___pCmdSum_HANDLER__())

extern int64_t* Monocle_Engine___pCmdMax_HANDLER__(void);
/* private static */ #define Monocle_Engine___pCmdMax_REF__ (Monocle_Engine___pCmdMax_HANDLER__())

extern int64_t* Monocle_Engine___pWinStart_HANDLER__(void);
/* private static */ #define Monocle_Engine___pWinStart_REF__ (Monocle_Engine___pWinStart_HANDLER__())

extern int32_t* Monocle_Engine___texSweep_HANDLER__(void);
/* private static */ #define Monocle_Engine___texSweep_REF__ (Monocle_Engine___texSweep_HANDLER__())

extern int64_t* Monocle_Engine___frmUpdUs_HANDLER__(void);
/* private static */ #define Monocle_Engine___frmUpdUs_REF__ (Monocle_Engine___frmUpdUs_HANDLER__())

extern int32_t* Monocle_Engine___memReportN_HANDLER__(void);
/* private static */ #define Monocle_Engine___memReportN_REF__ (Monocle_Engine___memReportN_HANDLER__())

extern bool* Monocle_Engine___pspLogInit_HANDLER__(void);
/* private static */ #define Monocle_Engine___pspLogInit_REF__ (Monocle_Engine___pspLogInit_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Engine

extern /* public static */ Monocle_Engine* Monocle_Engine_get_Instance(void);
extern /* private static */ void Monocle_Engine_set_Instance__Monocle_Engine(Monocle_Engine* value);
extern /* public static */ Microsoft_Xna_Framework_GraphicsDeviceManager* Monocle_Engine_get_Graphics(void);
extern /* private static */ void Monocle_Engine_set_Graphics__Microsoft_Xna_Framework_GraphicsDeviceManager(Microsoft_Xna_Framework_GraphicsDeviceManager* value);
extern /* public static */ Monocle_Commands* Monocle_Engine_get_Commands(void);
extern /* private static */ void Monocle_Engine_set_Commands__Monocle_Commands(Monocle_Commands* value);
extern /* public static */ Monocle_Pooler* Monocle_Engine_get_Pooler(void);
extern /* private static */ void Monocle_Engine_set_Pooler__Monocle_Pooler(Monocle_Pooler* value);
extern /* public static */ int32_t Monocle_Engine_get_Width(void);
extern /* private static */ void Monocle_Engine_set_Width__System_Int32(int32_t value);
extern /* public static */ int32_t Monocle_Engine_get_Height(void);
extern /* private static */ void Monocle_Engine_set_Height__System_Int32(int32_t value);
extern /* public static */ int32_t Monocle_Engine_get_ViewWidth(void);
extern /* private static */ void Monocle_Engine_set_ViewWidth__System_Int32(int32_t value);
extern /* public static */ int32_t Monocle_Engine_get_ViewHeight(void);
extern /* private static */ void Monocle_Engine_set_ViewHeight__System_Int32(int32_t value);
extern /* public static */ int32_t Monocle_Engine_get_ViewPadding(void);
extern /* public static */ void Monocle_Engine_set_ViewPadding__System_Int32(int32_t value);
extern /* public static */ float Monocle_Engine_get_DeltaTime(void);
extern /* private static */ void Monocle_Engine_set_DeltaTime__System_Single(float value);
extern /* public static */ float Monocle_Engine_get_RawDeltaTime(void);
extern /* private static */ void Monocle_Engine_set_RawDeltaTime__System_Single(float value);
extern /* public static */ uint64_t Monocle_Engine_get_FrameCounter(void);
extern /* private static */ void Monocle_Engine_set_FrameCounter__System_UInt64(uint64_t value);
extern /* public static */ System_String* Monocle_Engine_get_ContentDirectory(void);
extern /* public static */ Monocle_Scene* Monocle_Engine_get_Scene(void);
extern /* public static */ void Monocle_Engine_set_Scene__Monocle_Scene(Monocle_Scene* value);
extern /* public static */ Microsoft_Xna_Framework_Graphics_Viewport Monocle_Engine_get_Viewport(void);
extern /* private static */ void Monocle_Engine_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(Microsoft_Xna_Framework_Graphics_Viewport value);
extern /* public */ void Monocle_Engine__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_String_System_Boolean_System_Boolean(Monocle_Engine* this__, int32_t width, int32_t height, int32_t windowWidth, int32_t windowHeight, System_String* windowTitle, bool fullscreen, bool vsync);
extern /* protected virtual */ void Monocle_Engine_OnClientSizeChanged__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* e);
extern /* protected virtual */ void Monocle_Engine_OnGraphicsReset__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* e);
extern /* protected virtual */ void Monocle_Engine_OnGraphicsCreate__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* e);
extern /* protected override */ void Monocle_Engine_OnActivated__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* args);
extern /* protected override */ void Monocle_Engine_OnDeactivated__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* args);
extern /* protected override */ void Monocle_Engine_Initialize(Monocle_Engine* this__);
extern /* protected override */ void Monocle_Engine_LoadContent(Monocle_Engine* this__);
extern /* protected override */ void Monocle_Engine_UnloadContent(Monocle_Engine* this__);
extern /* public static */ void Monocle_Engine_Prof__System_String_System_Int64(System_String* key, int64_t us);
extern /* private static */ int64_t Monocle_Engine_ProfAvg__System_Int64_System_Int32(int64_t sum, int32_t n);
extern /* private static */ void Monocle_Engine_ProfDump(void);
extern /* protected override */ void Monocle_Engine_OnBeginFrame(Monocle_Engine* this__);
extern /* protected override */ void Monocle_Engine_Update__Microsoft_Xna_Framework_GameTime(Monocle_Engine* this__, Microsoft_Xna_Framework_GameTime* gameTime);
extern /* protected override */ void Monocle_Engine_Draw__Microsoft_Xna_Framework_GameTime(Monocle_Engine* this__, Microsoft_Xna_Framework_GameTime* gameTime);
extern /* protected virtual */ void Monocle_Engine_RenderCore(Monocle_Engine* this__);
extern /* protected override */ void Monocle_Engine_OnExiting__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* args);
extern /* public */ void Monocle_Engine_RunWithLogging(Monocle_Engine* this__);
extern /* protected virtual */ void Monocle_Engine_OnSceneTransition__Monocle_Scene_Monocle_Scene(Monocle_Engine* this__, Monocle_Scene* from, Monocle_Scene* to);
extern /* public static */ void Monocle_Engine_SetWindowed__System_Int32_System_Int32(int32_t width, int32_t height);
extern /* public static */ void Monocle_Engine_SetFullscreen(void);
extern /* private */ void Monocle_Engine_UpdateView(Monocle_Engine* this__);

#endif

#ifdef __cplusplus
}
#endif
