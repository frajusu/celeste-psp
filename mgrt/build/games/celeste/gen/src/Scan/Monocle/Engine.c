// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Engine

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Engine

extern int32_t* Monocle_Engine_viewPadding_HANDLER__(void);
/* private static */ #define Monocle_Engine_viewPadding_REF__ (Monocle_Engine_viewPadding_HANDLER__())

extern bool* Monocle_Engine_resizing_HANDLER__(void);
/* private static */ #define Monocle_Engine_resizing_REF__ (Monocle_Engine_resizing_HANDLER__())

extern System_String** Monocle_Engine_AssemblyDirectory_HANDLER__(void);
/* private static */ #define Monocle_Engine_AssemblyDirectory_REF__ (Monocle_Engine_AssemblyDirectory_HANDLER__())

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

extern /* private static */ void Monocle_Engine_set_Instance__Monocle_Engine(Monocle_Engine* value);
extern /* private static */ void Monocle_Engine_set_Graphics__Microsoft_Xna_Framework_GraphicsDeviceManager(Microsoft_Xna_Framework_GraphicsDeviceManager* value);
extern /* private static */ void Monocle_Engine_set_Commands__Monocle_Commands(Monocle_Commands* value);
extern /* private static */ void Monocle_Engine_set_Pooler__Monocle_Pooler(Monocle_Pooler* value);
extern /* private static */ void Monocle_Engine_set_Width__System_Int32(int32_t value);
extern /* private static */ void Monocle_Engine_set_Height__System_Int32(int32_t value);
extern /* private static */ void Monocle_Engine_set_ViewWidth__System_Int32(int32_t value);
extern /* private static */ void Monocle_Engine_set_ViewHeight__System_Int32(int32_t value);
extern /* private static */ void Monocle_Engine_set_DeltaTime__System_Single(float value);
extern /* private static */ void Monocle_Engine_set_RawDeltaTime__System_Single(float value);
extern /* private static */ void Monocle_Engine_set_FrameCounter__System_UInt64(uint64_t value);
extern /* private static */ void Monocle_Engine_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(Microsoft_Xna_Framework_Graphics_Viewport value);
extern /* private static */ int64_t Monocle_Engine_ProfAvg__System_Int64_System_Int32(int64_t sum, int32_t n);
extern /* private static */ void Monocle_Engine_ProfDump(void);
extern /* private */ void Monocle_Engine_UpdateView(Monocle_Engine* this__);
static void Monocle_Engine__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Engine_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Engine_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* OverloadGameLoop;
    System_String* AssemblyDirectory;
    Monocle_Engine* _Instance_k__BackingField;
    Microsoft_Xna_Framework_GraphicsDeviceManager* _Graphics_k__BackingField;
    Monocle_Commands* _Commands_k__BackingField;
    Monocle_Pooler* _Pooler_k__BackingField;
    il2c_arraytype(System_String)* __profName;
    il2c_arraytype(System_Int64)* __profSum;
    il2c_arraytype(System_Int64)* __profMax;
    il2c_arraytype(System_Int32)* __profCnt;
} Monocle_Engine_STATIC_FIELDS__ = { NULL, 10, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Monocle_Engine_viewPadding = 0;
static bool Monocle_Engine_resizing = false;
static float Monocle_Engine_TimeRate = 0.0f;
static float Monocle_Engine_TimeRateB = 0.0f;
static float Monocle_Engine_FreezeTimer = 0.0f;
static bool Monocle_Engine_DashAssistFreeze = false;
static bool Monocle_Engine_DashAssistFreezePress = false;
static int32_t Monocle_Engine_FPS = 0;
static bool Monocle_Engine_PspLog = false;
static Microsoft_Xna_Framework_Color Monocle_Engine_ClearColor = { };
static bool Monocle_Engine_ExitOnEscapeKeypress = false;
static Microsoft_Xna_Framework_Matrix Monocle_Engine_ScreenMatrix = { };
static int32_t Monocle_Engine__Width_k__BackingField = 0;
static int32_t Monocle_Engine__Height_k__BackingField = 0;
static int32_t Monocle_Engine__ViewWidth_k__BackingField = 0;
static int32_t Monocle_Engine__ViewHeight_k__BackingField = 0;
static float Monocle_Engine__DeltaTime_k__BackingField = 0.0f;
static float Monocle_Engine__RawDeltaTime_k__BackingField = 0.0f;
static uint64_t Monocle_Engine__FrameCounter_k__BackingField = 0;
static Microsoft_Xna_Framework_Graphics_Viewport Monocle_Engine__Viewport_k__BackingField = { };
static int64_t Monocle_Engine_DgBeforeUs = 0;
static int64_t Monocle_Engine_DgClearUs = 0;
static int64_t Monocle_Engine_DgSceneUs = 0;
static int64_t Monocle_Engine_DgAfterUs = 0;
static int64_t Monocle_Engine_DgBaseDrawUs = 0;
static int32_t Monocle_Engine___profN = 0;
static int32_t Monocle_Engine___pUpdN = 0;
static int32_t Monocle_Engine___pDrwN = 0;
static int64_t Monocle_Engine___pUpdSum = 0;
static int64_t Monocle_Engine___pUpdMax = 0;
static int64_t Monocle_Engine___pScnSum = 0;
static int64_t Monocle_Engine___pScnMax = 0;
static int64_t Monocle_Engine___pTrSum = 0;
static int64_t Monocle_Engine___pTrMax = 0;
static int64_t Monocle_Engine___pBaseUpdSum = 0;
static int64_t Monocle_Engine___pBaseUpdMax = 0;
static int64_t Monocle_Engine___pDrwSum = 0;
static int64_t Monocle_Engine___pDrwMax = 0;
static int64_t Monocle_Engine___pCoreSum = 0;
static int64_t Monocle_Engine___pCoreMax = 0;
static int64_t Monocle_Engine___pBeforeSum = 0;
static int64_t Monocle_Engine___pBeforeMax = 0;
static int64_t Monocle_Engine___pClearSum = 0;
static int64_t Monocle_Engine___pClearMax = 0;
static int64_t Monocle_Engine___pSceneSum = 0;
static int64_t Monocle_Engine___pSceneMax = 0;
static int64_t Monocle_Engine___pAfterSum = 0;
static int64_t Monocle_Engine___pAfterMax = 0;
static int64_t Monocle_Engine___pBaseDrawSum = 0;
static int64_t Monocle_Engine___pBaseDrawMax = 0;
static int64_t Monocle_Engine___pCmdSum = 0;
static int64_t Monocle_Engine___pCmdMax = 0;
static int64_t Monocle_Engine___pWinStart = 0;
static int32_t Monocle_Engine___texSweep = 0;
static int64_t Monocle_Engine___frmUpdUs = 0;
static int32_t Monocle_Engine___memReportN = 0;
static bool Monocle_Engine___pspLogInit = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Engine__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__, &Monocle_Engine_STATIC_FIELDS__, Monocle_Engine__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Action** Monocle_Engine_OverloadGameLoop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__.OverloadGameLoop;
}

int32_t* Monocle_Engine_viewPadding_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_viewPadding;
}

bool* Monocle_Engine_resizing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_resizing;
}

float* Monocle_Engine_TimeRate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_TimeRate;
}

float* Monocle_Engine_TimeRateB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_TimeRateB;
}

float* Monocle_Engine_FreezeTimer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_FreezeTimer;
}

bool* Monocle_Engine_DashAssistFreeze_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_DashAssistFreeze;
}

bool* Monocle_Engine_DashAssistFreezePress_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_DashAssistFreezePress;
}

int32_t* Monocle_Engine_FPS_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_FPS;
}

bool* Monocle_Engine_PspLog_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_PspLog;
}

System_String** Monocle_Engine_AssemblyDirectory_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__.AssemblyDirectory;
}

Microsoft_Xna_Framework_Color* Monocle_Engine_ClearColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_ClearColor;
}

bool* Monocle_Engine_ExitOnEscapeKeypress_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_ExitOnEscapeKeypress;
}

Microsoft_Xna_Framework_Matrix* Monocle_Engine_ScreenMatrix_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_ScreenMatrix;
}

Monocle_Engine** Monocle_Engine__Instance_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__._Instance_k__BackingField;
}

Microsoft_Xna_Framework_GraphicsDeviceManager** Monocle_Engine__Graphics_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__._Graphics_k__BackingField;
}

Monocle_Commands** Monocle_Engine__Commands_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__._Commands_k__BackingField;
}

Monocle_Pooler** Monocle_Engine__Pooler_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__._Pooler_k__BackingField;
}

int32_t* Monocle_Engine__Width_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__Width_k__BackingField;
}

int32_t* Monocle_Engine__Height_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__Height_k__BackingField;
}

int32_t* Monocle_Engine__ViewWidth_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__ViewWidth_k__BackingField;
}

int32_t* Monocle_Engine__ViewHeight_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__ViewHeight_k__BackingField;
}

float* Monocle_Engine__DeltaTime_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__DeltaTime_k__BackingField;
}

float* Monocle_Engine__RawDeltaTime_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__RawDeltaTime_k__BackingField;
}

uint64_t* Monocle_Engine__FrameCounter_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__FrameCounter_k__BackingField;
}

Microsoft_Xna_Framework_Graphics_Viewport* Monocle_Engine__Viewport_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine__Viewport_k__BackingField;
}

int64_t* Monocle_Engine_DgBeforeUs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_DgBeforeUs;
}

int64_t* Monocle_Engine_DgClearUs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_DgClearUs;
}

int64_t* Monocle_Engine_DgSceneUs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_DgSceneUs;
}

int64_t* Monocle_Engine_DgAfterUs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_DgAfterUs;
}

int64_t* Monocle_Engine_DgBaseDrawUs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_DgBaseDrawUs;
}

int32_t* Monocle_Engine___profN_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___profN;
}

il2c_arraytype(System_String)** Monocle_Engine___profName_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__.__profName;
}

il2c_arraytype(System_Int64)** Monocle_Engine___profSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__.__profSum;
}

il2c_arraytype(System_Int64)** Monocle_Engine___profMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__.__profMax;
}

il2c_arraytype(System_Int32)** Monocle_Engine___profCnt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine_STATIC_FIELDS__.__profCnt;
}

int32_t* Monocle_Engine___pUpdN_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pUpdN;
}

int32_t* Monocle_Engine___pDrwN_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pDrwN;
}

int64_t* Monocle_Engine___pUpdSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pUpdSum;
}

int64_t* Monocle_Engine___pUpdMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pUpdMax;
}

int64_t* Monocle_Engine___pScnSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pScnSum;
}

int64_t* Monocle_Engine___pScnMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pScnMax;
}

int64_t* Monocle_Engine___pTrSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pTrSum;
}

int64_t* Monocle_Engine___pTrMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pTrMax;
}

int64_t* Monocle_Engine___pBaseUpdSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pBaseUpdSum;
}

int64_t* Monocle_Engine___pBaseUpdMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pBaseUpdMax;
}

int64_t* Monocle_Engine___pDrwSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pDrwSum;
}

int64_t* Monocle_Engine___pDrwMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pDrwMax;
}

int64_t* Monocle_Engine___pCoreSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pCoreSum;
}

int64_t* Monocle_Engine___pCoreMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pCoreMax;
}

int64_t* Monocle_Engine___pBeforeSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pBeforeSum;
}

int64_t* Monocle_Engine___pBeforeMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pBeforeMax;
}

int64_t* Monocle_Engine___pClearSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pClearSum;
}

int64_t* Monocle_Engine___pClearMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pClearMax;
}

int64_t* Monocle_Engine___pSceneSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pSceneSum;
}

int64_t* Monocle_Engine___pSceneMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pSceneMax;
}

int64_t* Monocle_Engine___pAfterSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pAfterSum;
}

int64_t* Monocle_Engine___pAfterMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pAfterMax;
}

int64_t* Monocle_Engine___pBaseDrawSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pBaseDrawSum;
}

int64_t* Monocle_Engine___pBaseDrawMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pBaseDrawMax;
}

int64_t* Monocle_Engine___pCmdSum_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pCmdSum;
}

int64_t* Monocle_Engine___pCmdMax_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pCmdMax;
}

int64_t* Monocle_Engine___pWinStart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pWinStart;
}

int32_t* Monocle_Engine___texSweep_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___texSweep;
}

int64_t* Monocle_Engine___frmUpdUs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___frmUpdUs;
}

int32_t* Monocle_Engine___memReportN_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___memReportN;
}

bool* Monocle_Engine___pspLogInit_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Engine_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Engine__TryIntialize__();
    }
    return &Monocle_Engine___pspLogInit;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Engine

///////////////////////////////////////
// [3] Monocle.Engine.get_Instance()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_get_Instance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
} Monocle_Engine_get_Instance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Engine* Monocle_Engine_get_Instance(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_get_Instance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Engine__Instance_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Instance(Monocle.Engine)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_set_Instance__Monocle_Engine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
} Monocle_Engine_set_Instance__Monocle_Engine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Instance__Monocle_Engine(Monocle_Engine* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_set_Instance__Monocle_Engine_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Engine__Instance_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.get_Graphics()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_get_Graphics_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Monocle_Engine_get_Graphics_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_GraphicsDeviceManager* Monocle_Engine_get_Graphics(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_get_Graphics_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Engine__Graphics_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Graphics(Microsoft.Xna.Framework.GraphicsDeviceManager)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_set_Graphics__Microsoft_Xna_Framework_GraphicsDeviceManager_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
} Monocle_Engine_set_Graphics__Microsoft_Xna_Framework_GraphicsDeviceManager_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Graphics__Microsoft_Xna_Framework_GraphicsDeviceManager(Microsoft_Xna_Framework_GraphicsDeviceManager* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_set_Graphics__Microsoft_Xna_Framework_GraphicsDeviceManager_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Engine__Graphics_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.get_Commands()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_get_Commands_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
} Monocle_Engine_get_Commands_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Commands* Monocle_Engine_get_Commands(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_get_Commands_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Engine__Commands_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Commands(Monocle.Commands)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_set_Commands__Monocle_Commands_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
} Monocle_Engine_set_Commands__Monocle_Commands_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Commands__Monocle_Commands(Monocle_Commands* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_set_Commands__Monocle_Commands_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Engine__Commands_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.get_Pooler()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_get_Pooler_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Pooler* stack0_0__;
} Monocle_Engine_get_Pooler_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pooler* Monocle_Engine_get_Pooler(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_get_Pooler_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Engine__Pooler_k__BackingField_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Pooler(Monocle.Pooler)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_set_Pooler__Monocle_Pooler_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Pooler* stack0_0__;
} Monocle_Engine_set_Pooler__Monocle_Pooler_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Pooler__Monocle_Pooler(Monocle_Pooler* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_set_Pooler__Monocle_Pooler_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    *Monocle_Engine__Pooler_k__BackingField_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.get_Width()

//-------------------
// [3-2] Function body:

int32_t Monocle_Engine_get_Width(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__Width_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Width(System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Width__System_Int32(int32_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__Width_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.get_Height()

//-------------------
// [3-2] Function body:

int32_t Monocle_Engine_get_Height(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__Height_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Height(System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Height__System_Int32(int32_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__Height_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.get_ViewWidth()

//-------------------
// [3-2] Function body:

int32_t Monocle_Engine_get_ViewWidth(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__ViewWidth_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_ViewWidth(System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_ViewWidth__System_Int32(int32_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__ViewWidth_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.get_ViewHeight()

//-------------------
// [3-2] Function body:

int32_t Monocle_Engine_get_ViewHeight(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__ViewHeight_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_ViewHeight(System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_ViewHeight__System_Int32(int32_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__ViewHeight_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.get_ViewPadding()

//-------------------
// [3-2] Function body:

int32_t Monocle_Engine_get_ViewPadding(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_viewPadding_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_ViewPadding(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_set_ViewPadding__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_1__;
} Monocle_Engine_set_ViewPadding__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_ViewPadding__System_Int32(int32_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_set_ViewPadding__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine_viewPadding_REF__ = stack0_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Instance();
    Monocle_Engine_UpdateView(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.get_DeltaTime()

//-------------------
// [3-2] Function body:

float Monocle_Engine_get_DeltaTime(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__DeltaTime_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_DeltaTime(System.Single)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_DeltaTime__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__DeltaTime_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.get_RawDeltaTime()

//-------------------
// [3-2] Function body:

float Monocle_Engine_get_RawDeltaTime(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__RawDeltaTime_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_RawDeltaTime(System.Single)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_RawDeltaTime__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__RawDeltaTime_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.get_FrameCounter()

//-------------------
// [3-2] Function body:

uint64_t Monocle_Engine_get_FrameCounter(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__FrameCounter_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_FrameCounter(System.UInt64)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_FrameCounter__System_UInt64(uint64_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__FrameCounter_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.get_ContentDirectory()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_get_ContentDirectory_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Monocle_Engine* stack1_0__;
    Microsoft_Xna_Framework_Content_ContentManager* stack1_1__;
    System_String* stack1_2__;
} Monocle_Engine_get_ContentDirectory_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Engine_get_ContentDirectory(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_get_ContentDirectory_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Engine_AssemblyDirectory_REF__;
    frame__.stack1_0__ = Monocle_Engine_get_Instance();
    frame__.stack1_1__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack1_0__);
    frame__.stack1_2__ = Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory(frame__.stack1_1__);
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.get_Scene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_get_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Scene* stack0_1__;
} Monocle_Engine_get_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Scene* Monocle_Engine_get_Scene(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_get_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Instance();
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Scene(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_set_Scene__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Scene* stack1_0__;
} Monocle_Engine_set_Scene__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Scene__Monocle_Scene(Monocle_Scene* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_set_Scene__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Instance();
    frame__.stack1_0__ = value;
    frame__.stack0_0__->nextScene = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.get_Viewport()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Viewport Monocle_Engine_get_Viewport(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine__Viewport_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Engine.set_Viewport(Microsoft.Xna.Framework.Graphics.Viewport)

//-------------------
// [3-2] Function body:

void Monocle_Engine_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(Microsoft_Xna_Framework_Graphics_Viewport value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Monocle_Engine__Viewport_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine..ctor(System.Int32,System.Int32,System.Int32,System.Int32,System.String,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_String_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* title;
    System_String* local1__;
    Monocle_Engine* stack0_0__;
    Microsoft_Xna_Framework_GameWindow* stack0_1__;
    System_String* stack0_2__;
    Microsoft_Xna_Framework_Game* stack0_5__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_6__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_8__;
    System_String* stack1_1__;
    Monocle_Engine* stack1_4__;
    System_EventHandler_EventArgs_* stack1_5__;
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack1_7__;
    System_String* stack2_0__;
    Monocle_Engine* stack2_1__;
} Monocle_Engine__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_String_System_Boolean_System_Boolean(Monocle_Engine* this__, int32_t width, int32_t height, int32_t windowWidth, int32_t windowHeight, System_String* windowTitle, bool fullscreen, bool vsync)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    bool stack0_7__;
    System_TimeSpan stack1_0__;
    int32_t stack1_2__;
    int64_t stack1_3__;
    bool stack1_6__;
    Microsoft_Xna_Framework_Graphics_DisplayMode stack1_8__;
    Microsoft_Xna_Framework_Graphics_DisplayMode* stack1_9__;
    double stack1_10__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = *System_TimeSpan_Zero_REF__;
    frame__.stack0_0__->counterElapsed = stack1_0__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game__ctor((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_Engine_set_Instance__Monocle_Engine(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    frame__.stack1_1__ = windowTitle;
    frame__.stack2_0__ = frame__.stack1_1__;
    frame__.local1__ = frame__.stack2_0__;
    Microsoft_Xna_Framework_GameWindow_set_Title__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.title = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.title;
    frame__.stack0_0__->Title = frame__.stack1_1__;
    stack0_3__ = width;
    Monocle_Engine_set_Width__System_Int32(stack0_3__);
    stack0_3__ = height;
    Monocle_Engine_set_Height__System_Int32(stack0_3__);
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    *Monocle_Engine_ClearColor_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack1_3__ = (int64_t)stack1_2__;
    memset(&stack1_0__, 0x00, sizeof(System_TimeSpan));
    System_TimeSpan__ctor__System_Int64(&stack1_0__, stack1_3__);
    Microsoft_Xna_Framework_Game_set_InactiveSleepTime__System_TimeSpan((Microsoft_Xna_Framework_Game*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = (Microsoft_Xna_Framework_Game*)frame__.stack0_0__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_GraphicsDeviceManager);
    Microsoft_Xna_Framework_GraphicsDeviceManager__ctor__Microsoft_Xna_Framework_Game(frame__.stack0_6__, frame__.stack0_5__);
    Monocle_Engine_set_Graphics__Microsoft_Xna_Framework_GraphicsDeviceManager(frame__.stack0_6__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack2_2__ = (intptr_t)frame__.stack2_1__->vptr0__->OnGraphicsReset__System_Object_System_EventArgs;
    frame__.stack1_5__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack1_4__, stack2_2__);
    Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceReset__System_EventHandler_EventArgs_(frame__.stack0_6__, frame__.stack1_5__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack2_2__ = (intptr_t)frame__.stack2_1__->vptr0__->OnGraphicsCreate__System_Object_System_EventArgs;
    frame__.stack1_5__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack1_4__, stack2_2__);
    Microsoft_Xna_Framework_GraphicsDeviceManager_add_DeviceCreated__System_EventHandler_EventArgs_(frame__.stack0_6__, frame__.stack1_5__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_6__ = vsync;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_SynchronizeWithVerticalRetrace__System_Boolean(frame__.stack0_6__, stack1_6__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = 0;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferMultiSampling__System_Boolean(frame__.stack0_6__, (bool)stack1_2__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = 1;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_GraphicsProfile__Microsoft_Xna_Framework_Graphics_GraphicsProfile(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_GraphicsProfile)stack1_2__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = 0;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferFormat__Microsoft_Xna_Framework_Graphics_SurfaceFormat(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SurfaceFormat)stack1_2__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = 3;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredDepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_DepthFormat)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    stack1_2__ = 1;
    Microsoft_Xna_Framework_GameWindow_set_AllowUserResizing__System_Boolean(frame__.stack0_1__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack2_2__ = (intptr_t)frame__.stack2_1__->vptr0__->OnClientSizeChanged__System_Object_System_EventArgs;
    frame__.stack1_5__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack1_4__, stack2_2__);
    Microsoft_Xna_Framework_GameWindow_add_ClientSizeChanged__System_EventHandler_EventArgs_(frame__.stack0_1__, frame__.stack1_5__);
    stack0_7__ = fullscreen;
    if (stack0_7__ == false) goto IL_0135;
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack1_7__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter();
    stack1_8__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(frame__.stack1_7__);
    local2__ = stack1_8__;
    stack1_9__ = &local2__;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(stack1_9__);
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(frame__.stack0_6__, stack1_2__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    frame__.stack1_7__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter();
    stack1_8__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(frame__.stack1_7__);
    local2__ = stack1_8__;
    stack1_9__ = &local2__;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(stack1_9__);
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(frame__.stack0_6__, stack1_2__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = 1;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean(frame__.stack0_6__, (bool)stack1_2__);
    goto IL_0157;
IL_0135:
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = windowWidth;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(frame__.stack0_6__, stack1_2__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = windowHeight;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(frame__.stack0_6__, stack1_2__);
    frame__.stack0_6__ = Monocle_Engine_get_Graphics();
    stack1_2__ = 0;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean(frame__.stack0_6__, (bool)stack1_2__);
IL_0157:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string312__;
    Microsoft_Xna_Framework_Content_ContentManager_set_RootDirectory__System_String(frame__.stack0_8__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    Microsoft_Xna_Framework_Game_set_IsMouseVisible__System_Boolean((Microsoft_Xna_Framework_Game*)frame__.stack0_0__, (bool)stack1_2__);
    stack0_3__ = 1;
    *Monocle_Engine_ExitOnEscapeKeypress_REF__ = (bool)stack0_3__;
    stack0_3__ = 3;
    System_Runtime_GCSettings_set_LatencyMode__System_Runtime_GCLatencyMode((System_Runtime_GCLatencyMode)stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_10__ = 60.0;
    stack1_0__ = System_TimeSpan_FromMilliseconds__System_Double(stack1_10__);
    Microsoft_Xna_Framework_Game_set_MaxElapsedTime__System_TimeSpan((Microsoft_Xna_Framework_Game*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnClientSizeChanged(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_OnClientSizeChanged__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Microsoft_Xna_Framework_GameWindow* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_5__;
    Monocle_Engine* stack1_1__;
    Microsoft_Xna_Framework_GameWindow* stack1_2__;
} Monocle_Engine_OnClientSizeChanged__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnClientSizeChanged__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    int32_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_OnClientSizeChanged__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    stack0_2__ = Microsoft_Xna_Framework_GameWindow_get_ClientBounds(frame__.stack0_1__);
    stack0_3__ = stack0_2__.Width;
    stack1_0__ = 0;
    if (stack0_3__ <= stack1_0__) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    stack0_2__ = Microsoft_Xna_Framework_GameWindow_get_ClientBounds(frame__.stack0_1__);
    stack0_3__ = stack0_2__.Height;
    stack1_0__ = 0;
    if (stack0_3__ <= stack1_0__) goto IL_0073;
    stack0_4__ = *Monocle_Engine_resizing_REF__;
    if (stack0_4__ != false) goto IL_0073;
    stack0_3__ = 1;
    *Monocle_Engine_resizing_REF__ = (bool)stack0_3__;
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_GameWindow_get_ClientBounds(frame__.stack1_2__);
    stack1_0__ = stack1_3__.Width;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_GameWindow_get_ClientBounds(frame__.stack1_2__);
    stack1_0__ = stack1_3__.Height;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    Monocle_Engine_UpdateView(frame__.stack0_0__);
    stack0_3__ = 0;
    *Monocle_Engine_resizing_REF__ = (bool)stack0_3__;
IL_0073:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnGraphicsReset(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_OnGraphicsReset__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Engine* stack1_0__;
    Monocle_Scene* stack1_1__;
} Monocle_Engine_OnGraphicsReset__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnGraphicsReset__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_OnGraphicsReset__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Engine_UpdateView(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    frame__.stack0_1__->vptr0__->HandleGraphicsReset(frame__.stack0_1__);
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nextScene;
    if (frame__.stack0_1__ == NULL) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nextScene;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->scene;
    if (frame__.stack0_1__ == frame__.stack1_1__) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nextScene;
    frame__.stack0_1__->vptr0__->HandleGraphicsReset(frame__.stack0_1__);
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnGraphicsCreate(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_OnGraphicsCreate__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Engine* stack1_0__;
    Monocle_Scene* stack1_1__;
} Monocle_Engine_OnGraphicsCreate__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnGraphicsCreate__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_OnGraphicsCreate__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Engine_UpdateView(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    frame__.stack0_1__->vptr0__->HandleGraphicsCreate(frame__.stack0_1__);
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nextScene;
    if (frame__.stack0_1__ == NULL) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nextScene;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->scene;
    if (frame__.stack0_1__ == frame__.stack1_1__) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nextScene;
    frame__.stack0_1__->vptr0__->HandleGraphicsCreate(frame__.stack0_1__);
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnActivated(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_OnActivated__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Object* stack1_0__;
    System_EventArgs* stack2_0__;
} Monocle_Engine_OnActivated__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnActivated__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* args)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_OnActivated__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = sender;
    frame__.stack2_0__ = args;
    Microsoft_Xna_Framework_Game_OnActivated__System_Object_System_EventArgs((Microsoft_Xna_Framework_Game*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    if (frame__.stack0_1__ == NULL) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    frame__.stack0_1__->vptr0__->GainFocus(frame__.stack0_1__);
IL_001b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnDeactivated(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_OnDeactivated__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Object* stack1_0__;
    System_EventArgs* stack2_0__;
} Monocle_Engine_OnDeactivated__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnDeactivated__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* args)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_OnDeactivated__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = sender;
    frame__.stack2_0__ = args;
    Microsoft_Xna_Framework_Game_OnDeactivated__System_Object_System_EventArgs((Microsoft_Xna_Framework_Game*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    if (frame__.stack0_1__ == NULL) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->scene;
    frame__.stack0_1__->vptr0__->LoseFocus(frame__.stack0_1__);
IL_001b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Monocle_Pooler* stack0_1__;
    Monocle_Commands* stack0_2__;
} Monocle_Engine_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_Initialize(Monocle_Engine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_Initialize((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    Monocle_MInput_Initialize();
    Monocle_Tracker_Initialize();
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_Pooler);
    Monocle_Pooler__ctor(frame__.stack0_1__);
    Monocle_Engine_set_Pooler__Monocle_Pooler(frame__.stack0_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_Commands);
    Monocle_Commands__ctor(frame__.stack0_2__);
    Monocle_Engine_set_Commands__Monocle_Commands(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.LoadContent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_LoadContent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
} Monocle_Engine_LoadContent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_LoadContent(Monocle_Engine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_LoadContent_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_LoadContent((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    Monocle_VirtualContent_Reload();
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    Monocle_Draw_Initialize__Microsoft_Xna_Framework_Graphics_GraphicsDevice(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.UnloadContent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_UnloadContent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
} Monocle_Engine_UnloadContent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_UnloadContent(Monocle_Engine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_UnloadContent_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_UnloadContent((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    Monocle_VirtualContent_Unload();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.Prof(System.String,System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_Prof__System_String_System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_2__;
    il2c_arraytype(System_Int64)* stack0_3__;
    il2c_arraytype(System_Int32)* stack0_4__;
    System_String* stack0_5__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack1_3__;
    il2c_arraytype(System_Int64)* stack1_7__;
    System_String* stack2_0__;
} Monocle_Engine_Prof__System_String_System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_Prof__System_String_System_Int64(System_String* key, int64_t us)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t* stack0_6__;
    int32_t* stack0_7__;
    int64_t stack0_8__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int64_t* stack1_4__;
    int64_t stack1_5__;
    int32_t* stack1_6__;
    int64_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_Prof__System_String_System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0052;
IL_000c:
    frame__.stack0_2__ = *Monocle_Engine___profName_REF__;
    stack1_0__ = i;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    frame__.stack1_3__ = key;
    stack0_0__ = (frame__.stack0_5__ == frame__.stack1_3__); /* Port (PSP): keys are cached string instances; pointer compare */
    if (stack0_0__ == false) goto IL_004e;
    frame__.stack0_3__ = *Monocle_Engine___profSum_REF__;
    stack1_0__ = i;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_3__, int64_t, stack1_0__);
    stack1_4__ = stack0_6__;
    stack1_5__ = *stack1_4__;
    stack2_1__ = us;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_6__ = stack1_5__;
    frame__.stack0_4__ = *Monocle_Engine___profCnt_REF__;
    stack1_0__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_4__, int32_t, stack1_0__);
    stack1_6__ = stack0_7__;
    stack1_0__ = *stack1_6__;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    *stack0_7__ = stack1_0__;
    stack0_8__ = us;
    frame__.stack1_7__ = *Monocle_Engine___profMax_REF__;
    stack2_2__ = i;
    stack1_5__ = il2c_array_item(frame__.stack1_7__, int64_t, stack2_2__);
    if (stack0_8__ <= stack1_5__) goto IL_004d;
    frame__.stack0_3__ = *Monocle_Engine___profMax_REF__;
    stack1_0__ = i;
    stack2_1__ = us;
    il2c_array_item(frame__.stack0_3__, System_Int64, stack1_0__) = stack2_1__;
IL_004d:
    il2c_return_unlink(&frame__);
IL_004e:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0052:
    stack0_1__ = i;
    stack1_0__ = *Monocle_Engine___profN_REF__;
    if (stack0_1__ < stack1_0__) goto IL_000c;
    stack0_1__ = *Monocle_Engine___profN_REF__;
    frame__.stack1_1__ = *Monocle_Engine___profName_REF__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_1__ >= stack1_0__) goto IL_00a4;
    frame__.stack0_2__ = *Monocle_Engine___profName_REF__;
    stack1_0__ = *Monocle_Engine___profN_REF__;
    frame__.stack2_0__ = key;
    il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__) = frame__.stack2_0__;
    frame__.stack0_3__ = *Monocle_Engine___profSum_REF__;
    stack1_0__ = *Monocle_Engine___profN_REF__;
    stack2_1__ = us;
    il2c_array_item(frame__.stack0_3__, System_Int64, stack1_0__) = stack2_1__;
    frame__.stack0_3__ = *Monocle_Engine___profMax_REF__;
    stack1_0__ = *Monocle_Engine___profN_REF__;
    stack2_1__ = us;
    il2c_array_item(frame__.stack0_3__, System_Int64, stack1_0__) = stack2_1__;
    frame__.stack0_4__ = *Monocle_Engine___profCnt_REF__;
    stack1_0__ = *Monocle_Engine___profN_REF__;
    stack2_2__ = 1;
    il2c_array_item(frame__.stack0_4__, System_Int32, stack1_0__) = stack2_2__;
    stack0_1__ = *Monocle_Engine___profN_REF__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    *Monocle_Engine___profN_REF__ = stack0_1__;
IL_00a4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.ProfAvg(System.Int64,System.Int32)

//-------------------
// [3-2] Function body:

int64_t Monocle_Engine_ProfAvg__System_Int64_System_Int32(int64_t sum, int32_t n)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = n;
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_0007;
    stack0_0__ = 0;
    stack0_1__ = (int64_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
IL_0007:
    stack0_1__ = sum;
    stack1_0__ = n;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ / stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Engine.ProfDump()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_ProfDump_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* sc;
    Monocle_Scene* stack0_3__;
    System_String* stack0_4__;
    System_Type* stack0_5__;
    Monocle_EntityList* stack0_6__;
    il2c_arraytype(System_String)* stack0_7__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack3_0__;
    il2c_arraytype(System_String)* stack3_4__;
    il2c_arraytype(System_Int32)* stack3_5__;
    il2c_arraytype(System_Int64)* stack3_6__;
    il2c_arraytype(System_Int32)* stack4_2__;
} Monocle_Engine_ProfDump_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_ProfDump(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int64_t now = 0LL;
    int64_t win = 0LL;
    int32_t ent = 0;
    int64_t local4__ = 0LL;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    int64_t stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    int64_t stack3_1__;
    int64_t* stack3_2__;
    int32_t* stack3_3__;
    int32_t stack4_0__;
    int64_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_ProfDump_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_000e;
    stack0_1__ = 0;
    *Monocle_Engine___pUpdN_REF__ = stack0_1__;
    il2c_return_unlink(&frame__);
IL_000e:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_001e:
    now = stack0_2__;
    stack0_2__ = *Monocle_Engine___pWinStart_REF__;
    if (stack0_2__ != 0) goto IL_002a;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0031;
IL_002a:
    stack0_2__ = now;
    stack1_0__ = *Monocle_Engine___pWinStart_REF__;
    stack0_2__ = stack0_2__ - stack1_0__;
IL_0031:
    win = stack0_2__;
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    if (frame__.stack0_3__ != NULL) goto IL_0040;
    frame__.stack0_4__ = Scan_string313__;
    goto IL_004f;
IL_0040:
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    frame__.stack0_5__ = System_Object_GetType((System_Object*)frame__.stack0_3__);
    frame__.stack0_4__ = frame__.stack0_5__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack0_5__);
IL_004f:
    frame__.sc = frame__.stack0_4__;
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    if (frame__.stack0_3__ != NULL) goto IL_005a;
    stack0_1__ = 0;
    goto IL_0069;
IL_005a:
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    frame__.stack0_6__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    stack0_1__ = Monocle_EntityList_get_Count(frame__.stack0_6__);
IL_0069:
    ent = stack0_1__;
    stack0_1__ = 58;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string314__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 1;
    stack3_1__ = win;
    stack4_0__ = 1000;
    stack4_1__ = (int64_t)stack4_0__;
    stack3_1__ = stack3_1__ / stack4_1__;
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string315__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 3;
    stack3_3__ = &ent;
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string316__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 5;
    stack3_3__ = Monocle_Engine___pUpdN_REF__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string317__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 7;
    stack3_3__ = Monocle_Engine___pDrwN_REF__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string318__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 9;
    stack3_1__ = *Monocle_Engine___pUpdSum_REF__;
    stack4_0__ = *Monocle_Engine___pUpdN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 10;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 11;
    stack3_2__ = Monocle_Engine___pUpdMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 12;
    frame__.stack3_0__ = Scan_string319__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 13;
    stack3_1__ = *Monocle_Engine___pScnSum_REF__;
    stack4_0__ = *Monocle_Engine___pUpdN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 14;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 15;
    stack3_2__ = Monocle_Engine___pScnMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 16;
    frame__.stack3_0__ = Scan_string320__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 17;
    stack3_1__ = *Monocle_Engine___pTrSum_REF__;
    stack4_0__ = *Monocle_Engine___pUpdN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 18;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 19;
    stack3_2__ = Monocle_Engine___pTrMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 20;
    frame__.stack3_0__ = Scan_string321__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 21;
    stack3_1__ = *Monocle_Engine___pBaseUpdSum_REF__;
    stack4_0__ = *Monocle_Engine___pUpdN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 22;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 23;
    stack3_2__ = Monocle_Engine___pBaseUpdMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 24;
    frame__.stack3_0__ = Scan_string322__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 25;
    stack3_1__ = *Monocle_Engine___pDrwSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 26;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 27;
    stack3_2__ = Monocle_Engine___pDrwMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 28;
    frame__.stack3_0__ = Scan_string323__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 29;
    stack3_1__ = *Monocle_Engine___pCoreSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 30;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 31;
    stack3_2__ = Monocle_Engine___pCoreMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 32;
    frame__.stack3_0__ = Scan_string324__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 33;
    stack3_1__ = *Monocle_Engine___pBeforeSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 34;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 35;
    stack3_2__ = Monocle_Engine___pBeforeMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 36;
    frame__.stack3_0__ = Scan_string325__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 37;
    stack3_1__ = *Monocle_Engine___pClearSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 38;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 39;
    stack3_2__ = Monocle_Engine___pClearMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 40;
    frame__.stack3_0__ = Scan_string326__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 41;
    stack3_1__ = *Monocle_Engine___pSceneSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 42;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 43;
    stack3_2__ = Monocle_Engine___pSceneMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 44;
    frame__.stack3_0__ = Scan_string327__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 45;
    stack3_1__ = *Monocle_Engine___pAfterSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 46;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 47;
    stack3_2__ = Monocle_Engine___pAfterMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 48;
    frame__.stack3_0__ = Scan_string328__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 49;
    stack3_1__ = *Monocle_Engine___pBaseDrawSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 50;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 51;
    stack3_2__ = Monocle_Engine___pBaseDrawMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 52;
    frame__.stack3_0__ = Scan_string329__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 53;
    stack3_1__ = *Monocle_Engine___pCmdSum_REF__;
    stack4_0__ = *Monocle_Engine___pDrwN_REF__;
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 54;
    frame__.stack3_0__ = Scan_string254__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 55;
    stack3_2__ = Monocle_Engine___pCmdMax_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 56;
    frame__.stack3_0__ = Scan_string330__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 57;
    frame__.stack3_0__ = frame__.sc;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_4__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    System_Console_WriteLine__System_String(frame__.stack0_4__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_044b;
IL_03b8:
    stack0_1__ = 9;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string331__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 1;
    frame__.stack3_4__ = *Monocle_Engine___profName_REF__;
    stack4_0__ = i;
    frame__.stack3_0__ = il2c_array_item(frame__.stack3_4__, System_String*, stack4_0__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string332__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 3;
    frame__.stack3_5__ = *Monocle_Engine___profCnt_REF__;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_5__, int32_t, stack4_0__);
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string333__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 5;
    frame__.stack3_6__ = *Monocle_Engine___profSum_REF__;
    stack4_0__ = i;
    stack3_1__ = il2c_array_item(frame__.stack3_6__, int64_t, stack4_0__);
    frame__.stack4_2__ = *Monocle_Engine___profCnt_REF__;
    stack5_0__ = i;
    stack4_0__ = il2c_array_item(frame__.stack4_2__, int32_t, stack5_0__);
    stack3_1__ = Monocle_Engine_ProfAvg__System_Int64_System_Int32(stack3_1__, stack4_0__);
    local4__ = stack3_1__;
    stack3_2__ = &local4__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string334__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 7;
    frame__.stack3_6__ = *Monocle_Engine___profMax_REF__;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_6__, int64_t, stack4_0__);
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string335__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_4__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    System_Console_WriteLine__System_String(frame__.stack0_4__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_044b:
    stack0_1__ = i;
    stack1_2__ = *Monocle_Engine___profN_REF__;
    if (stack0_1__ < stack1_2__) goto IL_03b8;
    stack0_1__ = 0;
    *Monocle_Engine___profN_REF__ = stack0_1__;
    stack0_1__ = 0;
    *Monocle_Engine___pUpdN_REF__ = stack0_1__;
    stack0_1__ = 0;
    *Monocle_Engine___pDrwN_REF__ = stack0_1__;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pBaseUpdMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pBaseUpdSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pTrMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pTrSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pScnMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pScnSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pUpdMax_REF__ = stack1_0__;
    *Monocle_Engine___pUpdSum_REF__ = stack0_2__;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pClearMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pClearSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pBeforeMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pBeforeSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pCoreMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pCoreSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pDrwMax_REF__ = stack1_0__;
    *Monocle_Engine___pDrwSum_REF__ = stack0_2__;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pCmdMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pCmdSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pBaseDrawMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pBaseDrawSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pAfterMax_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pAfterSum_REF__ = stack1_0__;
    stack1_0__ = stack0_2__;
    *Monocle_Engine___pSceneMax_REF__ = stack1_0__;
    *Monocle_Engine___pSceneSum_REF__ = stack0_2__;
    stack0_2__ = now;
    *Monocle_Engine___pWinStart_REF__ = stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnBeginFrame()

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnBeginFrame(Monocle_Engine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    Monocle_MInput_Sample();
    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.Update(Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* from;
    Microsoft_Xna_Framework_GameTime* stack0_3__;
    Monocle_MInput_KeyboardData* stack0_9__;
    Monocle_Engine* stack0_10__;
    System_Action* stack0_11__;
    Monocle_VirtualButton* stack0_12__;
    Monocle_Scene* stack0_13__;
    Monocle_Tracker* stack0_14__;
    Celeste_PlayerDashAssist* stack0_15__;
    Celeste_Level* stack0_16__;
    Monocle_EntityList* stack0_17__;
    Monocle_Commands* stack0_18__;
    System_String* stack0_19__;
    Monocle_Pooler* stack0_20__;
    il2c_arraytype(System_String)* stack0_21__;
    Microsoft_Xna_Framework_GameTime* stack1_3__;
    Celeste_PlayerDashAssist* stack1_4__;
    Monocle_Engine* stack1_5__;
    Monocle_Scene* stack1_6__;
    System_String* stack1_7__;
    System_Type* stack1_8__;
    il2c_arraytype(System_String)* stack1_9__;
    Monocle_Engine* stack2_0__;
    Monocle_Scene* stack2_1__;
    System_String* stack3_0__;
    Monocle_Engine* stack3_4__;
    Monocle_Scene* stack3_5__;
    System_Type* stack3_6__;
} Monocle_Engine_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_Update__Microsoft_Xna_Framework_GameTime(Monocle_Engine* this__, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __scnUs = 0LL;
    int64_t __xUs = 0LL;
    int64_t __b0 = 0LL;
    int64_t __b1 = 0LL;
    int64_t __tot = 0LL;
    System_TimeSpan local6__;
    memset(&local6__, 0x00, sizeof local6__);
    int64_t __s0 = 0LL;
    int64_t __s1 = 0LL;
    int64_t __s2 = 0LL;
    int64_t __s3 = 0LL;
    int64_t __x0 = 0LL;
    uint64_t local13__ = 0ULL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    System_TimeSpan stack0_4__;
    System_TimeSpan* stack0_5__;
    double stack0_6__;
    float stack0_7__;
    uint64_t stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    int64_t stack1_2__;
    int64_t stack2_2__;
    int32_t stack2_3__;
    uint64_t stack3_1__;
    uint64_t* stack3_2__;
    int64_t* stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine___pspLogInit_REF__;
    if (stack0_0__ != false) goto IL_001b;
    stack0_1__ = 1;
    *Monocle_Engine___pspLogInit_REF__ = (bool)stack0_1__;
    stack0_1__ = 6;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(stack0_1__);
    stack1_0__ = 0;
    stack0_1__ = (uint32_t)stack0_1__ > (uint32_t)stack1_0__;
    *Monocle_Engine_PspLog_REF__ = (bool)stack0_1__;
IL_001b:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_002b:
    __t0 = stack0_2__;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    __scnUs = stack0_2__;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    __xUs = stack0_2__;
    frame__.stack0_3__ = gameTime;
    stack0_4__ = Microsoft_Xna_Framework_GameTime_get_ElapsedGameTime(frame__.stack0_3__);
    local6__ = stack0_4__;
    stack0_5__ = &local6__;
    stack0_6__ = System_TimeSpan_get_TotalSeconds(stack0_5__);
    stack0_7__ = (float)stack0_6__;
    Monocle_Engine_set_RawDeltaTime__System_Single(stack0_7__);
    stack0_7__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = *Monocle_Engine_TimeRate_REF__;
    stack0_7__ = stack0_7__ * stack1_1__;
    stack1_1__ = *Monocle_Engine_TimeRateB_REF__;
    stack0_7__ = stack0_7__ * stack1_1__;
    Monocle_Engine_set_DeltaTime__System_Single(stack0_7__);
    stack0_8__ = Monocle_Engine_get_FrameCounter();
    stack1_0__ = 1;
    stack1_2__ = (int64_t)stack1_0__;
    stack0_2__ = stack0_8__ + stack1_2__;
    Monocle_Engine_set_FrameCounter__System_UInt64((uint64_t)stack0_2__);
    Monocle_MInput_UpdateVirtualInputs();
    stack0_0__ = *Monocle_Engine_ExitOnEscapeKeypress_REF__;
    if (stack0_0__ == false) goto IL_008b;
    frame__.stack0_9__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 27;
    stack0_0__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_9__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_0__ == false) goto IL_008b;
    frame__.stack0_10__ = this__;
    Microsoft_Xna_Framework_Game_Exit((Microsoft_Xna_Framework_Game*)frame__.stack0_10__);
    il2c_return_unlink(&frame__);
IL_008b:
    frame__.stack0_11__ = *Monocle_Engine_OverloadGameLoop_REF__;
    if (frame__.stack0_11__ == NULL) goto IL_00a4;
    frame__.stack0_11__ = *Monocle_Engine_OverloadGameLoop_REF__;
    System_Action_Invoke(frame__.stack0_11__);
    frame__.stack0_10__ = this__;
    frame__.stack1_3__ = gameTime;
    Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime((Microsoft_Xna_Framework_Game*)frame__.stack0_10__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_00a4:
    stack0_0__ = *Monocle_Engine_DashAssistFreeze_REF__;
    if (stack0_0__ == false) goto IL_012b;
    frame__.stack0_12__ = *Celeste_Input_Dash_REF__;
    stack0_0__ = Monocle_VirtualButton_get_Check(frame__.stack0_12__);
    if (stack0_0__ != false) goto IL_00c1;
    stack0_0__ = *Monocle_Engine_DashAssistFreezePress_REF__;
    if (stack0_0__ != false) goto IL_0125;
IL_00c1:
    frame__.stack0_12__ = *Celeste_Input_Dash_REF__;
    stack0_0__ = Monocle_VirtualButton_get_Check(frame__.stack0_12__);
    if (stack0_0__ == false) goto IL_00d3;
    stack0_1__ = 1;
    *Monocle_Engine_DashAssistFreezePress_REF__ = (bool)stack0_1__;
IL_00d3:
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    if (frame__.stack0_13__ == NULL) goto IL_012b;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_14__ = Monocle_Scene_get_Tracker(frame__.stack0_13__);
    frame__.stack0_15__ = Monocle_Tracker_GetEntity_PlayerDashAssist_(frame__.stack0_14__);
    frame__.stack1_4__ = frame__.stack0_15__;
    if (frame__.stack1_4__ != NULL) goto IL_00f1;
    goto IL_00f6;
IL_00f1:
    frame__.stack0_15__->vptr0__->Update((Monocle_Entity*)frame__.stack0_15__);
IL_00f6:
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_16__ = il2c_isinst(frame__.stack0_13__, Celeste_Level);
    if (frame__.stack0_16__ == NULL) goto IL_0113;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_16__ = il2c_isinst(frame__.stack0_13__, Celeste_Level);
    Celeste_Level_UpdateTime(frame__.stack0_16__);
IL_0113:
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_17__ = Monocle_Scene_get_Entities(frame__.stack0_13__);
    Monocle_EntityList_UpdateLists(frame__.stack0_17__);
    goto IL_012b;
IL_0125:
    stack0_1__ = 0;
    *Monocle_Engine_DashAssistFreeze_REF__ = (bool)stack0_1__;
IL_012b:
    stack0_0__ = *Monocle_Engine_DashAssistFreeze_REF__;
    if (stack0_0__ != false) goto IL_0207;
    stack0_7__ = *Monocle_Engine_FreezeTimer_REF__;
    stack1_1__ = 0.0f;
    if (!(stack0_7__ > stack1_1__)) goto IL_0160;
    stack0_7__ = *Monocle_Engine_FreezeTimer_REF__;
    stack1_1__ = Monocle_Engine_get_RawDeltaTime();
    stack0_7__ = stack0_7__ - stack1_1__;
    stack1_1__ = 0.0f;
    stack0_7__ = System_Math_Max__System_Single_System_Single(stack0_7__, stack1_1__);
    *Monocle_Engine_FreezeTimer_REF__ = stack0_7__;
    goto IL_0207;
IL_0160:
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    if (frame__.stack0_13__ == NULL) goto IL_0207;
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_017b:
    __s0 = stack0_2__;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_13__->vptr0__->BeforeUpdate(frame__.stack0_13__);
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0198:
    __s1 = stack0_2__;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_13__->vptr0__->Update(frame__.stack0_13__);
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_01b5:
    __s2 = stack0_2__;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_13__->vptr0__->AfterUpdate(frame__.stack0_13__);
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_01d2:
    __s3 = stack0_2__;
    stack0_2__ = __s3;
    stack1_2__ = __s0;
    stack0_2__ = stack0_2__ - stack1_2__;
    __scnUs = stack0_2__;
    frame__.stack0_19__ = Scan_string343__;
    stack1_2__ = __s1;
    stack2_2__ = __s0;
    stack1_2__ = stack1_2__ - stack2_2__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_19__, stack1_2__);
    frame__.stack0_19__ = Scan_string344__;
    stack1_2__ = __s2;
    stack2_2__ = __s1;
    stack1_2__ = stack1_2__ - stack2_2__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_19__, stack1_2__);
    frame__.stack0_19__ = Scan_string345__;
    stack1_2__ = __s3;
    stack2_2__ = __s2;
    stack1_2__ = stack1_2__ - stack2_2__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_19__, stack1_2__);
IL_0207:
    frame__.stack0_18__ = Monocle_Engine_get_Commands();
    stack0_0__ = frame__.stack0_18__->Open;
    if (stack0_0__ == false) goto IL_021f;
    frame__.stack0_18__ = Monocle_Engine_get_Commands();
    Monocle_Commands_UpdateOpen(frame__.stack0_18__);
    goto IL_0235;
IL_021f:
    frame__.stack0_18__ = Monocle_Engine_get_Commands();
    stack0_0__ = frame__.stack0_18__->Enabled;
    if (stack0_0__ == false) goto IL_0235;
    frame__.stack0_18__ = Monocle_Engine_get_Commands();
    Monocle_Commands_UpdateClosed(frame__.stack0_18__);
IL_0235:
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->nextScene;
    if (frame__.stack0_13__ == frame__.stack1_6__) goto IL_030b;
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0256:
    __x0 = stack0_2__;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.from = frame__.stack0_13__;
    frame__.stack0_19__ = Scan_string336__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->nextScene;
    if (frame__.stack1_6__ != NULL) goto IL_0274;
    frame__.stack1_7__ = Scan_string313__;
    goto IL_0284;
IL_0274:
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->nextScene;
    frame__.stack1_8__ = System_Object_GetType((System_Object*)frame__.stack1_6__);
    frame__.stack1_7__ = frame__.stack1_8__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack1_8__);
IL_0284:
    frame__.stack0_19__ = System_String_Concat__System_String_System_String(frame__.stack0_19__, frame__.stack1_7__);
    System_Console_WriteLine__System_String(frame__.stack0_19__);
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    if (frame__.stack0_13__ == NULL) goto IL_02a1;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_13__->vptr0__->End(frame__.stack0_13__);
IL_02a1:
    frame__.stack0_20__ = Monocle_Engine_get_Pooler();
    Monocle_Pooler_Clear(frame__.stack0_20__);
    frame__.stack0_10__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->nextScene;
    frame__.stack0_10__->scene = frame__.stack1_6__;
    frame__.stack0_10__ = this__;
    frame__.stack1_6__ = frame__.from;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->nextScene;
    frame__.stack0_10__->vptr0__->OnSceneTransition__Monocle_Scene_Monocle_Scene(frame__.stack0_10__, frame__.stack1_6__, frame__.stack2_1__);
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    if (frame__.stack0_13__ == NULL) goto IL_02f7;
    frame__.stack0_10__ = this__;
    frame__.stack0_13__ = frame__.stack0_10__->scene;
    frame__.stack0_13__->vptr0__->Begin(frame__.stack0_13__);
    frame__.stack0_19__ = Scan_string337__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->scene;
    frame__.stack1_8__ = System_Object_GetType((System_Object*)frame__.stack1_6__);
    frame__.stack1_7__ = frame__.stack1_8__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack1_8__);
    frame__.stack0_19__ = System_String_Concat__System_String_System_String(frame__.stack0_19__, frame__.stack1_7__);
    System_Console_WriteLine__System_String(frame__.stack0_19__);
IL_02f7:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0307:
    stack1_2__ = __x0;
    stack0_2__ = stack0_2__ - stack1_2__;
    __xUs = stack0_2__;
IL_030b:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_031b:
    __b0 = stack0_2__;
    frame__.stack0_10__ = this__;
    frame__.stack1_3__ = gameTime;
    Microsoft_Xna_Framework_Game_Update__Microsoft_Xna_Framework_GameTime((Microsoft_Xna_Framework_Game*)frame__.stack0_10__, frame__.stack1_3__);
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0333:
    __b1 = stack0_2__;
    stack0_2__ = __b1;
    stack1_2__ = __t0;
    stack0_2__ = stack0_2__ - stack1_2__;
    __tot = stack0_2__;
    stack0_1__ = *Monocle_Engine___pUpdN_REF__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    *Monocle_Engine___pUpdN_REF__ = stack0_1__;
    stack0_2__ = *Monocle_Engine___pUpdSum_REF__;
    stack1_2__ = __tot;
    stack0_2__ = stack0_2__ + stack1_2__;
    *Monocle_Engine___pUpdSum_REF__ = stack0_2__;
    stack0_2__ = __tot;
    stack1_2__ = *Monocle_Engine___pUpdMax_REF__;
    if (stack0_2__ <= stack1_2__) goto IL_0364;
    stack0_2__ = __tot;
    *Monocle_Engine___pUpdMax_REF__ = stack0_2__;
IL_0364:
    stack0_2__ = *Monocle_Engine___pScnSum_REF__;
    stack1_2__ = __scnUs;
    stack0_2__ = stack0_2__ + stack1_2__;
    *Monocle_Engine___pScnSum_REF__ = stack0_2__;
    stack0_2__ = __scnUs;
    stack1_2__ = *Monocle_Engine___pScnMax_REF__;
    if (stack0_2__ <= stack1_2__) goto IL_037e;
    stack0_2__ = __scnUs;
    *Monocle_Engine___pScnMax_REF__ = stack0_2__;
IL_037e:
    stack0_2__ = *Monocle_Engine___pTrSum_REF__;
    stack1_2__ = __xUs;
    stack0_2__ = stack0_2__ + stack1_2__;
    *Monocle_Engine___pTrSum_REF__ = stack0_2__;
    stack0_2__ = __xUs;
    stack1_2__ = *Monocle_Engine___pTrMax_REF__;
    if (stack0_2__ <= stack1_2__) goto IL_0398;
    stack0_2__ = __xUs;
    *Monocle_Engine___pTrMax_REF__ = stack0_2__;
IL_0398:
    stack0_2__ = *Monocle_Engine___pBaseUpdSum_REF__;
    stack1_2__ = __b1;
    stack2_2__ = __b0;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack0_2__ = stack0_2__ + stack1_2__;
    *Monocle_Engine___pBaseUpdSum_REF__ = stack0_2__;
    stack0_2__ = __b1;
    stack1_2__ = __b0;
    stack0_2__ = stack0_2__ - stack1_2__;
    stack1_2__ = *Monocle_Engine___pBaseUpdMax_REF__;
    if (stack0_2__ <= stack1_2__) goto IL_03bb;
    stack0_2__ = __b1;
    stack1_2__ = __b0;
    stack0_2__ = stack0_2__ - stack1_2__;
    *Monocle_Engine___pBaseUpdMax_REF__ = stack0_2__;
IL_03bb:
    stack0_2__ = *Monocle_Engine___frmUpdUs_REF__;
    stack1_2__ = __tot;
    stack0_2__ = stack0_2__ + stack1_2__;
    *Monocle_Engine___frmUpdUs_REF__ = stack0_2__;
    goto IL_046a; /* Port (PSP) diag: skip per-frame ENG UPD text formatting */
    stack0_2__ = __tot;
    stack1_0__ = 10000;
    stack1_2__ = (int64_t)stack1_0__;
    if (stack0_2__ < stack1_2__) goto IL_046a;
    stack0_1__ = 10;
    frame__.stack0_21__ = il2c_new_array(System_String, stack0_1__);
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 0;
    frame__.stack3_0__ = Scan_string338__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 1;
    stack3_1__ = Monocle_Engine_get_FrameCounter();
    local13__ = stack3_1__;
    stack3_2__ = &local13__;
    frame__.stack3_0__ = System_UInt64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 2;
    frame__.stack3_0__ = Scan_string339__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 3;
    stack3_3__ = &__tot;
    frame__.stack3_0__ = System_Int64_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 4;
    frame__.stack3_0__ = Scan_string340__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 5;
    stack3_3__ = &__scnUs;
    frame__.stack3_0__ = System_Int64_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 6;
    frame__.stack3_0__ = Scan_string341__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 7;
    stack3_3__ = &__xUs;
    frame__.stack3_0__ = System_Int64_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 8;
    frame__.stack3_0__ = Scan_string342__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack1_9__ = frame__.stack0_21__;
    stack2_3__ = 9;
    frame__.stack3_4__ = this__;
    frame__.stack3_5__ = frame__.stack3_4__->scene;
    if (frame__.stack3_5__ != NULL) goto IL_044f;
    frame__.stack3_0__ = Scan_string313__;
    goto IL_045f;
IL_044f:
    frame__.stack3_4__ = this__;
    frame__.stack3_5__ = frame__.stack3_4__->scene;
    frame__.stack3_6__ = System_Object_GetType((System_Object*)frame__.stack3_5__);
    frame__.stack3_0__ = frame__.stack3_6__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack3_6__);
IL_045f:
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_3__) = frame__.stack3_0__;
    frame__.stack0_19__ = System_String_Concat__System_Array__System_String(frame__.stack0_21__);
    System_Console_WriteLine__System_String(frame__.stack0_19__);
IL_046a:
    Monocle_MInput_AdvancePrevious();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.Draw(Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_Draw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack0_5__;
    Monocle_Engine* stack0_6__;
    Monocle_Commands* stack0_7__;
    System_String* stack1_2__;
    il2c_arraytype(System_String)* stack1_4__;
    Microsoft_Xna_Framework_GameTime* stack1_5__;
    Monocle_Engine* stack1_6__;
    Microsoft_Xna_Framework_GameTime* stack2_2__;
    System_String* stack3_0__;
    Monocle_Engine* stack3_5__;
    Monocle_Scene* stack3_6__;
    System_Type* stack3_7__;
} Monocle_Engine_Draw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_Draw__Microsoft_Xna_Framework_GameTime(Monocle_Engine* this__, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __t1 = 0LL;
    int64_t __t2 = 0LL;
    int64_t __t3 = 0LL;
    int32_t __idleN = 0;
    uint64_t local5__ = 0ULL;
    float local6__ = 0.0f;
    int64_t local7__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    uint64_t stack0_3__;
    int64_t stack0_4__;
    System_TimeSpan stack0_8__;
    int32_t stack1_0__;
    int32_t* stack1_1__;
    int64_t stack1_3__;
    System_TimeSpan stack1_7__;
    double stack1_8__;
    int32_t stack2_0__;
    int64_t stack2_1__;
    System_TimeSpan stack2_3__;
    double stack2_4__;
    uint64_t stack3_1__;
    uint64_t* stack3_2__;
    float stack3_3__;
    float* stack3_4__;
    int64_t stack3_8__;
    int64_t* stack3_9__;
    int64_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_Draw__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = System_Environment_get_TickCount();
    *Monocle_VirtualTexture_nowMs_REF__ = stack0_0__;
    stack0_0__ = *Monocle_Engine___memReportN_REF__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = stack0_0__;
    *Monocle_Engine___memReportN_REF__ = stack1_0__;
    stack1_0__ = 600;
    if (stack0_0__ < stack1_0__) goto IL_0035;
    stack0_0__ = 0;
    *Monocle_Engine___memReportN_REF__ = stack0_0__;
    stack0_1__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_1__ == false) goto IL_0035;
    frame__.stack0_2__ = Scan_string346__;
    Microsoft_Xna_Framework_Native_mgrt_mem_report__System_String(frame__.stack0_2__);
IL_0035:
    stack0_0__ = *Monocle_Engine___texSweep_REF__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = stack0_0__;
    *Monocle_Engine___texSweep_REF__ = stack1_0__;
    stack1_0__ = 120;
    if (stack0_0__ < stack1_0__) goto IL_0078;
    stack0_0__ = 0;
    *Monocle_Engine___texSweep_REF__ = stack0_0__;
    stack0_0__ = *Monocle_VirtualTexture_nowMs_REF__;
    stack1_0__ = 4000;
    stack0_0__ = Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(stack0_0__, stack1_0__);
    __idleN = stack0_0__;
    stack0_0__ = __idleN;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_0078;
    frame__.stack0_2__ = Scan_string347__;
    stack1_1__ = &__idleN;
    frame__.stack1_2__ = System_Int32_ToString(stack1_1__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
IL_0078:
    goto IL_0123; /* Port (PSP) diag: skip ENGINE DRAW text */
    stack0_3__ = Monocle_Engine_get_FrameCounter();
    stack1_0__ = 3;
    stack1_3__ = (int64_t)stack1_0__;
    if ((uint64_t)stack0_3__ <= (uint64_t)stack1_3__) goto IL_009e;
    stack0_3__ = Monocle_Engine_get_FrameCounter();
    stack1_0__ = 300;
    stack1_3__ = (int64_t)stack1_0__;
    stack0_4__ = (int64_t)((uint64_t)stack0_3__ % (uint64_t)stack1_3__);
    stack1_0__ = 1;
    stack1_3__ = (int64_t)stack1_0__;
    if (stack0_4__ != stack1_3__) goto IL_0123;
IL_009e:
    stack0_0__ = 8;
    frame__.stack0_5__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string348__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 1;
    stack3_1__ = Monocle_Engine_get_FrameCounter();
    local5__ = stack3_1__;
    stack3_2__ = &local5__;
    frame__.stack3_0__ = System_UInt64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string349__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 3;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    local6__ = stack3_3__;
    stack3_4__ = &local6__;
    frame__.stack3_0__ = System_Single_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string350__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 5;
    stack3_3__ = Monocle_Engine_get_RawDeltaTime();
    local6__ = stack3_3__;
    stack3_4__ = &local6__;
    frame__.stack3_0__ = System_Single_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string342__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 7;
    frame__.stack3_5__ = this__;
    frame__.stack3_6__ = frame__.stack3_5__->scene;
    if (frame__.stack3_6__ != NULL) goto IL_0108;
    frame__.stack3_0__ = Scan_string313__;
    goto IL_0118;
IL_0108:
    frame__.stack3_5__ = this__;
    frame__.stack3_6__ = frame__.stack3_5__->scene;
    frame__.stack3_7__ = System_Object_GetType((System_Object*)frame__.stack3_6__);
    frame__.stack3_0__ = frame__.stack3_7__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack3_7__);
IL_0118:
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_5__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
IL_0123:
    stack0_4__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0133:
    __t0 = stack0_4__;
    frame__.stack0_6__ = this__;
    frame__.stack0_6__->vptr0__->RenderCore(frame__.stack0_6__);
    stack0_4__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_014a:
    __t1 = stack0_4__;
    frame__.stack0_6__ = this__;
    frame__.stack1_5__ = gameTime;
    Microsoft_Xna_Framework_Game_Draw__Microsoft_Xna_Framework_GameTime((Microsoft_Xna_Framework_Game*)frame__.stack0_6__, frame__.stack1_5__);
    stack0_4__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0162:
    __t2 = stack0_4__;
    frame__.stack0_7__ = Monocle_Engine_get_Commands();
    stack0_1__ = frame__.stack0_7__->Open;
    if (stack0_1__ == false) goto IL_0179;
    frame__.stack0_7__ = Monocle_Engine_get_Commands();
    Monocle_Commands_Render(frame__.stack0_7__);
IL_0179:
    stack0_4__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0189:
    __t3 = stack0_4__;
    stack0_4__ = *Monocle_Engine___frmUpdUs_REF__;
    stack1_3__ = __t3;
    stack2_1__ = __t0;
    stack1_3__ = stack1_3__ - stack2_1__;
    Microsoft_Xna_Framework_Native_mgrt_core_note_frame_times__System_Int64_System_Int64(stack0_4__, stack1_3__);
IL_019e:
    stack0_0__ = 0;
    stack0_4__ = (int64_t)stack0_0__;
    *Monocle_Engine___frmUpdUs_REF__ = stack0_4__;
    goto IL_02b3; /* Port (PSP) diag: skip ENG DRW text */
    stack0_4__ = __t3;
    stack1_3__ = __t0;
    stack0_4__ = stack0_4__ - stack1_3__;
    stack1_0__ = 10000;
    stack1_3__ = (int64_t)stack1_0__;
    if (stack0_4__ < stack1_3__) goto IL_02b3;
    stack0_0__ = 18;
    frame__.stack0_5__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string351__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 1;
    stack3_1__ = Monocle_Engine_get_FrameCounter();
    local5__ = stack3_1__;
    stack3_2__ = &local5__;
    frame__.stack3_0__ = System_UInt64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string339__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 3;
    stack3_8__ = __t3;
    stack4_0__ = __t0;
    stack3_8__ = stack3_8__ - stack4_0__;
    local7__ = stack3_8__;
    stack3_9__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string323__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 5;
    stack3_8__ = __t1;
    stack4_0__ = __t0;
    stack3_8__ = stack3_8__ - stack4_0__;
    local7__ = stack3_8__;
    stack3_9__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string324__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 7;
    stack3_9__ = Monocle_Engine_DgBeforeUs_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string325__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 9;
    stack3_9__ = Monocle_Engine_DgClearUs_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 10;
    frame__.stack3_0__ = Scan_string352__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 11;
    stack3_9__ = Monocle_Engine_DgSceneUs_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 12;
    frame__.stack3_0__ = Scan_string327__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 13;
    stack3_9__ = Monocle_Engine_DgAfterUs_REF__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 14;
    frame__.stack3_0__ = Scan_string353__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 15;
    stack3_8__ = __t2;
    stack4_0__ = __t1;
    stack3_8__ = stack3_8__ - stack4_0__;
    local7__ = stack3_8__;
    stack3_9__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 16;
    frame__.stack3_0__ = Scan_string330__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack2_0__ = 17;
    frame__.stack3_5__ = this__;
    frame__.stack3_6__ = frame__.stack3_5__->scene;
    if (frame__.stack3_6__ != NULL) goto IL_0298;
    frame__.stack3_0__ = Scan_string313__;
    goto IL_02a8;
IL_0298:
    frame__.stack3_5__ = this__;
    frame__.stack3_6__ = frame__.stack3_5__->scene;
    frame__.stack3_7__ = System_Object_GetType((System_Object*)frame__.stack3_6__);
    frame__.stack3_0__ = frame__.stack3_7__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack3_7__);
IL_02a8:
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_5__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
IL_02b3:
    stack0_0__ = *Monocle_Engine___pDrwN_REF__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    *Monocle_Engine___pDrwN_REF__ = stack0_0__;
    stack0_4__ = *Monocle_Engine___pDrwSum_REF__;
    stack1_3__ = __t3;
    stack2_1__ = __t0;
    stack1_3__ = stack1_3__ - stack2_1__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pDrwSum_REF__ = stack0_4__;
    stack0_4__ = __t3;
    stack1_3__ = __t0;
    stack0_4__ = stack0_4__ - stack1_3__;
    stack1_3__ = *Monocle_Engine___pDrwMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_02df;
    stack0_4__ = __t3;
    stack1_3__ = __t0;
    stack0_4__ = stack0_4__ - stack1_3__;
    *Monocle_Engine___pDrwMax_REF__ = stack0_4__;
IL_02df:
    stack0_4__ = *Monocle_Engine___pCoreSum_REF__;
    stack1_3__ = __t1;
    stack2_1__ = __t0;
    stack1_3__ = stack1_3__ - stack2_1__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pCoreSum_REF__ = stack0_4__;
    stack0_4__ = __t1;
    stack1_3__ = __t0;
    stack0_4__ = stack0_4__ - stack1_3__;
    stack1_3__ = *Monocle_Engine___pCoreMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_02ff;
    stack0_4__ = __t1;
    stack1_3__ = __t0;
    stack0_4__ = stack0_4__ - stack1_3__;
    *Monocle_Engine___pCoreMax_REF__ = stack0_4__;
IL_02ff:
    stack0_4__ = *Monocle_Engine___pBeforeSum_REF__;
    stack1_3__ = *Monocle_Engine_DgBeforeUs_REF__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pBeforeSum_REF__ = stack0_4__;
    stack0_4__ = *Monocle_Engine_DgBeforeUs_REF__;
    stack1_3__ = *Monocle_Engine___pBeforeMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_0325;
    stack0_4__ = *Monocle_Engine_DgBeforeUs_REF__;
    *Monocle_Engine___pBeforeMax_REF__ = stack0_4__;
IL_0325:
    stack0_4__ = *Monocle_Engine___pClearSum_REF__;
    stack1_3__ = *Monocle_Engine_DgClearUs_REF__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pClearSum_REF__ = stack0_4__;
    stack0_4__ = *Monocle_Engine_DgClearUs_REF__;
    stack1_3__ = *Monocle_Engine___pClearMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_034b;
    stack0_4__ = *Monocle_Engine_DgClearUs_REF__;
    *Monocle_Engine___pClearMax_REF__ = stack0_4__;
IL_034b:
    stack0_4__ = *Monocle_Engine___pSceneSum_REF__;
    stack1_3__ = *Monocle_Engine_DgSceneUs_REF__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pSceneSum_REF__ = stack0_4__;
    stack0_4__ = *Monocle_Engine_DgSceneUs_REF__;
    stack1_3__ = *Monocle_Engine___pSceneMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_0371;
    stack0_4__ = *Monocle_Engine_DgSceneUs_REF__;
    *Monocle_Engine___pSceneMax_REF__ = stack0_4__;
IL_0371:
    stack0_4__ = *Monocle_Engine___pAfterSum_REF__;
    stack1_3__ = *Monocle_Engine_DgAfterUs_REF__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pAfterSum_REF__ = stack0_4__;
    stack0_4__ = *Monocle_Engine_DgAfterUs_REF__;
    stack1_3__ = *Monocle_Engine___pAfterMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_0397;
    stack0_4__ = *Monocle_Engine_DgAfterUs_REF__;
    *Monocle_Engine___pAfterMax_REF__ = stack0_4__;
IL_0397:
    stack0_4__ = *Monocle_Engine___pBaseDrawSum_REF__;
    stack1_3__ = __t2;
    stack2_1__ = __t1;
    stack1_3__ = stack1_3__ - stack2_1__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pBaseDrawSum_REF__ = stack0_4__;
    stack0_4__ = __t2;
    stack1_3__ = __t1;
    stack0_4__ = stack0_4__ - stack1_3__;
    stack1_3__ = *Monocle_Engine___pBaseDrawMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_03b7;
    stack0_4__ = __t2;
    stack1_3__ = __t1;
    stack0_4__ = stack0_4__ - stack1_3__;
    *Monocle_Engine___pBaseDrawMax_REF__ = stack0_4__;
IL_03b7:
    stack0_4__ = *Monocle_Engine___pCmdSum_REF__;
    stack1_3__ = __t3;
    stack2_1__ = __t2;
    stack1_3__ = stack1_3__ - stack2_1__;
    stack0_4__ = stack0_4__ + stack1_3__;
    *Monocle_Engine___pCmdSum_REF__ = stack0_4__;
    stack0_4__ = __t3;
    stack1_3__ = __t2;
    stack0_4__ = stack0_4__ - stack1_3__;
    stack1_3__ = *Monocle_Engine___pCmdMax_REF__;
    if (stack0_4__ <= stack1_3__) goto IL_03d7;
    stack0_4__ = __t3;
    stack1_3__ = __t2;
    stack0_4__ = stack0_4__ - stack1_3__;
    *Monocle_Engine___pCmdMax_REF__ = stack0_4__;
IL_03d7:
    stack0_0__ = *Monocle_Engine___pUpdN_REF__;
    stack1_0__ = 300;
    if (stack0_0__ < stack1_0__) goto IL_03e8;
    Monocle_Engine_ProfDump();
IL_03e8:
    frame__.stack0_6__ = this__;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->fpsCounter;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_6__->fpsCounter = stack1_0__;
    frame__.stack0_6__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->counterElapsed;
    frame__.stack2_2__ = gameTime;
    stack2_3__ = Microsoft_Xna_Framework_GameTime_get_ElapsedGameTime(frame__.stack2_2__);
    stack1_7__ = System_TimeSpan_op_Addition__System_TimeSpan_System_TimeSpan(stack1_7__, stack2_3__);
    frame__.stack0_6__->counterElapsed = stack1_7__;
    frame__.stack0_6__ = this__;
    stack0_8__ = frame__.stack0_6__->counterElapsed;
    stack1_8__ = 1.0;
    stack1_7__ = System_TimeSpan_FromSeconds__System_Double(stack1_8__);
    stack0_1__ = System_TimeSpan_op_GreaterThanOrEqual__System_TimeSpan_System_TimeSpan(stack0_8__, stack1_7__);
    if (stack0_1__ == false) goto IL_0459;
    frame__.stack0_6__ = this__;
    stack0_0__ = frame__.stack0_6__->fpsCounter;
    *Monocle_Engine_FPS_REF__ = stack0_0__;
    frame__.stack0_6__ = this__;
    stack1_0__ = 0;
    frame__.stack0_6__->fpsCounter = stack1_0__;
    frame__.stack0_6__ = this__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->counterElapsed;
    stack2_4__ = 1.0;
    stack2_3__ = System_TimeSpan_FromSeconds__System_Double(stack2_4__);
    stack1_7__ = System_TimeSpan_op_Subtraction__System_TimeSpan_System_TimeSpan(stack1_7__, stack2_3__);
    frame__.stack0_6__->counterElapsed = stack1_7__;
IL_0459:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.RenderCore()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_RenderCore_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_3__;
    Monocle_Scene* stack0_4__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_5__;
} Monocle_Engine_RenderCore_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_RenderCore(Monocle_Engine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __t1 = 0LL;
    int64_t __t2 = 0LL;
    int64_t __t3 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int64_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_RenderCore_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0010:
    __t0 = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->scene;
    if (frame__.stack0_4__ == NULL) goto IL_0024;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->scene;
    frame__.stack0_4__->vptr0__->BeforeRender(frame__.stack0_4__);
IL_0024:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0034:
    __t1 = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    stack1_0__ = NULL;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_5__, (Microsoft_Xna_Framework_Graphics_RenderTarget2D*)stack1_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    stack1_1__ = Monocle_Engine_get_Viewport();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(frame__.stack0_5__, stack1_1__);
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_3__);
    stack1_2__ = *Monocle_Engine_ClearColor_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_2__);
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0071:
    __t2 = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->scene;
    if (frame__.stack0_4__ == NULL) goto IL_00c2;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->scene;
    frame__.stack0_4__->vptr0__->Render(frame__.stack0_4__);
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0095:
    __t3 = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->scene;
    frame__.stack0_4__->vptr0__->AfterRender(frame__.stack0_4__);
    stack0_2__ = __t3;
    stack1_3__ = __t2;
    stack0_2__ = stack0_2__ - stack1_3__;
    *Monocle_Engine_DgSceneUs_REF__ = stack0_2__;
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_00b9:
    stack1_3__ = __t3;
    stack0_2__ = stack0_2__ - stack1_3__;
    *Monocle_Engine_DgAfterUs_REF__ = stack0_2__;
    goto IL_00d0;
IL_00c2:
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    *Monocle_Engine_DgSceneUs_REF__ = stack0_2__;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    *Monocle_Engine_DgAfterUs_REF__ = stack0_2__;
IL_00d0:
    stack0_2__ = __t1;
    stack1_3__ = __t0;
    stack0_2__ = stack0_2__ - stack1_3__;
    *Monocle_Engine_DgBeforeUs_REF__ = stack0_2__;
    stack0_2__ = __t2;
    stack1_3__ = __t1;
    stack0_2__ = stack0_2__ - stack1_3__;
    *Monocle_Engine_DgClearUs_REF__ = stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnExiting(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_OnExiting__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    System_Object* stack1_0__;
    System_EventArgs* stack2_0__;
} Monocle_Engine_OnExiting__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnExiting__System_Object_System_EventArgs(Monocle_Engine* this__, System_Object* sender, System_EventArgs* args)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_OnExiting__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = sender;
    frame__.stack2_0__ = args;
    Microsoft_Xna_Framework_Game_OnExiting__System_Object_System_EventArgs((Microsoft_Xna_Framework_Game*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    Monocle_MInput_Shutdown();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.RunWithLogging()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Engine_RunWithLogging_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_RunWithLogging_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Exception* stack0_0__;
    Monocle_Engine* stack0_1__;
    System_Exception* stack1_0__;
    System_String* stack1_1__;
} Monocle_Engine_RunWithLogging_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_RunWithLogging(Monocle_Engine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_RunWithLogging_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Monocle_Engine_RunWithLogging_ExceptionFilter0__)
    {
        frame__.stack0_1__ = this__;
        Microsoft_Xna_Framework_Game_Run((Microsoft_Xna_Framework_Game*)frame__.stack0_1__);
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        frame__.stack1_0__ = frame__.stack0_0__;
        frame__.stack1_1__ = frame__.stack1_0__->vptr0__->ToString((System_Object*)frame__.stack1_0__);
        System_Console_WriteLine__System_String(frame__.stack1_1__);
        Monocle_ErrorLog_Write__System_Exception(frame__.stack0_0__);
        Monocle_ErrorLog_Open();
        il2c_leave(nest0, 0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001f);
    }
    il2c_end_try(nest0);
IL_001f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Engine.OnSceneTransition(Monocle.Scene,Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_Engine_OnSceneTransition__Monocle_Scene_Monocle_Scene(Monocle_Engine* this__, Monocle_Scene* from, Monocle_Scene* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_0__;
    stack0_1__ = 0;
    *Monocle_Engine_DashAssistFreeze_REF__ = (bool)stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Engine.SetWindowed(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_SetWindowed__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_2__;
    System_String* stack2_0__;
    System_String* stack3_1__;
} Monocle_Engine_SetWindowed__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_SetWindowed__System_Int32_System_Int32(int32_t width, int32_t height)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t* stack1_1__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_SetWindowed__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = width;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_0061;
    stack0_0__ = height;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_0061;
    stack0_0__ = 1;
    *Monocle_Engine_resizing_REF__ = (bool)stack0_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    stack1_0__ = width;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    stack1_0__ = height;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    stack1_0__ = 0;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges(frame__.stack0_1__);
    frame__.stack0_2__ = Scan_string354__;
    stack1_1__ = &width;
    frame__.stack1_2__ = System_Int32_ToString(stack1_1__);
    frame__.stack2_0__ = Scan_string33__;
    stack3_0__ = &height;
    frame__.stack3_1__ = System_Int32_ToString(stack3_0__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_0__, frame__.stack3_1__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    stack0_0__ = 0;
    *Monocle_Engine_resizing_REF__ = (bool)stack0_0__;
IL_0061:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.SetFullscreen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_SetFullscreen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_1__;
    System_String* stack0_2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack1_2__;
} Monocle_Engine_SetFullscreen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_SetFullscreen(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_DisplayMode local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Graphics_DisplayMode stack1_3__;
    Microsoft_Xna_Framework_Graphics_DisplayMode* stack1_4__;
    int32_t stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_SetFullscreen_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    *Monocle_Engine_resizing_REF__ = (bool)stack0_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    frame__.stack1_0__ = Monocle_Engine_get_Graphics();
    frame__.stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_0__);
    frame__.stack1_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter(frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(frame__.stack1_2__);
    local0__ = stack1_3__;
    stack1_4__ = &local0__;
    stack1_5__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Width(stack1_4__);
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferWidth__System_Int32(frame__.stack0_1__, stack1_5__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    frame__.stack1_0__ = Monocle_Engine_get_Graphics();
    frame__.stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_0__);
    frame__.stack1_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter(frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(frame__.stack1_2__);
    local0__ = stack1_3__;
    stack1_4__ = &local0__;
    stack1_5__ = Microsoft_Xna_Framework_Graphics_DisplayMode_get_Height(stack1_4__);
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_PreferredBackBufferHeight__System_Int32(frame__.stack0_1__, stack1_5__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    stack1_5__ = 1;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_IsFullScreen__System_Boolean(frame__.stack0_1__, (bool)stack1_5__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges(frame__.stack0_1__);
    frame__.stack0_2__ = Scan_string355__;
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    stack0_0__ = 0;
    *Monocle_Engine_resizing_REF__ = (bool)stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine.UpdateView()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine_UpdateView_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack0_2__;
} Monocle_Engine_UpdateView_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine_UpdateView(Monocle_Engine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Graphics_Viewport viewport;
    memset(&viewport, 0x00, sizeof viewport);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Matrix stack0_5__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack0_6__;
    Microsoft_Xna_Framework_Graphics_Viewport stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine_UpdateView_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(frame__.stack0_1__);
    stack0_3__ = Microsoft_Xna_Framework_Graphics_PresentationParameters_get_BackBufferWidth(frame__.stack0_2__);
    stack0_4__ = (float)stack0_3__;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(frame__.stack0_1__);
    stack0_3__ = Microsoft_Xna_Framework_Graphics_PresentationParameters_get_BackBufferHeight(frame__.stack0_2__);
    stack0_4__ = (float)stack0_3__;
    num2 = stack0_4__;
    stack0_4__ = num;
    stack1_0__ = Monocle_Engine_get_Width();
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ / stack1_1__;
    stack1_1__ = num2;
    stack2_0__ = Monocle_Engine_get_Height();
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    if (!(stack0_4__ > stack1_1__)) goto IL_0054;
    stack0_4__ = num2;
    stack1_0__ = Monocle_Engine_get_Height();
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ / stack1_1__;
    stack1_0__ = Monocle_Engine_get_Width();
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ * stack1_1__;
    stack0_3__ = (int32_t)stack0_4__;
    Monocle_Engine_set_ViewWidth__System_Int32(stack0_3__);
    stack0_4__ = num2;
    stack0_3__ = (int32_t)stack0_4__;
    Monocle_Engine_set_ViewHeight__System_Int32(stack0_3__);
    goto IL_0070;
IL_0054:
    stack0_4__ = num;
    stack0_3__ = (int32_t)stack0_4__;
    Monocle_Engine_set_ViewWidth__System_Int32(stack0_3__);
    stack0_4__ = num;
    stack1_0__ = Monocle_Engine_get_Width();
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ / stack1_1__;
    stack1_0__ = Monocle_Engine_get_Height();
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ * stack1_1__;
    stack0_3__ = (int32_t)stack0_4__;
    Monocle_Engine_set_ViewHeight__System_Int32(stack0_3__);
IL_0070:
    stack0_3__ = Monocle_Engine_get_ViewHeight();
    stack0_4__ = (float)stack0_3__;
    stack1_0__ = Monocle_Engine_get_ViewWidth();
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ / stack1_1__;
    num3 = stack0_4__;
    stack0_3__ = Monocle_Engine_get_ViewWidth();
    stack1_0__ = Monocle_Engine_get_ViewPadding();
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_0__;
    Monocle_Engine_set_ViewWidth__System_Int32(stack0_3__);
    stack0_3__ = Monocle_Engine_get_ViewHeight();
    stack1_1__ = num3;
    stack2_0__ = Monocle_Engine_get_ViewPadding();
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    stack0_3__ = stack0_3__ - stack1_0__;
    Monocle_Engine_set_ViewHeight__System_Int32(stack0_3__);
    stack0_3__ = Monocle_Engine_get_ViewWidth();
    stack0_4__ = (float)stack0_3__;
    stack1_0__ = Monocle_Engine_get_Width();
    stack1_1__ = (float)stack1_0__;
    stack0_4__ = stack0_4__ / stack1_1__;
    stack0_5__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_4__);
    *Monocle_Engine_ScreenMatrix_REF__ = stack0_5__;
    stack0_6__ = &viewport;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_Viewport));
    stack0_6__ = &viewport;
    stack1_1__ = num;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_0__ = Monocle_Engine_get_ViewWidth();
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    Microsoft_Xna_Framework_Graphics_Viewport_set_X__System_Int32(stack0_6__, stack1_0__);
    stack0_6__ = &viewport;
    stack1_1__ = num2;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_0__ = Monocle_Engine_get_ViewHeight();
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack1_0__ = (int32_t)stack1_1__;
    Microsoft_Xna_Framework_Graphics_Viewport_set_Y__System_Int32(stack0_6__, stack1_0__);
    stack0_6__ = &viewport;
    stack1_0__ = Monocle_Engine_get_ViewWidth();
    Microsoft_Xna_Framework_Graphics_Viewport_set_Width__System_Int32(stack0_6__, stack1_0__);
    stack0_6__ = &viewport;
    stack1_0__ = Monocle_Engine_get_ViewHeight();
    Microsoft_Xna_Framework_Graphics_Viewport_set_Height__System_Int32(stack0_6__, stack1_0__);
    stack0_6__ = &viewport;
    stack1_1__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_Viewport_set_MinDepth__System_Single(stack0_6__, stack1_1__);
    stack0_6__ = &viewport;
    stack1_1__ = 1.0f;
    Microsoft_Xna_Framework_Graphics_Viewport_set_MaxDepth__System_Single(stack0_6__, stack1_1__);
    stack0_7__ = viewport;
    Monocle_Engine_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(stack0_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Engine..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Engine__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack0_3__;
    il2c_arraytype(System_Int64)* stack0_4__;
    il2c_arraytype(System_Int32)* stack0_5__;
} Monocle_Engine__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Engine__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Engine__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    Monocle_Engine_viewPadding = stack0_0__;
    stack0_1__ = 1.0f;
    Monocle_Engine_TimeRate = stack0_1__;
    stack0_1__ = 1.0f;
    Monocle_Engine_TimeRateB = stack0_1__;
    frame__.stack0_2__ = Scan_string18__;
    Monocle_Engine_STATIC_FIELDS__.AssemblyDirectory = frame__.stack0_2__;
    stack0_0__ = 128;
    frame__.stack0_3__ = il2c_new_array(System_String, stack0_0__);
    Monocle_Engine_STATIC_FIELDS__.__profName = frame__.stack0_3__;
    stack0_0__ = 128;
    frame__.stack0_4__ = il2c_new_array(System_Int64, stack0_0__);
    Monocle_Engine_STATIC_FIELDS__.__profSum = frame__.stack0_4__;
    stack0_0__ = 128;
    frame__.stack0_4__ = il2c_new_array(System_Int64, stack0_0__);
    Monocle_Engine_STATIC_FIELDS__.__profMax = frame__.stack0_4__;
    stack0_0__ = 128;
    frame__.stack0_5__ = il2c_new_array(System_Int32, stack0_0__);
    Monocle_Engine_STATIC_FIELDS__.__profCnt = frame__.stack0_5__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Engine_VTABLE_DECL__ Monocle_Engine_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*))Microsoft_Xna_Framework_Game_BeginDraw,
    (void (*)(void*))Microsoft_Xna_Framework_Game_BeginRun,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Game_Dispose__System_Boolean,
    (void (*)(void*, Microsoft_Xna_Framework_GameTime*))Monocle_Engine_Draw__Microsoft_Xna_Framework_GameTime,
    (void (*)(void*))Microsoft_Xna_Framework_Game_EndDraw,
    (void (*)(void*))Microsoft_Xna_Framework_Game_EndRun,
    (void (*)(void*))Monocle_Engine_Initialize,
    (void (*)(void*))Monocle_Engine_LoadContent,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnActivated__System_Object_System_EventArgs,
    (void (*)(void*))Monocle_Engine_OnBeginFrame,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnDeactivated__System_Object_System_EventArgs,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnExiting__System_Object_System_EventArgs,
    (void (*)(void*))Monocle_Engine_UnloadContent,
    (void (*)(void*, Microsoft_Xna_Framework_GameTime*))Monocle_Engine_Update__Microsoft_Xna_Framework_GameTime,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnClientSizeChanged__System_Object_System_EventArgs,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnGraphicsCreate__System_Object_System_EventArgs,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnGraphicsReset__System_Object_System_EventArgs,
    (void (*)(void*, Monocle_Scene*, Monocle_Scene*))Monocle_Engine_OnSceneTransition__Monocle_Scene_Monocle_Scene,
    (void (*)(void*))Monocle_Engine_RenderCore,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Monocle_Engine_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Engine, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Game_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Engine, "Monocle.Engine", IL2C_TYPE_REFERENCE, sizeof(Monocle_Engine), Microsoft_Xna_Framework_Game, 5, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Engine, Title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Engine, Version)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Engine, System_TimeSpan, counterElapsed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Engine, scene)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Engine, nextScene)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Engine, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
