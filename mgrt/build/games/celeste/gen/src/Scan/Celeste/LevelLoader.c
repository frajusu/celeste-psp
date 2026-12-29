// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelLoader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelLoader

extern /* private */ void Celeste_LevelLoader_set_Level__Celeste_Level(Celeste_LevelLoader* this__, Celeste_Level* value);
extern /* private */ void Celeste_LevelLoader_set_Loaded__System_Boolean(Celeste_LevelLoader* this__, bool value);
extern /* private */ void Celeste_LevelLoader_LoadingThread(Celeste_LevelLoader* this__);
extern /* private static */ il2c_arraytype(System_String)* Celeste_LevelLoader_SplitLines__System_String(System_String* text);
extern /* private */ void Celeste_LevelLoader_StartLevel(Celeste_LevelLoader* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelLoader

///////////////////////////////////////
// [3] Celeste.LevelLoader.get_Level()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_get_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelLoader* stack0_0__;
    Celeste_Level* stack0_1__;
} Celeste_LevelLoader_get_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Level* Celeste_LevelLoader_get_Level(Celeste_LevelLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_get_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Level_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelLoader.set_Level(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_set_Level__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelLoader* stack0_0__;
    Celeste_Level* stack1_0__;
} Celeste_LevelLoader_set_Level__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelLoader_set_Level__Celeste_Level(Celeste_LevelLoader* this__, Celeste_Level* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_set_Level__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Level_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelLoader.get_Loaded()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_get_Loaded_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelLoader* stack0_0__;
} Celeste_LevelLoader_get_Loaded_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LevelLoader_get_Loaded(Celeste_LevelLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_get_Loaded_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Loaded_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelLoader.set_Loaded(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_set_Loaded__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelLoader* stack0_0__;
} Celeste_LevelLoader_set_Loaded__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelLoader_set_Loaded__System_Boolean(Celeste_LevelLoader* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_set_Loaded__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Loaded_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelLoader..ctor(Celeste.Session,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelLoader* stack0_0__;
    Celeste_Session* stack1_0__;
} Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(Celeste_LevelLoader* this__, Celeste_Session* session, System_Nullable_Vector2_ startPosition)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack0_1__;
    bool stack0_2__;
    System_Nullable_Vector2_ stack1_1__;
    uint64_t stack1_2__;
    int64_t stack1_3__;
    int32_t stack2_0__;
    int64_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = session;
    frame__.stack0_0__->session = frame__.stack1_0__;
    stack0_1__ = &startPosition;
    stack0_2__ = System_Nullable_Vector2__get_HasValue(stack0_1__);
    if (stack0_2__ != false) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = session;
    stack1_1__ = frame__.stack1_0__->RespawnPoint;
    frame__.stack0_0__->startPosition = stack1_1__;
    goto IL_002b;
IL_0024:
    frame__.stack0_0__ = this__;
    stack1_1__ = startPosition;
    frame__.stack0_0__->startPosition = stack1_1__;
IL_002b:
    frame__.stack0_0__ = this__;
    stack1_2__ = Monocle_Engine_get_FrameCounter();
    stack2_0__ = 2;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_3__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->loadFrame = (uint64_t)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LevelLoader.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelLoader* stack0_0__;
} Celeste_LevelLoader_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelLoader_Begin(Celeste_LevelLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack1_0__;
    int64_t stack1_1__;
    int32_t stack2_0__;
    int64_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_Begin((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_FrameCounter();
    stack2_0__ = 2;
    stack2_1__ = (int64_t)stack2_0__;
    stack1_1__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->loadFrame = (uint64_t)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelLoader.LoadingThread()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter6__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelLoader_LoadingThread_ExceptionFilter7__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_LoadingThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* mapData;
    Celeste_LevelData* loadLevelData;
    Celeste_AreaData* areaData;
    Monocle_VirtualMap_Char_* virtualMap;
    Monocle_VirtualMap_Char_* virtualMap2;
    Monocle_VirtualMap_Boolean_* virtualMap3;
    Celeste_BackgroundTiles* backgroundTiles;
    Celeste_SolidTiles* solidTiles;
    Celeste_LevelData* startLevel;
    Celeste_GameplayRenderer* local15__;
    Celeste_LightingRenderer* local16__;
    Celeste_BloomRenderer* local17__;
    Celeste_DisplacementRenderer* local18__;
    Celeste_BackdropRenderer* local19__;
    Celeste_HudRenderer* local20__;
    Celeste_FormationBackdrop* local23__;
    Celeste_TotalStrawberriesDisplay* local24__;
    Celeste_LevelData* level;
    il2c_arraytype(System_String)* arrayBg;
    il2c_arraytype(System_String)* array2;
    System_String* rowBg;
    System_Runtime_CompilerServices_MgrtArray2_Char_* segBg;
    System_String* row;
    System_Runtime_CompilerServices_MgrtArray2_Char_* seg;
    il2c_arraytype(System_Char)* topRow;
    il2c_arraytype(System_Char)* bottomRow;
    il2c_arraytype(System_Char)* leftCol;
    il2c_arraytype(System_Char)* rightCol;
    System_Runtime_CompilerServices_MgrtArray2_Char_* s2;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* s3;
    Celeste_LevelData* level2;
    Celeste_LevelData* level3;
    Celeste_LevelData* level4;
    Celeste_BackgroundTiles* local121__;
    Celeste_SolidTiles* local122__;
    Celeste_LevelData* level5;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* tiles2;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* tilesBg;
    System_String* stack0_0__;
    Celeste_LevelLoader* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_MapData* stack0_3__;
    il2c_arraytype(System_String)* stack0_5__;
    Celeste_LevelData* stack0_6__;
    Celeste_AreaData* stack0_12__;
    Celeste_SaveData* stack0_14__;
    Celeste_Level* stack0_16__;
    Celeste_BloomRenderer* stack0_17__;
    Celeste_BackdropRenderer* stack0_18__;
    System_Collections_Generic_List_Backdrop_* stack0_19__;
    Celeste_Backdrop* stack0_24__;
    Monocle_RendererList* stack0_25__;
    Monocle_Camera* stack0_26__;
    Monocle_ParticleSystem* stack0_27__;
    Celeste_Autotiler* stack0_28__;
    System_Collections_Generic_List_Rectangle_* stack0_29__;
    Monocle_VirtualMap_Char_* stack0_30__;
    Monocle_VirtualMap_Boolean_* stack0_31__;
    System_Collections_Generic_List_LevelData_* stack0_32__;
    il2c_arraytype(System_Char)* stack0_37__;
    System_Runtime_CompilerServices_MgrtArray2_Char_* stack0_39__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_40__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack0_41__;
    Celeste_SolidTiles* stack0_42__;
    Monocle_TileGrid* stack0_43__;
    Celeste_BackgroundTiles* stack0_44__;
    System_Action_Level_* stack0_45__;
    il2c_arraytype(System_String)* stack1_0__;
    Celeste_LevelData* stack1_1__;
    System_String* stack1_2__;
    Celeste_LevelLoader* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_GameplayRenderer* stack1_8__;
    Celeste_LightingRenderer* stack1_9__;
    Celeste_BloomRenderer* stack1_10__;
    Celeste_DisplacementRenderer* stack1_11__;
    Celeste_BackdropRenderer* stack1_12__;
    Celeste_DustEdges* stack1_13__;
    Celeste_WaterSurface* stack1_14__;
    Celeste_MirrorSurfaces* stack1_15__;
    Celeste_GlassBlockBg* stack1_16__;
    Celeste_LightningRenderer* stack1_17__;
    Celeste_SeekerBarrierRenderer* stack1_18__;
    Celeste_HudRenderer* stack1_19__;
    Celeste_IceTileOverlay* stack1_20__;
    Celeste_AreaData* stack1_21__;
    Celeste_MapData* stack1_22__;
    System_Collections_Generic_List_Backdrop_* stack1_24__;
    Celeste_FormationBackdrop* stack1_25__;
    Monocle_Camera* stack1_26__;
    Celeste_Session* stack1_27__;
    Monocle_ParticleSystem* stack1_28__;
    Monocle_BitTag* stack1_29__;
    Celeste_MirrorReflection* stack1_30__;
    Celeste_TotalStrawberriesDisplay* stack1_31__;
    Celeste_SpeedrunTimerDisplay* stack1_32__;
    Celeste_GameplayStats* stack1_33__;
    Celeste_GrabbyIcon* stack1_34__;
    Celeste_BackgroundTiles* stack1_36__;
    Celeste_SolidTiles* stack1_37__;
    Monocle_VirtualMap_Char_* stack1_39__;
    Monocle_Tileset* stack1_40__;
    Celeste_Pathfinder* stack1_42__;
    Celeste_GameplayRenderer* stack2_1__;
    Celeste_LightingRenderer* stack2_2__;
    Celeste_BloomRenderer* stack2_3__;
    Celeste_DisplacementRenderer* stack2_4__;
    Celeste_BackdropRenderer* stack2_5__;
    Celeste_HudRenderer* stack2_6__;
    Celeste_AreaData* stack2_7__;
    Celeste_MapData* stack2_9__;
    Celeste_BinaryPacker_Element* stack2_10__;
    Celeste_FormationBackdrop* stack2_11__;
    Celeste_TotalStrawberriesDisplay* stack2_12__;
    il2c_arraytype(System_String)* stack2_13__;
    Celeste_LevelData* stack2_17__;
    Monocle_VirtualMap_Char_* stack2_18__;
    Celeste_BackgroundTiles* stack2_21__;
    Celeste_SolidTiles* stack2_22__;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack2_23__;
    System_String* stack3_0__;
    Celeste_MapData* stack3_1__;
    System_Collections_Generic_List_LevelData_* stack3_3__;
    Celeste_LevelLoader* stack3_6__;
    Celeste_Session* stack3_7__;
    Celeste_LevelData* stack3_8__;
    System_Collections_Generic_List_EntityData_* stack3_9__;
    Celeste_GameplayRenderer* stack3_10__;
    Celeste_LightingRenderer* stack3_11__;
    Celeste_BloomRenderer* stack3_12__;
    Celeste_DisplacementRenderer* stack3_13__;
    Celeste_BackdropRenderer* stack3_14__;
    Celeste_HudRenderer* stack3_15__;
    Celeste_FormationBackdrop* stack3_17__;
    Celeste_TotalStrawberriesDisplay* stack3_18__;
    Monocle_VirtualMap_Char_* stack3_21__;
    Celeste_BackgroundTiles* stack3_22__;
    Celeste_SolidTiles* stack3_23__;
    Celeste_LevelData* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local22___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local22___value_ptr__;
    const IL2C_RUNTIME_TYPE local25___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* local25___value_ptr__;
    const IL2C_RUNTIME_TYPE local55___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* local55___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_20___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_20___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_33___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* stack0_33___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_35___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* stack0_35___value_ptr__;
} Celeste_LevelLoader_LoadingThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelLoader_LoadingThread(Celeste_LevelLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle tileBounds;
    memset((void*)&tileBounds, 0x00, sizeof tileBounds);
    volatile Microsoft_Xna_Framework_Rectangle tileBounds2;
    memset((void*)&tileBounds2, 0x00, sizeof tileBounds2);
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile int32_t local11__ = 0;
    volatile Microsoft_Xna_Framework_Vector2 rp;
    memset((void*)&rp, 0x00, sizeof rp);
    volatile Microsoft_Xna_Framework_Rectangle rb;
    memset((void*)&rb, 0x00, sizeof rb);
    volatile float local21__ = 0.0f;
    volatile System_Collections_Generic_List_Backdrop__Enumerator local22__;
    memset((void*)&local22__, 0x00, sizeof local22__);
    volatile System_Collections_Generic_List_LevelData__Enumerator local25__;
    memset((void*)&local25__, 0x00, sizeof local25__);
    volatile int32_t left = 0;
    volatile int32_t top = 0;
    volatile int32_t k = 0;
    volatile int32_t syBg = 0;
    volatile int32_t lyBg = 0;
    volatile int32_t xBg = 0;
    volatile int32_t offBg = 0;
    volatile int32_t remBg = 0;
    volatile int32_t sxBg = 0;
    volatile int32_t lxBg = 0;
    volatile int32_t nBg = 0;
    volatile int32_t tBg = 0;
    volatile int32_t k_2 = 0;
    volatile int32_t sy = 0;
    volatile int32_t ly = 0;
    volatile int32_t x = 0;
    volatile int32_t off = 0;
    volatile int32_t rem = 0;
    volatile int32_t sx = 0;
    volatile int32_t lx = 0;
    volatile int32_t n = 0;
    volatile int32_t t = 0;
    volatile System_Collections_Generic_List_Rectangle__Enumerator local55__;
    memset((void*)&local55__, 0x00, sizeof local55__);
    volatile Microsoft_Xna_Framework_Rectangle current2;
    memset((void*)&current2, 0x00, sizeof current2);
    volatile int32_t fx0 = 0;
    volatile int32_t fy0 = 0;
    volatile int32_t fw = 0;
    volatile int32_t fh = 0;
    volatile bool hasTop = false;
    volatile bool hasLeft = false;
    volatile bool hasRight = false;
    volatile bool hasBottom = false;
    volatile int32_t i = 0;
    volatile int32_t i_2 = 0;
    volatile int32_t j = 0;
    volatile int32_t j_2 = 0;
    volatile int32_t j_3 = 0;
    volatile int32_t sy_2 = 0;
    volatile int32_t ly_2 = 0;
    volatile int32_t i_3 = 0;
    volatile int32_t sx_2 = 0;
    volatile int32_t lx_2 = 0;
    volatile int32_t n_2 = 0;
    volatile int32_t room = 0;
    volatile int32_t t_2 = 0;
    volatile int32_t xi = 0;
    volatile wchar_t c = L'\x0000';
    volatile wchar_t c2 = L'\x0000';
    volatile wchar_t c3 = L'\x0000';
    volatile wchar_t c4 = L'\x0000';
    volatile wchar_t c5 = L'\x0000';
    volatile int32_t num5 = 0;
    volatile int32_t num9 = 0;
    volatile int32_t top2 = 0;
    volatile wchar_t value = L'\x0000';
    volatile wchar_t value2 = L'\x0000';
    volatile int32_t num7 = 0;
    volatile int32_t num8 = 0;
    volatile int32_t left2 = 0;
    volatile wchar_t value3 = L'\x0000';
    volatile wchar_t value4 = L'\x0000';
    volatile int32_t num11 = 0;
    volatile int32_t num12 = 0;
    volatile int32_t num13 = 0;
    volatile int32_t top3 = 0;
    volatile int32_t num15 = 0;
    volatile int32_t num16 = 0;
    volatile int32_t num17 = 0;
    volatile int32_t num21 = 0;
    volatile int32_t top4 = 0;
    volatile wchar_t value5 = L'\x0000';
    volatile wchar_t value6 = L'\x0000';
    volatile int32_t num19 = 0;
    volatile int32_t num20 = 0;
    volatile int32_t left3 = 0;
    volatile wchar_t value7 = L'\x0000';
    volatile wchar_t value8 = L'\x0000';
    volatile int32_t num23 = 0;
    volatile int32_t num24 = 0;
    volatile int32_t left4 = 0;
    volatile int32_t top5 = 0;
    volatile int32_t width = 0;
    volatile int32_t height = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    System_Nullable_Vector2_* stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack0_10__;
    float stack0_11__;
    Celeste_AreaKey* stack0_13__;
    Celeste_Assists* stack0_15__;
    System_Collections_Generic_List_Backdrop__Enumerator stack0_20__;
    memset(&stack0_20__, 0, sizeof stack0_20__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_21__;
    System_Collections_Generic_List_LevelData__Enumerator* stack0_22__;
    System_Collections_Generic_List_Rectangle__Enumerator* stack0_23__;
    System_Collections_Generic_List_LevelData__Enumerator stack0_33__;
    memset(&stack0_33__, 0, sizeof stack0_33__);
    Microsoft_Xna_Framework_Rectangle* stack0_34__;
    System_Collections_Generic_List_Rectangle__Enumerator stack0_35__;
    memset(&stack0_35__, 0, sizeof stack0_35__);
    untyped_ptr stack0_36__;
    wchar_t stack0_38__;
    uint16_t stack0_46__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Color stack1_23__;
    Microsoft_Xna_Framework_Rectangle stack1_35__;
    untyped_ptr stack1_38__;
    System_Nullable_Vector2_ stack1_41__;
    bool stack1_43__;
    int32_t stack2_0__;
    float stack2_8__;
    uintptr_t stack2_14__;
    Microsoft_Xna_Framework_Rectangle stack2_15__;
    Microsoft_Xna_Framework_Rectangle* stack2_16__;
    wchar_t stack2_19__;
    Microsoft_Xna_Framework_Vector2 stack2_20__;
    bool* stack3_2__;
    int32_t stack3_4__;
    int32_t* stack3_5__;
    float stack3_16__;
    Microsoft_Xna_Framework_Rectangle stack3_19__;
    wchar_t stack3_20__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Rectangle stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_LoadingThread_EXECUTION_FRAME__ frame__ =
        { NULL, 139, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL };
    frame__.local22___value_ptr__ = &local22__;
    frame__.local25___value_ptr__ = &local25__;
    frame__.local55___value_ptr__ = &local55__;
    frame__.stack0_20___value_ptr__ = &stack0_20__;
    frame__.stack0_33___value_ptr__ = &stack0_33__;
    frame__.stack0_35___value_ptr__ = &stack0_35__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3355__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    frame__.stack0_3__ = Celeste_Session_get_MapData(frame__.stack0_2__);
    frame__.mapData = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.mapData;
    Celeste_MapData_EnsureLoaded(frame__.stack0_3__);
    stack0_4__ = 6;
    frame__.stack0_5__ = il2c_new_array(System_String, stack0_4__);
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string3356__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 1;
    frame__.stack3_1__ = frame__.mapData;
    stack3_2__ = &frame__.stack3_1__->Loaded;
    frame__.stack3_0__ = System_Boolean_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string3357__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 3;
    frame__.stack3_1__ = frame__.mapData;
    frame__.stack3_3__ = frame__.stack3_1__->Levels;
    stack3_4__ = System_Collections_Generic_List_LevelData__get_Count(frame__.stack3_3__);
    local11__ = stack3_4__;
    stack3_5__ = &local11__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string3358__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 5;
    frame__.stack3_6__ = this__;
    frame__.stack3_7__ = frame__.stack3_6__->session;
    frame__.stack3_0__ = frame__.stack3_7__->Level;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_0__ = System_String_Concat__System_Array__System_String(frame__.stack0_5__);
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    frame__.stack0_6__ = Celeste_Session_get_LevelData(frame__.stack0_2__);
    if (frame__.stack0_6__ != NULL) goto IL_00d5;
    frame__.stack0_3__ = frame__.mapData;
    frame__.stack0_6__ = Celeste_MapData_StartLevel(frame__.stack0_3__);
    frame__.startLevel = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.startLevel;
    if (frame__.stack0_6__ == NULL) goto IL_00d5;
    frame__.stack0_0__ = Scan_string3359__;
    frame__.stack1_1__ = frame__.startLevel;
    frame__.stack1_2__ = frame__.stack1_1__->Name;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_2__);
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    frame__.stack1_1__ = frame__.startLevel;
    frame__.stack1_2__ = frame__.stack1_1__->Name;
    frame__.stack0_2__->Level = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    stack0_7__ = &frame__.stack0_2__->RespawnPoint;
    memset(stack0_7__, 0x00, sizeof(System_Nullable_Vector2_));
    frame__.stack0_1__ = this__;
    stack0_7__ = &frame__.stack0_1__->startPosition;
    memset(stack0_7__, 0x00, sizeof(System_Nullable_Vector2_));
IL_00d5:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    frame__.stack0_6__ = Celeste_Session_get_LevelData(frame__.stack0_2__);
    frame__.loadLevelData = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.loadLevelData;
    if (frame__.stack0_6__ == NULL) goto IL_020b;
    stack0_4__ = 8;
    frame__.stack0_5__ = il2c_new_array(System_String, stack0_4__);
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string3360__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 1;
    frame__.stack3_8__ = frame__.loadLevelData;
    frame__.stack3_0__ = frame__.stack3_8__->Name;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string3361__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 3;
    frame__.stack3_8__ = frame__.loadLevelData;
    frame__.stack3_9__ = frame__.stack3_8__->Entities;
    stack3_4__ = System_Collections_Generic_List_EntityData__get_Count(frame__.stack3_9__);
    local11__ = stack3_4__;
    stack3_5__ = &local11__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string3362__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 5;
    frame__.stack3_8__ = frame__.loadLevelData;
    frame__.stack3_0__ = frame__.stack3_8__->Solids;
    stack3_4__ = System_String_get_Length(frame__.stack3_0__);
    local11__ = stack3_4__;
    stack3_5__ = &local11__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string3363__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__ = 7;
    frame__.stack3_8__ = frame__.loadLevelData;
    frame__.stack3_0__ = frame__.stack3_8__->Bg;
    stack3_4__ = System_String_get_Length(frame__.stack3_0__);
    local11__ = stack3_4__;
    stack3_5__ = &local11__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_0__ = System_String_Concat__System_Array__System_String(frame__.stack0_5__);
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    stack0_7__ = &frame__.stack0_2__->RespawnPoint;
    stack0_8__ = System_Nullable_Vector2__get_HasValue(stack0_7__);
    if (stack0_8__ == false) goto IL_020b;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    stack0_7__ = &frame__.stack0_2__->RespawnPoint;
    stack0_9__ = System_Nullable_Vector2__get_Value(stack0_7__);
    rp = stack0_9__;
    frame__.stack0_6__ = frame__.loadLevelData;
    stack0_10__ = frame__.stack0_6__->Bounds;
    rb = stack0_10__;
    stack0_9__ = rp;
    stack0_11__ = stack0_9__.X;
    stack1_3__ = &rb;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 64;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (stack0_11__ < stack1_5__) goto IL_01e4;
    stack0_9__ = rp;
    stack0_11__ = stack0_9__.X;
    stack1_3__ = &rb;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack2_0__ = 64;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (stack0_11__ > stack1_5__) goto IL_01e4;
    stack0_9__ = rp;
    stack0_11__ = stack0_9__.Y;
    stack1_3__ = &rb;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack2_0__ = 64;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (stack0_11__ < stack1_5__) goto IL_01e4;
    stack0_9__ = rp;
    stack0_11__ = stack0_9__.Y;
    stack1_3__ = &rb;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_3__);
    stack2_0__ = 64;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_11__ > stack1_5__)) goto IL_020b;
IL_01e4:
    frame__.stack0_0__ = Scan_string3364__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    stack0_7__ = &frame__.stack0_2__->RespawnPoint;
    memset(stack0_7__, 0x00, sizeof(System_Nullable_Vector2_));
    frame__.stack0_1__ = this__;
    stack0_7__ = &frame__.stack0_1__->startPosition;
    memset(stack0_7__, 0x00, sizeof(System_Nullable_Vector2_));
IL_020b:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    frame__.stack0_12__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack0_2__);
    frame__.areaData = frame__.stack0_12__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    stack0_13__ = &frame__.stack0_2__->Area;
    stack0_4__ = stack0_13__->ID;
    if (stack0_4__ != 0) goto IL_0239;
    frame__.stack0_14__ = *Celeste_SaveData_Instance_REF__;
    stack0_15__ = &frame__.stack0_14__->Assists;
    stack1_4__ = 0;
    stack0_15__->DashMode = (Celeste_Assists_DashModes)stack1_4__;
IL_0239:
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_GameplayRenderer);
    Celeste_GameplayRenderer__ctor(frame__.stack2_1__);
    frame__.stack3_10__ = frame__.stack2_1__;
    frame__.local15__ = frame__.stack3_10__;
    frame__.stack1_7__->GameplayRenderer = frame__.stack2_1__;
    frame__.stack1_8__ = frame__.local15__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_8__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_LightingRenderer);
    Celeste_LightingRenderer__ctor(frame__.stack2_2__);
    frame__.stack3_11__ = frame__.stack2_2__;
    frame__.local16__ = frame__.stack3_11__;
    frame__.stack1_7__->Lighting = frame__.stack2_2__;
    frame__.stack1_9__ = frame__.local16__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_9__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BloomRenderer);
    Celeste_BloomRenderer__ctor(frame__.stack2_3__);
    frame__.stack3_12__ = frame__.stack2_3__;
    frame__.local17__ = frame__.stack3_12__;
    frame__.stack1_7__->Bloom = frame__.stack2_3__;
    frame__.stack1_10__ = frame__.local17__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_10__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderer);
    Celeste_DisplacementRenderer__ctor(frame__.stack2_4__);
    frame__.stack3_13__ = frame__.stack2_4__;
    frame__.local18__ = frame__.stack3_13__;
    frame__.stack1_7__->Displacement = frame__.stack2_4__;
    frame__.stack1_11__ = frame__.local18__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_11__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BackdropRenderer);
    Celeste_BackdropRenderer__ctor(frame__.stack2_5__);
    frame__.stack3_14__ = frame__.stack2_5__;
    frame__.local19__ = frame__.stack3_14__;
    frame__.stack1_7__->Background = frame__.stack2_5__;
    frame__.stack1_12__ = frame__.local19__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_12__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BackdropRenderer);
    Celeste_BackdropRenderer__ctor(frame__.stack2_5__);
    frame__.stack3_14__ = frame__.stack2_5__;
    frame__.local19__ = frame__.stack3_14__;
    frame__.stack1_7__->Foreground = frame__.stack2_5__;
    frame__.stack1_12__ = frame__.local19__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_12__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_DustEdges);
    Celeste_DustEdges__ctor(frame__.stack1_13__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_WaterSurface);
    Celeste_WaterSurface__ctor(frame__.stack1_14__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_14__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_MirrorSurfaces);
    Celeste_MirrorSurfaces__ctor(frame__.stack1_15__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_15__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_GlassBlockBg);
    Celeste_GlassBlockBg__ctor(frame__.stack1_16__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_16__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_LightningRenderer);
    Celeste_LightningRenderer__ctor(frame__.stack1_17__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_17__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_18__ = il2c_get_uninitialized_object(Celeste_SeekerBarrierRenderer);
    Celeste_SeekerBarrierRenderer__ctor(frame__.stack1_18__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_18__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_HudRenderer);
    Celeste_HudRenderer__ctor(frame__.stack2_6__);
    frame__.stack3_15__ = frame__.stack2_6__;
    frame__.local20__ = frame__.stack3_15__;
    frame__.stack1_7__->HudRenderer = frame__.stack2_6__;
    frame__.stack1_19__ = frame__.local20__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_19__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->session;
    stack0_13__ = &frame__.stack0_2__->Area;
    stack0_4__ = stack0_13__->ID;
    stack1_4__ = 9;
    if (stack0_4__ != stack1_4__) goto IL_039d;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_20__ = il2c_get_uninitialized_object(Celeste_IceTileOverlay);
    Celeste_IceTileOverlay__ctor(frame__.stack1_20__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_20__);
IL_039d:
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack1_9__ = frame__.stack1_7__->Lighting;
    frame__.stack2_7__ = frame__.areaData;
    stack2_8__ = frame__.stack2_7__->DarknessAlpha;
    stack3_16__ = stack2_8__;
    local21__ = stack3_16__;
    frame__.stack1_9__->Alpha = stack2_8__;
    stack1_5__ = local21__;
    frame__.stack0_16__->BaseLightingAlpha = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_17__ = frame__.stack0_16__->Bloom;
    frame__.stack1_21__ = frame__.areaData;
    stack1_5__ = frame__.stack1_21__->BloomBase;
    frame__.stack0_17__->Base = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_17__ = frame__.stack0_16__->Bloom;
    frame__.stack1_21__ = frame__.areaData;
    stack1_5__ = frame__.stack1_21__->BloomStrength;
    frame__.stack0_17__->Strength = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_22__ = frame__.mapData;
    stack1_23__ = frame__.stack1_22__->BackgroundColor;
    frame__.stack0_16__->BackgroundColor = stack1_23__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_18__ = frame__.stack0_16__->Background;
    frame__.stack1_22__ = frame__.mapData;
    frame__.stack2_9__ = frame__.mapData;
    frame__.stack2_10__ = frame__.stack2_9__->Background;
    frame__.stack1_24__ = Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element(frame__.stack1_22__, frame__.stack2_10__);
    frame__.stack0_18__->Backdrops = frame__.stack1_24__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_18__ = frame__.stack0_16__->Background;
    frame__.stack0_19__ = frame__.stack0_18__->Backdrops;
    stack0_20__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_19__);
    local22__ = stack0_20__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter0__)
    {
        goto IL_044c;
    IL_0435:
        stack0_21__ = &local22__;
        frame__.stack0_24__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_21__);
        frame__.stack1_6__ = this__;
        frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
        frame__.stack1_12__ = frame__.stack1_7__->Background;
        frame__.stack0_24__->Renderer = frame__.stack1_12__;
    IL_044c:
        stack0_21__ = &local22__;
        stack0_8__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_21__);
        if (stack0_8__ != false) goto IL_0435;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_21__ = &local22__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_21__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0465);
    }
    il2c_end_try(nest0);
IL_0465:
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_18__ = frame__.stack0_16__->Foreground;
    frame__.stack1_22__ = frame__.mapData;
    frame__.stack2_9__ = frame__.mapData;
    frame__.stack2_10__ = frame__.stack2_9__->Foreground;
    frame__.stack1_24__ = Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element(frame__.stack1_22__, frame__.stack2_10__);
    frame__.stack0_18__->Backdrops = frame__.stack1_24__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_18__ = frame__.stack0_16__->Foreground;
    frame__.stack0_19__ = frame__.stack0_18__->Backdrops;
    stack0_20__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_19__);
    local22__ = stack0_20__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter1__)
    {
        goto IL_04b1;
    IL_049a:
        stack0_21__ = &local22__;
        frame__.stack0_24__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_21__);
        frame__.stack1_6__ = this__;
        frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
        frame__.stack1_12__ = frame__.stack1_7__->Foreground;
        frame__.stack0_24__->Renderer = frame__.stack1_12__;
    IL_04b1:
        stack0_21__ = &local22__;
        stack0_8__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_21__);
        if (stack0_8__ != false) goto IL_049a;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_21__ = &local22__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_21__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_04ca);
    }
    il2c_end_try(nest0);
IL_04ca:
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_25__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_16__);
    Monocle_RendererList_UpdateLists(frame__.stack0_25__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_FormationBackdrop);
    Celeste_FormationBackdrop__ctor(frame__.stack2_11__);
    frame__.stack3_17__ = frame__.stack2_11__;
    frame__.local23__ = frame__.stack3_17__;
    frame__.stack1_7__->FormationBackdrop = frame__.stack2_11__;
    frame__.stack1_25__ = frame__.local23__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_25__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack1_8__ = frame__.stack1_7__->GameplayRenderer;
    frame__.stack1_26__ = frame__.stack1_8__->Camera;
    frame__.stack0_16__->Camera = frame__.stack1_26__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_26__ = frame__.stack0_16__->Camera;
    Celeste_Audio_SetCamera__Monocle_Camera(frame__.stack0_26__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_27__ = frame__.stack1_6__->session;
    frame__.stack0_16__->Session = frame__.stack1_27__;
    frame__.stack0_14__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack1_27__ = frame__.stack1_7__->Session;
    Celeste_SaveData_StartSession__Celeste_Session(frame__.stack0_14__, frame__.stack1_27__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    stack1_4__ = -8000;
    stack2_0__ = 400;
    frame__.stack1_28__ = il2c_get_uninitialized_object(Monocle_ParticleSystem);
    Monocle_ParticleSystem__ctor__System_Int32_System_Int32(frame__.stack1_28__, stack1_4__, stack2_0__);
    frame__.stack0_16__->Particles = frame__.stack1_28__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_27__ = frame__.stack0_16__->Particles;
    frame__.stack1_29__ = *Celeste_Tags_Global_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_29__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_27__, stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack1_28__ = frame__.stack1_7__->Particles;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_28__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    stack1_4__ = 8000;
    stack2_0__ = 400;
    frame__.stack1_28__ = il2c_get_uninitialized_object(Monocle_ParticleSystem);
    Monocle_ParticleSystem__ctor__System_Int32_System_Int32(frame__.stack1_28__, stack1_4__, stack2_0__);
    frame__.stack0_16__->ParticlesBG = frame__.stack1_28__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_27__ = frame__.stack0_16__->ParticlesBG;
    frame__.stack1_29__ = *Celeste_Tags_Global_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_29__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_27__, stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack1_28__ = frame__.stack1_7__->ParticlesBG;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_28__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    stack1_4__ = -50000;
    stack2_0__ = 800;
    frame__.stack1_28__ = il2c_get_uninitialized_object(Monocle_ParticleSystem);
    Monocle_ParticleSystem__ctor__System_Int32_System_Int32(frame__.stack1_28__, stack1_4__, stack2_0__);
    frame__.stack0_16__->ParticlesFG = frame__.stack1_28__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_27__ = frame__.stack0_16__->ParticlesFG;
    frame__.stack1_29__ = *Celeste_Tags_Global_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_29__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_27__, stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack0_27__ = frame__.stack0_16__->ParticlesFG;
    frame__.stack1_30__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_30__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_27__, (Monocle_Component*)frame__.stack1_30__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack1_28__ = frame__.stack1_7__->ParticlesFG;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_28__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_TotalStrawberriesDisplay);
    Celeste_TotalStrawberriesDisplay__ctor(frame__.stack2_12__);
    frame__.stack3_18__ = frame__.stack2_12__;
    frame__.local24__ = frame__.stack3_18__;
    frame__.stack1_7__->strawberriesDisplay = frame__.stack2_12__;
    frame__.stack1_31__ = frame__.local24__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_31__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_32__ = il2c_get_uninitialized_object(Celeste_SpeedrunTimerDisplay);
    Celeste_SpeedrunTimerDisplay__ctor(frame__.stack1_32__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_32__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_33__ = il2c_get_uninitialized_object(Celeste_GameplayStats);
    Celeste_GameplayStats__ctor(frame__.stack1_33__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_33__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_34__ = il2c_get_uninitialized_object(Celeste_GrabbyIcon);
    Celeste_GrabbyIcon__ctor(frame__.stack1_34__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_34__);
    frame__.stack0_3__ = frame__.mapData;
    stack0_10__ = Celeste_MapData_get_TileBounds(frame__.stack0_3__);
    tileBounds = stack0_10__;
    frame__.stack0_28__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack0_29__ = frame__.stack0_28__->LevelBounds;
    System_Collections_Generic_List_Rectangle__Clear(frame__.stack0_29__);
    stack0_10__ = tileBounds;
    stack0_4__ = stack0_10__.Width;
    stack1_35__ = tileBounds;
    stack1_4__ = stack1_35__.Height;
    stack2_0__ = 48;
    frame__.stack0_30__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Char_);
    Monocle_VirtualMap_Char___ctor__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack0_4__, stack1_4__, (wchar_t)stack2_0__);
    frame__.virtualMap = frame__.stack0_30__;
    stack0_10__ = tileBounds;
    stack0_4__ = stack0_10__.Width;
    stack1_35__ = tileBounds;
    stack1_4__ = stack1_35__.Height;
    stack2_0__ = 48;
    frame__.stack0_30__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Char_);
    Monocle_VirtualMap_Char___ctor__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack0_4__, stack1_4__, (wchar_t)stack2_0__);
    frame__.virtualMap2 = frame__.stack0_30__;
    stack0_10__ = tileBounds;
    stack0_4__ = stack0_10__.Width;
    stack1_35__ = tileBounds;
    stack1_4__ = stack1_35__.Height;
    stack2_0__ = 0;
    frame__.stack0_31__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Boolean_);
    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(frame__.stack0_31__, stack0_4__, stack1_4__, (bool)stack2_0__);
    frame__.virtualMap3 = frame__.stack0_31__;
    frame__.stack0_3__ = frame__.mapData;
    frame__.stack0_32__ = frame__.stack0_3__->Levels;
    stack0_33__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_32__);
    local25__ = stack0_33__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter2__)
    {
        goto IL_097e;
    IL_06f4:
        stack0_22__ = &local25__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_22__);
        frame__.level = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        left = stack0_4__;
        frame__.stack0_6__ = frame__.level;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        top = stack0_4__;
        frame__.stack0_6__ = frame__.level;
        frame__.stack0_0__ = frame__.stack0_6__->Bg;
        frame__.stack0_5__ = Celeste_LevelLoader_SplitLines__System_String(frame__.stack0_0__);
        frame__.arrayBg = frame__.stack0_5__;
        stack0_4__ = top;
        k = stack0_4__;
        goto IL_07fb;
    IL_0738:
        frame__.stack0_5__ = frame__.arrayBg;
        stack1_4__ = k;
        stack2_0__ = top;
        stack1_4__ = stack1_4__ - stack2_0__;
        frame__.stack0_0__ = il2c_array_item(frame__.stack0_5__, System_String*, stack1_4__);
        frame__.rowBg = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.rowBg;
        stack0_4__ = System_String_get_Length(frame__.stack0_0__);
        if (stack0_4__ == 0) goto IL_07f5;
        stack0_4__ = k;
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.Y;
        stack0_4__ = stack0_4__ - stack1_4__;
        stack1_4__ = stack0_4__;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ / stack2_0__;
        syBg = stack1_4__;
        stack1_4__ = syBg;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ * stack2_0__;
        stack0_4__ = stack0_4__ - stack1_4__;
        lyBg = stack0_4__;
        stack0_4__ = left;
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.X;
        stack0_4__ = stack0_4__ - stack1_4__;
        xBg = stack0_4__;
        stack0_4__ = 0;
        offBg = stack0_4__;
        frame__.stack0_0__ = frame__.rowBg;
        stack0_4__ = System_String_get_Length(frame__.stack0_0__);
        remBg = stack0_4__;
        goto IL_07f0;
    IL_077e:
        stack0_4__ = xBg;
        stack1_4__ = 50;
        stack0_4__ = stack0_4__ / stack1_4__;
        sxBg = stack0_4__;
        stack0_4__ = xBg;
        stack1_4__ = sxBg;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ * stack2_0__;
        stack0_4__ = stack0_4__ - stack1_4__;
        lxBg = stack0_4__;
        stack0_4__ = remBg;
        stack1_4__ = 50;
        stack2_0__ = lxBg;
        stack1_4__ = stack1_4__ - stack2_0__;
        if (stack0_4__ < stack1_4__) goto IL_079f;
        stack0_4__ = 50;
        stack1_4__ = lxBg;
        stack0_4__ = stack0_4__ - stack1_4__;
        goto IL_07a1;
    IL_079f:
        stack0_4__ = remBg;
    IL_07a1:
        nBg = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = sxBg;
        stack2_0__ = syBg;
        frame__.stack0_39__ = Monocle_VirtualMap_Char__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        frame__.segBg = frame__.stack0_39__;
        stack0_4__ = 0;
        tBg = stack0_4__;
        goto IL_07d5;
    IL_07b5:
        frame__.stack0_39__ = frame__.segBg;
        stack1_4__ = lxBg;
        stack2_0__ = tBg;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = lyBg;
        frame__.stack3_0__ = frame__.rowBg;
        stack4_1__ = offBg;
        stack5_0__ = tBg;
        stack4_1__ = stack4_1__ + stack5_0__;
        stack3_20__ = System_String_get_Chars__System_Int32(frame__.stack3_0__, stack4_1__);
        System_Runtime_CompilerServices_MgrtArray2_Char__Set__System_Int32_System_Int32_System_Char(frame__.stack0_39__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = tBg;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        tBg = stack0_4__;
    IL_07d5:
        stack0_4__ = tBg;
        stack1_4__ = nBg;
        if (stack0_4__ < stack1_4__) goto IL_07b5;
        stack0_4__ = xBg;
        stack1_4__ = nBg;
        stack0_4__ = stack0_4__ + stack1_4__;
        xBg = stack0_4__;
        stack0_4__ = offBg;
        stack1_4__ = nBg;
        stack0_4__ = stack0_4__ + stack1_4__;
        offBg = stack0_4__;
        stack0_4__ = remBg;
        stack1_4__ = nBg;
        stack0_4__ = stack0_4__ - stack1_4__;
        remBg = stack0_4__;
    IL_07f0:
        stack0_4__ = remBg;
        stack1_4__ = 0;
        if (stack0_4__ > stack1_4__) goto IL_077e;
    IL_07f5:
        stack0_4__ = k;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        k = stack0_4__;
    IL_07fb:
        stack0_4__ = k;
        stack1_4__ = top;
        frame__.stack2_13__ = frame__.arrayBg;
        stack2_14__ = (uintptr_t)frame__.stack2_13__->Length;
        stack2_0__ = (int32_t)stack2_14__;
        stack1_4__ = stack1_4__ + stack2_0__;
        if (stack0_4__ < stack1_4__) goto IL_0738;
        frame__.stack0_6__ = frame__.level;
        frame__.stack0_0__ = frame__.stack0_6__->Solids;
        frame__.stack0_5__ = Celeste_LevelLoader_SplitLines__System_String(frame__.stack0_0__);
        frame__.array2 = frame__.stack0_5__;
        stack0_4__ = top;
        k_2 = stack0_4__;
        goto IL_08e3;
    IL_0820:
        frame__.stack0_5__ = frame__.array2;
        stack1_4__ = k_2;
        stack2_0__ = top;
        stack1_4__ = stack1_4__ - stack2_0__;
        frame__.stack0_0__ = il2c_array_item(frame__.stack0_5__, System_String*, stack1_4__);
        frame__.row = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.row;
        stack0_4__ = System_String_get_Length(frame__.stack0_0__);
        if (stack0_4__ == 0) goto IL_08dd;
        stack0_4__ = k_2;
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.Y;
        stack0_4__ = stack0_4__ - stack1_4__;
        stack1_4__ = stack0_4__;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ / stack2_0__;
        sy = stack1_4__;
        stack1_4__ = sy;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ * stack2_0__;
        stack0_4__ = stack0_4__ - stack1_4__;
        ly = stack0_4__;
        stack0_4__ = left;
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.X;
        stack0_4__ = stack0_4__ - stack1_4__;
        x = stack0_4__;
        stack0_4__ = 0;
        off = stack0_4__;
        frame__.stack0_0__ = frame__.row;
        stack0_4__ = System_String_get_Length(frame__.stack0_0__);
        rem = stack0_4__;
        goto IL_08d8;
    IL_0866:
        stack0_4__ = x;
        stack1_4__ = 50;
        stack0_4__ = stack0_4__ / stack1_4__;
        sx = stack0_4__;
        stack0_4__ = x;
        stack1_4__ = sx;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ * stack2_0__;
        stack0_4__ = stack0_4__ - stack1_4__;
        lx = stack0_4__;
        stack0_4__ = rem;
        stack1_4__ = 50;
        stack2_0__ = lx;
        stack1_4__ = stack1_4__ - stack2_0__;
        if (stack0_4__ < stack1_4__) goto IL_0887;
        stack0_4__ = 50;
        stack1_4__ = lx;
        stack0_4__ = stack0_4__ - stack1_4__;
        goto IL_0889;
    IL_0887:
        stack0_4__ = rem;
    IL_0889:
        n = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = sx;
        stack2_0__ = sy;
        frame__.stack0_39__ = Monocle_VirtualMap_Char__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        frame__.seg = frame__.stack0_39__;
        stack0_4__ = 0;
        t = stack0_4__;
        goto IL_08bd;
    IL_089d:
        frame__.stack0_39__ = frame__.seg;
        stack1_4__ = lx;
        stack2_0__ = t;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = ly;
        frame__.stack3_0__ = frame__.row;
        stack4_1__ = off;
        stack5_0__ = t;
        stack4_1__ = stack4_1__ + stack5_0__;
        stack3_20__ = System_String_get_Chars__System_Int32(frame__.stack3_0__, stack4_1__);
        System_Runtime_CompilerServices_MgrtArray2_Char__Set__System_Int32_System_Int32_System_Char(frame__.stack0_39__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = t;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        t = stack0_4__;
    IL_08bd:
        stack0_4__ = t;
        stack1_4__ = n;
        if (stack0_4__ < stack1_4__) goto IL_089d;
        stack0_4__ = x;
        stack1_4__ = n;
        stack0_4__ = stack0_4__ + stack1_4__;
        x = stack0_4__;
        stack0_4__ = off;
        stack1_4__ = n;
        stack0_4__ = stack0_4__ + stack1_4__;
        off = stack0_4__;
        stack0_4__ = rem;
        stack1_4__ = n;
        stack0_4__ = stack0_4__ - stack1_4__;
        rem = stack0_4__;
    IL_08d8:
        stack0_4__ = rem;
        stack1_4__ = 0;
        if (stack0_4__ > stack1_4__) goto IL_0866;
    IL_08dd:
        stack0_4__ = k_2;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        k_2 = stack0_4__;
    IL_08e3:
        stack0_4__ = k_2;
        stack1_4__ = top;
        frame__.stack2_13__ = frame__.array2;
        stack2_14__ = (uintptr_t)frame__.stack2_13__->Length;
        stack2_0__ = (int32_t)stack2_14__;
        stack1_4__ = stack1_4__ + stack2_0__;
        if (stack0_4__ < stack1_4__) goto IL_0820;
        frame__.stack0_6__ = frame__.level;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_3__ = &tileBounds2;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_16__ = &tileBounds2;
        stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_16__);
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_19__ = tileBounds2;
        stack3_4__ = stack3_19__.Width;
        stack4_0__ = tileBounds2;
        stack4_1__ = stack4_0__.Height;
        stack5_0__ = 1;
        Monocle_VirtualMap_Boolean__FillRect__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean(frame__.stack0_31__, stack1_4__, stack2_0__, stack3_4__, stack4_1__, (bool)stack5_0__);
        frame__.stack0_28__ = *Celeste_GFX_FGAutotiler_REF__;
        frame__.stack0_29__ = frame__.stack0_28__->LevelBounds;
        frame__.stack1_1__ = frame__.level;
        stack1_35__ = Celeste_LevelData_get_TileBounds(frame__.stack1_1__);
        stack1_4__ = stack1_35__.X;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        frame__.stack2_17__ = frame__.level;
        stack2_15__ = Celeste_LevelData_get_TileBounds(frame__.stack2_17__);
        stack2_0__ = stack2_15__.Y;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        frame__.stack3_8__ = frame__.level;
        stack3_19__ = Celeste_LevelData_get_TileBounds(frame__.stack3_8__);
        stack3_4__ = stack3_19__.Width;
        frame__.stack4_2__ = frame__.level;
        stack4_0__ = Celeste_LevelData_get_TileBounds(frame__.stack4_2__);
        stack4_1__ = stack4_0__.Height;
        memset(&stack1_35__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_35__, stack1_4__, stack2_0__, stack3_4__, stack4_1__);
        System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_29__, stack1_35__);
    IL_097e:
        stack0_22__ = &local25__;
        stack0_8__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_22__);
        if (stack0_8__ != false) goto IL_06f4;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_22__ = &local25__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_22__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_099a);
    }
    il2c_end_try(nest0);
IL_099a:
    frame__.stack0_3__ = frame__.mapData;
    frame__.stack0_29__ = frame__.stack0_3__->Filler;
    stack0_35__ = System_Collections_Generic_List_Rectangle__GetEnumerator(frame__.stack0_29__);
    local55__ = stack0_35__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter3__)
    {
        goto IL_0c3c;
    IL_09ac:
        stack0_23__ = &local55__;
        stack0_10__ = System_Collections_Generic_List_Rectangle__Enumerator_get_Current(stack0_23__);
        current2 = stack0_10__;
        stack0_34__ = &current2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.X;
        stack0_4__ = stack0_4__ - stack1_4__;
        fx0 = stack0_4__;
        stack0_34__ = &current2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.Y;
        stack0_4__ = stack0_4__ - stack1_4__;
        fy0 = stack0_4__;
        stack0_10__ = current2;
        stack0_4__ = stack0_10__.Width;
        fw = stack0_4__;
        stack0_10__ = current2;
        stack0_4__ = stack0_10__.Height;
        fh = stack0_4__;
        stack0_4__ = fw;
        stack1_4__ = 0;
        if (stack0_4__ <= stack1_4__) goto IL_0c3c;
        stack0_4__ = fh;
        stack1_4__ = 0;
        if (stack0_4__ <= stack1_4__) goto IL_0c3c;
        stack0_4__ = fy0;
        stack1_4__ = 0;
        stack0_4__ = (int32_t)stack0_4__ > (int32_t)stack1_4__;
        hasTop = (bool)stack0_4__;
        stack0_4__ = fx0;
        stack1_4__ = 0;
        stack0_4__ = (int32_t)stack0_4__ > (int32_t)stack1_4__;
        hasLeft = (bool)stack0_4__;
        stack0_4__ = fx0;
        stack1_4__ = fw;
        stack0_4__ = stack0_4__ + stack1_4__;
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.Width;
        stack2_0__ = 1;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack0_4__ = (int32_t)stack0_4__ < (int32_t)stack1_4__;
        hasRight = (bool)stack0_4__;
        stack0_4__ = fy0;
        stack1_4__ = fh;
        stack0_4__ = stack0_4__ + stack1_4__;
        stack1_35__ = tileBounds;
        stack1_4__ = stack1_35__.Height;
        stack2_0__ = 1;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack0_4__ = (int32_t)stack0_4__ < (int32_t)stack1_4__;
        hasBottom = (bool)stack0_4__;
        stack0_36__ = NULL;
        frame__.topRow = (il2c_arraytype(System_Char)*)stack0_36__;
        stack0_36__ = NULL;
        frame__.bottomRow = (il2c_arraytype(System_Char)*)stack0_36__;
        stack0_36__ = NULL;
        frame__.leftCol = (il2c_arraytype(System_Char)*)stack0_36__;
        stack0_36__ = NULL;
        frame__.rightCol = (il2c_arraytype(System_Char)*)stack0_36__;
        stack0_8__ = hasTop;
        if (stack0_8__ == false) goto IL_0a66;
        stack0_4__ = fw;
        frame__.stack0_37__ = il2c_new_array(System_Char, stack0_4__);
        frame__.topRow = frame__.stack0_37__;
        stack0_4__ = 0;
        i = stack0_4__;
        goto IL_0a60;
    IL_0a45:
        frame__.stack0_37__ = frame__.topRow;
        stack1_4__ = i;
        frame__.stack2_18__ = frame__.virtualMap2;
        stack3_4__ = fx0;
        stack4_1__ = i;
        stack3_4__ = stack3_4__ + stack4_1__;
        stack4_1__ = fy0;
        stack5_0__ = 1;
        stack4_1__ = stack4_1__ - stack5_0__;
        stack2_19__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack2_18__, stack3_4__, stack4_1__);
        il2c_array_item(frame__.stack0_37__, System_Char, stack1_4__) = stack2_19__;
        stack0_4__ = i;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        i = stack0_4__;
    IL_0a60:
        stack0_4__ = i;
        stack1_4__ = fw;
        if (stack0_4__ < stack1_4__) goto IL_0a45;
    IL_0a66:
        stack0_8__ = hasBottom;
        if (stack0_8__ == false) goto IL_0a9a;
        stack0_4__ = fw;
        frame__.stack0_37__ = il2c_new_array(System_Char, stack0_4__);
        frame__.bottomRow = frame__.stack0_37__;
        stack0_4__ = 0;
        i_2 = stack0_4__;
        goto IL_0a94;
    IL_0a78:
        frame__.stack0_37__ = frame__.bottomRow;
        stack1_4__ = i_2;
        frame__.stack2_18__ = frame__.virtualMap2;
        stack3_4__ = fx0;
        stack4_1__ = i_2;
        stack3_4__ = stack3_4__ + stack4_1__;
        stack4_1__ = fy0;
        stack5_0__ = fh;
        stack4_1__ = stack4_1__ + stack5_0__;
        stack2_19__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack2_18__, stack3_4__, stack4_1__);
        il2c_array_item(frame__.stack0_37__, System_Char, stack1_4__) = stack2_19__;
        stack0_4__ = i_2;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        i_2 = stack0_4__;
    IL_0a94:
        stack0_4__ = i_2;
        stack1_4__ = fw;
        if (stack0_4__ < stack1_4__) goto IL_0a78;
    IL_0a9a:
        stack0_8__ = hasLeft;
        if (stack0_8__ == false) goto IL_0acd;
        stack0_4__ = fh;
        frame__.stack0_37__ = il2c_new_array(System_Char, stack0_4__);
        frame__.leftCol = frame__.stack0_37__;
        stack0_4__ = 0;
        j = stack0_4__;
        goto IL_0ac7;
    IL_0aac:
        frame__.stack0_37__ = frame__.leftCol;
        stack1_4__ = j;
        frame__.stack2_18__ = frame__.virtualMap2;
        stack3_4__ = fx0;
        stack4_1__ = 1;
        stack3_4__ = stack3_4__ - stack4_1__;
        stack4_1__ = fy0;
        stack5_0__ = j;
        stack4_1__ = stack4_1__ + stack5_0__;
        stack2_19__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack2_18__, stack3_4__, stack4_1__);
        il2c_array_item(frame__.stack0_37__, System_Char, stack1_4__) = stack2_19__;
        stack0_4__ = j;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        j = stack0_4__;
    IL_0ac7:
        stack0_4__ = j;
        stack1_4__ = fh;
        if (stack0_4__ < stack1_4__) goto IL_0aac;
    IL_0acd:
        stack0_8__ = hasRight;
        if (stack0_8__ == false) goto IL_0b01;
        stack0_4__ = fh;
        frame__.stack0_37__ = il2c_new_array(System_Char, stack0_4__);
        frame__.rightCol = frame__.stack0_37__;
        stack0_4__ = 0;
        j_2 = stack0_4__;
        goto IL_0afb;
    IL_0adf:
        frame__.stack0_37__ = frame__.rightCol;
        stack1_4__ = j_2;
        frame__.stack2_18__ = frame__.virtualMap2;
        stack3_4__ = fx0;
        stack4_1__ = fw;
        stack3_4__ = stack3_4__ + stack4_1__;
        stack4_1__ = fy0;
        stack5_0__ = j_2;
        stack4_1__ = stack4_1__ + stack5_0__;
        stack2_19__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack2_18__, stack3_4__, stack4_1__);
        il2c_array_item(frame__.stack0_37__, System_Char, stack1_4__) = stack2_19__;
        stack0_4__ = j_2;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        j_2 = stack0_4__;
    IL_0afb:
        stack0_4__ = j_2;
        stack1_4__ = fh;
        if (stack0_4__ < stack1_4__) goto IL_0adf;
    IL_0b01:
        stack0_4__ = 0;
        j_3 = stack0_4__;
        goto IL_0c33;
    IL_0b09:
        stack0_4__ = fy0;
        stack1_4__ = j_3;
        stack0_4__ = stack0_4__ + stack1_4__;
        stack1_4__ = stack0_4__;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ / stack2_0__;
        sy_2 = stack1_4__;
        stack1_4__ = sy_2;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ * stack2_0__;
        stack0_4__ = stack0_4__ - stack1_4__;
        ly_2 = stack0_4__;
        stack0_4__ = 0;
        i_3 = stack0_4__;
        goto IL_0c24;
    IL_0b24:
        stack0_4__ = fx0;
        stack1_4__ = i_3;
        stack0_4__ = stack0_4__ + stack1_4__;
        stack1_4__ = stack0_4__;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ / stack2_0__;
        sx_2 = stack1_4__;
        stack1_4__ = sx_2;
        stack2_0__ = 50;
        stack1_4__ = stack1_4__ * stack2_0__;
        stack0_4__ = stack0_4__ - stack1_4__;
        lx_2 = stack0_4__;
        stack0_4__ = fw;
        stack1_4__ = i_3;
        stack0_4__ = stack0_4__ - stack1_4__;
        n_2 = stack0_4__;
        stack0_4__ = 50;
        stack1_4__ = lx_2;
        stack0_4__ = stack0_4__ - stack1_4__;
        room = stack0_4__;
        stack0_4__ = n_2;
        stack1_4__ = room;
        if (stack0_4__ <= stack1_4__) goto IL_0b4f;
        stack0_4__ = room;
        n_2 = stack0_4__;
    IL_0b4f:
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = sx_2;
        stack2_0__ = sy_2;
        frame__.stack0_39__ = Monocle_VirtualMap_Char__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        frame__.s2 = frame__.stack0_39__;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = sx_2;
        stack2_0__ = sy_2;
        frame__.stack0_40__ = Monocle_VirtualMap_Boolean__GetOrCreateSegment__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        frame__.s3 = frame__.stack0_40__;
        stack0_4__ = 0;
        t_2 = stack0_4__;
        goto IL_0c14;
    IL_0b71:
        stack0_4__ = i_3;
        stack1_4__ = t_2;
        stack0_4__ = stack0_4__ + stack1_4__;
        xi = stack0_4__;
        stack0_4__ = 48;
        c = (wchar_t)stack0_4__;
        stack0_8__ = hasTop;
        if (stack0_8__ == false) goto IL_0b91;
        frame__.stack0_37__ = frame__.topRow;
        stack1_4__ = xi;
        stack0_46__ = (uint16_t)il2c_array_item(frame__.stack0_37__, wchar_t, stack1_4__);
        c2 = (wchar_t)stack0_46__;
        stack0_38__ = c2;
        stack1_4__ = 48;
        if (stack0_38__ == stack1_4__) goto IL_0b91;
        stack0_38__ = c2;
        c = stack0_38__;
    IL_0b91:
        stack0_38__ = c;
        stack1_4__ = 48;
        stack0_4__ = (int32_t)stack0_38__ == (int32_t)stack1_4__;
        stack1_43__ = hasLeft;
        stack0_4__ = stack0_4__ & stack1_43__;
        if (stack0_4__ == 0) goto IL_0bad;
        frame__.stack0_37__ = frame__.leftCol;
        stack1_4__ = j_3;
        stack0_46__ = (uint16_t)il2c_array_item(frame__.stack0_37__, wchar_t, stack1_4__);
        c3 = (wchar_t)stack0_46__;
        stack0_38__ = c3;
        stack1_4__ = 48;
        if (stack0_38__ == stack1_4__) goto IL_0bad;
        stack0_38__ = c3;
        c = stack0_38__;
    IL_0bad:
        stack0_38__ = c;
        stack1_4__ = 48;
        stack0_4__ = (int32_t)stack0_38__ == (int32_t)stack1_4__;
        stack1_43__ = hasRight;
        stack0_4__ = stack0_4__ & stack1_43__;
        if (stack0_4__ == 0) goto IL_0bc9;
        frame__.stack0_37__ = frame__.rightCol;
        stack1_4__ = j_3;
        stack0_46__ = (uint16_t)il2c_array_item(frame__.stack0_37__, wchar_t, stack1_4__);
        c4 = (wchar_t)stack0_46__;
        stack0_38__ = c4;
        stack1_4__ = 48;
        if (stack0_38__ == stack1_4__) goto IL_0bc9;
        stack0_38__ = c4;
        c = stack0_38__;
    IL_0bc9:
        stack0_38__ = c;
        stack1_4__ = 48;
        stack0_4__ = (int32_t)stack0_38__ == (int32_t)stack1_4__;
        stack1_43__ = hasBottom;
        stack0_4__ = stack0_4__ & stack1_43__;
        if (stack0_4__ == 0) goto IL_0be5;
        frame__.stack0_37__ = frame__.bottomRow;
        stack1_4__ = xi;
        stack0_46__ = (uint16_t)il2c_array_item(frame__.stack0_37__, wchar_t, stack1_4__);
        c5 = (wchar_t)stack0_46__;
        stack0_38__ = c5;
        stack1_4__ = 48;
        if (stack0_38__ == stack1_4__) goto IL_0be5;
        stack0_38__ = c5;
        c = stack0_38__;
    IL_0be5:
        stack0_38__ = c;
        stack1_4__ = 48;
        if (stack0_38__ != stack1_4__) goto IL_0bef;
        stack0_4__ = 49;
        c = (wchar_t)stack0_4__;
    IL_0bef:
        frame__.stack0_39__ = frame__.s2;
        stack1_4__ = lx_2;
        stack2_0__ = t_2;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = ly_2;
        stack3_20__ = c;
        System_Runtime_CompilerServices_MgrtArray2_Char__Set__System_Int32_System_Int32_System_Char(frame__.stack0_39__, stack1_4__, stack2_0__, stack3_20__);
        frame__.stack0_40__ = frame__.s3;
        stack1_4__ = lx_2;
        stack2_0__ = t_2;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = ly_2;
        stack3_4__ = 1;
        System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_40__, stack1_4__, stack2_0__, (bool)stack3_4__);
        stack0_4__ = t_2;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        t_2 = stack0_4__;
    IL_0c14:
        stack0_4__ = t_2;
        stack1_4__ = n_2;
        if (stack0_4__ < stack1_4__) goto IL_0b71;
        stack0_4__ = i_3;
        stack1_4__ = n_2;
        stack0_4__ = stack0_4__ + stack1_4__;
        i_3 = stack0_4__;
    IL_0c24:
        stack0_4__ = i_3;
        stack1_4__ = fw;
        if (stack0_4__ < stack1_4__) goto IL_0b24;
        stack0_4__ = j_3;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        j_3 = stack0_4__;
    IL_0c33:
        stack0_4__ = j_3;
        stack1_4__ = fh;
        if (stack0_4__ < stack1_4__) goto IL_0b09;
    IL_0c3c:
        stack0_23__ = &local55__;
        stack0_8__ = System_Collections_Generic_List_Rectangle__Enumerator_MoveNext(stack0_23__);
        if (stack0_8__ != false) goto IL_09ac;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_23__ = &local55__;
        System_Collections_Generic_List_Rectangle__Enumerator_Dispose(stack0_23__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0c58);
    }
    il2c_end_try(nest0);
IL_0c58:
    frame__.stack0_3__ = frame__.mapData;
    frame__.stack0_32__ = frame__.stack0_3__->Levels;
    stack0_33__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_32__);
    local25__ = stack0_33__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter4__)
    {
        goto IL_0ec7;
    IL_0c6a:
        stack0_22__ = &local25__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_22__);
        frame__.level2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level2;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        num5 = stack0_4__;
    IL_0c85:
        stack0_4__ = num5;
        frame__.stack1_1__ = frame__.level2;
        stack1_35__ = Celeste_LevelData_get_TileBounds(frame__.stack1_1__);
        tileBounds2 = stack1_35__;
        stack1_3__ = &tileBounds2;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
        if (stack0_4__ >= stack1_4__) goto IL_0d9b;
        frame__.stack0_6__ = frame__.level2;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        top2 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = num5;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top2;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value = stack0_38__;
        stack0_4__ = 1;
        num7 = stack0_4__;
        goto IL_0cf2;
    IL_0cce:
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = num5;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top2;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num7;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_20__ = value;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num7;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num7 = stack0_4__;
    IL_0cf2:
        stack0_4__ = num7;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_0d15;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = num5;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top2;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num7;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_0cce;
    IL_0d15:
        frame__.stack0_6__ = frame__.level2;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_34__);
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ - stack1_4__;
        top2 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = num5;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top2;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value2 = stack0_38__;
        stack0_4__ = 1;
        num8 = stack0_4__;
        goto IL_0d6d;
    IL_0d49:
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = num5;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top2;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num8;
        stack2_0__ = stack2_0__ + stack3_4__;
        stack3_20__ = value2;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num8;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num8 = stack0_4__;
    IL_0d6d:
        stack0_4__ = num8;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_0d90;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = num5;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top2;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num8;
        stack2_0__ = stack2_0__ + stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_0d49;
    IL_0d90:
        stack0_4__ = num5;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num5 = stack0_4__;
        goto IL_0c85;
    IL_0d9b:
        frame__.stack0_6__ = frame__.level2;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        stack1_4__ = 4;
        stack0_4__ = stack0_4__ - stack1_4__;
        num9 = stack0_4__;
    IL_0daf:
        stack0_4__ = num9;
        frame__.stack1_1__ = frame__.level2;
        stack1_35__ = Celeste_LevelData_get_TileBounds(frame__.stack1_1__);
        tileBounds2 = stack1_35__;
        stack1_3__ = &tileBounds2;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_3__);
        stack2_0__ = 4;
        stack1_4__ = stack1_4__ + stack2_0__;
        if (stack0_4__ >= stack1_4__) goto IL_0ec7;
        frame__.stack0_6__ = frame__.level2;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        left2 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = left2;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num9;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value3 = stack0_38__;
        stack0_4__ = 1;
        num11 = stack0_4__;
        goto IL_0e1e;
    IL_0dfa:
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = left2;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num11;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num9;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_20__ = value3;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num11;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num11 = stack0_4__;
    IL_0e1e:
        stack0_4__ = num11;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_0e41;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = left2;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num11;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num9;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_0dfa;
    IL_0e41:
        frame__.stack0_6__ = frame__.level2;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_34__);
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ - stack1_4__;
        left2 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = left2;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num9;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value4 = stack0_38__;
        stack0_4__ = 1;
        num12 = stack0_4__;
        goto IL_0e99;
    IL_0e75:
        frame__.stack0_30__ = frame__.virtualMap;
        stack1_4__ = left2;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num12;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = num9;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_20__ = value4;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num12;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num12 = stack0_4__;
    IL_0e99:
        stack0_4__ = num12;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_0ebc;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = left2;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num12;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = num9;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_0e75;
    IL_0ebc:
        stack0_4__ = num9;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num9 = stack0_4__;
        goto IL_0daf;
    IL_0ec7:
        stack0_22__ = &local25__;
        stack0_8__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_22__);
        if (stack0_8__ != false) goto IL_0c6a;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_22__ = &local25__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_22__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_0ee3);
    }
    il2c_end_try(nest0);
IL_0ee3:
    frame__.stack0_3__ = frame__.mapData;
    frame__.stack0_32__ = frame__.stack0_3__->Levels;
    stack0_33__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_32__);
    local25__ = stack0_33__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter5__)
    {
        goto IL_0fec;
    IL_0ef5:
        stack0_22__ = &local25__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_22__);
        frame__.level3 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level3;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        num13 = stack0_4__;
    IL_0f10:
        stack0_4__ = num13;
        frame__.stack1_1__ = frame__.level3;
        stack1_35__ = Celeste_LevelData_get_TileBounds(frame__.stack1_1__);
        tileBounds2 = stack1_35__;
        stack1_3__ = &tileBounds2;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
        if (stack0_4__ >= stack1_4__) goto IL_0fec;
        frame__.stack0_6__ = frame__.level3;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        top3 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = num13;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top3;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        stack1_4__ = 48;
        if (stack0_38__ != stack1_4__) goto IL_0f83;
        stack0_4__ = 1;
        num15 = stack0_4__;
        goto IL_0f7e;
    IL_0f5b:
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = num13;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top3;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num15;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = 1;
        Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_31__, stack1_4__, stack2_0__, (bool)stack3_4__);
        stack0_4__ = num15;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num15 = stack0_4__;
    IL_0f7e:
        stack0_4__ = num15;
        stack1_4__ = 8;
        if (stack0_4__ < stack1_4__) goto IL_0f5b;
    IL_0f83:
        frame__.stack0_6__ = frame__.level3;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_34__);
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ - stack1_4__;
        top3 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = num13;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top3;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        stack1_4__ = 48;
        if (stack0_38__ != stack1_4__) goto IL_0fe1;
        stack0_4__ = 1;
        num16 = stack0_4__;
        goto IL_0fdc;
    IL_0fb9:
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = num13;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top3;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num16;
        stack2_0__ = stack2_0__ + stack3_4__;
        stack3_4__ = 1;
        Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_31__, stack1_4__, stack2_0__, (bool)stack3_4__);
        stack0_4__ = num16;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num16 = stack0_4__;
    IL_0fdc:
        stack0_4__ = num16;
        stack1_4__ = 8;
        if (stack0_4__ < stack1_4__) goto IL_0fb9;
    IL_0fe1:
        stack0_4__ = num13;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num13 = stack0_4__;
        goto IL_0f10;
    IL_0fec:
        stack0_22__ = &local25__;
        stack0_8__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_22__);
        if (stack0_8__ != false) goto IL_0ef5;
        il2c_leave(nest0, 5);
    }
    il2c_finally(nest0)
    {
        stack0_22__ = &local25__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_22__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 5, IL_1008);
    }
    il2c_end_try(nest0);
IL_1008:
    frame__.stack0_3__ = frame__.mapData;
    frame__.stack0_32__ = frame__.stack0_3__->Levels;
    stack0_33__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_32__);
    local25__ = stack0_33__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter6__)
    {
        goto IL_1277;
    IL_101a:
        stack0_22__ = &local25__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_22__);
        frame__.level4 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level4;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        num17 = stack0_4__;
    IL_1035:
        stack0_4__ = num17;
        frame__.stack1_1__ = frame__.level4;
        stack1_35__ = Celeste_LevelData_get_TileBounds(frame__.stack1_1__);
        tileBounds2 = stack1_35__;
        stack1_3__ = &tileBounds2;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
        if (stack0_4__ >= stack1_4__) goto IL_114b;
        frame__.stack0_6__ = frame__.level4;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        top4 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = num17;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top4;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value5 = stack0_38__;
        stack0_4__ = 1;
        num19 = stack0_4__;
        goto IL_10a2;
    IL_107e:
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = num17;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top4;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num19;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_20__ = value5;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num19;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num19 = stack0_4__;
    IL_10a2:
        stack0_4__ = num19;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_10c5;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = num17;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top4;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num19;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_107e;
    IL_10c5:
        frame__.stack0_6__ = frame__.level4;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_34__);
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ - stack1_4__;
        top4 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = num17;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top4;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value6 = stack0_38__;
        stack0_4__ = 1;
        num20 = stack0_4__;
        goto IL_111d;
    IL_10f9:
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = num17;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top4;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num20;
        stack2_0__ = stack2_0__ + stack3_4__;
        stack3_20__ = value6;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num20;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num20 = stack0_4__;
    IL_111d:
        stack0_4__ = num20;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_1140;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = num17;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = top4;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_4__ = num20;
        stack2_0__ = stack2_0__ + stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_10f9;
    IL_1140:
        stack0_4__ = num17;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num17 = stack0_4__;
        goto IL_1035;
    IL_114b:
        frame__.stack0_6__ = frame__.level4;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        stack1_4__ = 4;
        stack0_4__ = stack0_4__ - stack1_4__;
        num21 = stack0_4__;
    IL_115f:
        stack0_4__ = num21;
        frame__.stack1_1__ = frame__.level4;
        stack1_35__ = Celeste_LevelData_get_TileBounds(frame__.stack1_1__);
        tileBounds2 = stack1_35__;
        stack1_3__ = &tileBounds2;
        stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_3__);
        stack2_0__ = 4;
        stack1_4__ = stack1_4__ + stack2_0__;
        if (stack0_4__ >= stack1_4__) goto IL_1277;
        frame__.stack0_6__ = frame__.level4;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        left3 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = left3;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num21;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value7 = stack0_38__;
        stack0_4__ = 1;
        num23 = stack0_4__;
        goto IL_11ce;
    IL_11aa:
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = left3;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num23;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num21;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_20__ = value7;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num23;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num23 = stack0_4__;
    IL_11ce:
        stack0_4__ = num23;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_11f1;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = left3;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num23;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num21;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_11aa;
    IL_11f1:
        frame__.stack0_6__ = frame__.level4;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_34__);
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ - stack1_4__;
        left3 = stack0_4__;
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = left3;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num21;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_38__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack0_30__, stack1_4__, stack2_0__);
        value8 = stack0_38__;
        stack0_4__ = 1;
        num24 = stack0_4__;
        goto IL_1249;
    IL_1225:
        frame__.stack0_30__ = frame__.virtualMap2;
        stack1_4__ = left3;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num24;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = num21;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack3_20__ = value8;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_30__, stack1_4__, stack2_0__, stack3_20__);
        stack0_4__ = num24;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num24 = stack0_4__;
    IL_1249:
        stack0_4__ = num24;
        stack1_4__ = 4;
        if (stack0_4__ >= stack1_4__) goto IL_126c;
        frame__.stack0_31__ = frame__.virtualMap3;
        stack1_4__ = left3;
        stack2_15__ = tileBounds;
        stack2_0__ = stack2_15__.X;
        stack1_4__ = stack1_4__ - stack2_0__;
        stack2_0__ = num24;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = num21;
        stack3_19__ = tileBounds;
        stack3_4__ = stack3_19__.Y;
        stack2_0__ = stack2_0__ - stack3_4__;
        stack0_8__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_31__, stack1_4__, stack2_0__);
        if (stack0_8__ == false) goto IL_1225;
    IL_126c:
        stack0_4__ = num21;
        stack1_4__ = 1;
        stack0_4__ = stack0_4__ + stack1_4__;
        num21 = stack0_4__;
        goto IL_115f;
    IL_1277:
        stack0_22__ = &local25__;
        stack0_8__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_22__);
        if (stack0_8__ != false) goto IL_101a;
        il2c_leave(nest0, 6);
    }
    il2c_finally(nest0)
    {
        stack0_22__ = &local25__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_22__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 6, IL_1293);
    }
    il2c_end_try(nest0);
IL_1293:
    stack0_10__ = tileBounds;
    stack0_4__ = stack0_10__.X;
    stack0_11__ = (float)stack0_4__;
    stack1_35__ = tileBounds;
    stack1_4__ = stack1_35__.Y;
    stack1_5__ = (float)stack1_4__;
    memset(&stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_9__, stack0_11__, stack1_5__);
    stack1_5__ = 8.0f;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_9__, stack1_5__);
    position = stack0_9__;
    frame__.stack0_3__ = frame__.mapData;
    stack0_4__ = Celeste_MapData_get_LoadSeed(frame__.stack0_3__);
    Monocle_Calc_PushRandom__System_Int32(stack0_4__);
    Microsoft_Xna_Framework_Native_mgrt_tiles_free_all();
    stack0_36__ = NULL;
    frame__.backgroundTiles = (Celeste_BackgroundTiles*)stack0_36__;
    stack0_36__ = NULL;
    frame__.solidTiles = (Celeste_SolidTiles*)stack0_36__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    stack2_20__ = position;
    frame__.stack3_21__ = frame__.virtualMap;
    frame__.stack2_21__ = il2c_get_uninitialized_object(Celeste_BackgroundTiles);
    Celeste_BackgroundTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char_(frame__.stack2_21__, stack2_20__, frame__.stack3_21__);
    frame__.stack3_22__ = frame__.stack2_21__;
    frame__.backgroundTiles = frame__.stack3_22__;
    frame__.stack3_22__ = frame__.stack2_21__;
    frame__.local121__ = frame__.stack3_22__;
    frame__.stack1_7__->BgTiles = frame__.stack2_21__;
    frame__.stack1_36__ = frame__.local121__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_36__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    stack2_20__ = position;
    frame__.stack3_21__ = frame__.virtualMap2;
    frame__.stack2_22__ = il2c_get_uninitialized_object(Celeste_SolidTiles);
    Celeste_SolidTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char_(frame__.stack2_22__, stack2_20__, frame__.stack3_21__);
    frame__.stack3_23__ = frame__.stack2_22__;
    frame__.solidTiles = frame__.stack3_23__;
    frame__.stack3_23__ = frame__.stack2_22__;
    frame__.local122__ = frame__.stack3_23__;
    frame__.stack1_7__->SolidTiles = frame__.stack2_22__;
    frame__.stack1_37__ = frame__.local122__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_37__);
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    stack1_38__ = NULL;
    frame__.stack0_16__->BgData = (Monocle_VirtualMap_Char_*)stack1_38__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_39__ = frame__.virtualMap2;
    frame__.stack0_16__->SolidsData = frame__.stack1_39__;
    Monocle_Calc_PopRandom();
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    stack1_38__ = NULL;
    frame__.stack0_16__->FgTilesLightMask = (Monocle_TileGrid*)stack1_38__;
    frame__.stack0_3__ = frame__.mapData;
    frame__.stack0_32__ = frame__.stack0_3__->Levels;
    stack0_33__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_32__);
    local25__ = stack0_33__;
    il2c_try(nest0, Celeste_LevelLoader_LoadingThread_ExceptionFilter7__)
    {
        goto IL_1425;
    IL_1352:
        stack0_22__ = &local25__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_22__);
        frame__.level5 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level5;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_34__);
        left4 = stack0_4__;
        frame__.stack0_6__ = frame__.level5;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        tileBounds2 = stack0_10__;
        stack0_34__ = &tileBounds2;
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_34__);
        top5 = stack0_4__;
        frame__.stack0_6__ = frame__.level5;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        stack0_4__ = stack0_10__.Width;
        width = stack0_4__;
        frame__.stack0_6__ = frame__.level5;
        stack0_10__ = Celeste_LevelData_get_TileBounds(frame__.stack0_6__);
        stack0_4__ = stack0_10__.Height;
        height = stack0_4__;
        frame__.stack0_6__ = frame__.level5;
        frame__.stack0_0__ = frame__.stack0_6__->FgTiles;
        stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
        if (stack0_8__ != false) goto IL_13e0;
        frame__.stack0_6__ = frame__.level5;
        frame__.stack0_0__ = frame__.stack0_6__->FgTiles;
        stack1_4__ = width;
        stack2_0__ = height;
        frame__.stack0_41__ = Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_4__, stack2_0__);
        frame__.tiles2 = frame__.stack0_41__;
        frame__.stack0_42__ = frame__.solidTiles;
        frame__.stack0_43__ = frame__.stack0_42__->Tiles;
        frame__.stack1_40__ = *Celeste_GFX_SceneryTiles_REF__;
        frame__.stack2_23__ = frame__.tiles2;
        stack3_4__ = left4;
        stack4_0__ = tileBounds;
        stack4_1__ = stack4_0__.X;
        stack3_4__ = stack3_4__ - stack4_1__;
        stack4_1__ = top5;
        stack5_1__ = tileBounds;
        stack5_0__ = stack5_1__.Y;
        stack4_1__ = stack4_1__ - stack5_0__;
        Monocle_TileGrid_Overlay__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32(frame__.stack0_43__, frame__.stack1_40__, frame__.stack2_23__, stack3_4__, stack4_1__);
    IL_13e0:
        frame__.stack0_6__ = frame__.level5;
        frame__.stack0_0__ = frame__.stack0_6__->BgTiles;
        stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
        if (stack0_8__ != false) goto IL_1425;
        frame__.stack0_6__ = frame__.level5;
        frame__.stack0_0__ = frame__.stack0_6__->BgTiles;
        stack1_4__ = width;
        stack2_0__ = height;
        frame__.stack0_41__ = Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32(frame__.stack0_0__, stack1_4__, stack2_0__);
        frame__.tilesBg = frame__.stack0_41__;
        frame__.stack0_44__ = frame__.backgroundTiles;
        frame__.stack0_43__ = frame__.stack0_44__->Tiles;
        frame__.stack1_40__ = *Celeste_GFX_SceneryTiles_REF__;
        frame__.stack2_23__ = frame__.tilesBg;
        stack3_4__ = left4;
        stack4_0__ = tileBounds;
        stack4_1__ = stack4_0__.X;
        stack3_4__ = stack3_4__ - stack4_1__;
        stack4_1__ = top5;
        stack5_1__ = tileBounds;
        stack5_0__ = stack5_1__.Y;
        stack4_1__ = stack4_1__ - stack5_0__;
        Monocle_TileGrid_Overlay__Monocle_Tileset_System_Runtime_CompilerServices_MgrtArray2_Int32__System_Int32_System_Int32(frame__.stack0_43__, frame__.stack1_40__, frame__.stack2_23__, stack3_4__, stack4_1__);
    IL_1425:
        stack0_22__ = &local25__;
        stack0_8__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_22__);
        if (stack0_8__ != false) goto IL_1352;
        il2c_leave(nest0, 7);
    }
    il2c_finally(nest0)
    {
        stack0_22__ = &local25__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_22__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 7, IL_1441);
    }
    il2c_end_try(nest0);
IL_1441:
    stack0_4__ = 4;
    stack0_4__ = Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(stack0_4__);
    if (stack0_4__ == 0) goto IL_1461;
    frame__.stack0_44__ = frame__.backgroundTiles;
    frame__.stack0_43__ = frame__.stack0_44__->Tiles;
    Monocle_TileGrid_Freeze(frame__.stack0_43__);
    frame__.stack0_42__ = frame__.solidTiles;
    frame__.stack0_43__ = frame__.stack0_42__->Tiles;
    Monocle_TileGrid_Freeze(frame__.stack0_43__);
IL_1461:
    frame__.stack0_12__ = frame__.areaData;
    frame__.stack0_45__ = frame__.stack0_12__->OnLevelBegin;
    if (frame__.stack0_45__ == NULL) goto IL_147a;
    frame__.stack0_12__ = frame__.areaData;
    frame__.stack0_45__ = frame__.stack0_12__->OnLevelBegin;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    System_Action_Level__Invoke__Celeste_Level(frame__.stack0_45__, frame__.stack1_7__);
IL_147a:
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    stack1_41__ = frame__.stack1_6__->startPosition;
    frame__.stack0_16__->StartPosition = stack1_41__;
    frame__.stack0_1__ = this__;
    frame__.stack0_16__ = Celeste_LevelLoader_get_Level(frame__.stack0_1__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_LevelLoader_get_Level(frame__.stack1_6__);
    frame__.stack1_42__ = il2c_get_uninitialized_object(Celeste_Pathfinder);
    Celeste_Pathfinder__ctor__Celeste_Level(frame__.stack1_42__, frame__.stack1_7__);
    frame__.stack0_16__->Pathfinder = frame__.stack1_42__;
    frame__.stack0_0__ = Scan_string3365__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    stack1_4__ = 1;
    Celeste_LevelLoader_set_Loaded__System_Boolean(frame__.stack0_1__, (bool)stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelLoader.SplitLines(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_SplitLines__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* list;
    System_String* stack0_0__;
    il2c_arraytype(System_String)* stack0_2__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_String* stack1_1__;
} Celeste_LevelLoader_SplitLines__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* Celeste_LevelLoader_SplitLines__System_String(System_String* text)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t start = 0;
    int32_t num = 0;
    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_4__;
    int32_t stack1_0__;
    wchar_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_SplitLines__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    stack0_1__ = 0;
    frame__.stack0_2__ = il2c_new_array(System_String, stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000a:
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_3__);
    frame__.list = frame__.stack0_3__;
    stack0_1__ = 0;
    start = stack0_1__;
    frame__.stack0_0__ = text;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    num = stack0_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_007b;
IL_001d:
    frame__.stack0_0__ = text;
    stack1_0__ = i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    c = stack0_4__;
    stack0_4__ = c;
    stack1_0__ = 13;
    if (stack0_4__ == stack1_0__) goto IL_0032;
    stack0_4__ = c;
    stack1_0__ = 10;
    if (stack0_4__ != stack1_0__) goto IL_0077;
IL_0032:
    frame__.stack0_3__ = frame__.list;
    frame__.stack1_1__ = text;
    stack2_0__ = start;
    stack3_0__ = i;
    stack4_0__ = start;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_1__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = num;
    if (stack0_1__ >= stack1_0__) goto IL_0073;
    frame__.stack0_0__ = text;
    stack1_0__ = i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_4__ == stack1_0__) goto IL_0062;
    frame__.stack0_0__ = text;
    stack1_0__ = i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 13;
    if (stack0_4__ != stack1_0__) goto IL_0073;
IL_0062:
    frame__.stack0_0__ = text;
    stack1_0__ = i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_2__ = c;
    if (stack0_4__ == stack1_2__) goto IL_0073;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0073:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    start = stack0_1__;
IL_0077:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_007b:
    stack0_1__ = i;
    stack1_0__ = num;
    if (stack0_1__ < stack1_0__) goto IL_001d;
    frame__.stack0_3__ = frame__.list;
    frame__.stack1_1__ = text;
    stack2_0__ = start;
    frame__.stack1_1__ = System_String_Substring__System_Int32(frame__.stack1_1__, stack2_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_3__ = frame__.list;
    frame__.stack0_2__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.LevelLoader.StartLevel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_StartLevel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Celeste_LevelLoader* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Monocle_Scene* stack0_5__;
    Celeste_LevelLoader* stack1_1__;
    Celeste_Session* stack1_4__;
    System_String* stack1_8__;
    Celeste_Level* stack1_9__;
    Celeste_AreaData* stack1_10__;
} Celeste_LevelLoader_StartLevel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelLoader_StartLevel(Celeste_LevelLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Player_IntroTypes playerIntro;
    memset(&playerIntro, 0x00, sizeof playerIntro);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    System_Nullable_Player_IntroTypes_* stack1_2__;
    bool stack1_3__;
    Celeste_AreaKey* stack1_5__;
    Celeste_AreaMode stack1_6__;
    Celeste_Player_IntroTypes stack1_7__;
    int32_t stack2_0__;
    Celeste_Player_IntroTypes stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_StartLevel_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->started = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_LevelLoader_get_Level(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.session = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.session;
    stack0_3__ = frame__.stack0_2__->JustStarted;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->PlayerIntroTypeOverride;
    stack1_3__ = System_Nullable_Player_IntroTypes__get_HasValue(stack1_2__);
    if (stack1_3__ != false) goto IL_0064;
    frame__.stack1_4__ = frame__.session;
    stack1_3__ = frame__.stack1_4__->FirstLevel;
    if (stack1_3__ == false) goto IL_0061;
    frame__.stack1_4__ = frame__.session;
    stack1_3__ = frame__.stack1_4__->StartedFromBeginning;
    if (stack1_3__ == false) goto IL_0061;
    frame__.stack1_4__ = frame__.session;
    stack1_3__ = frame__.stack1_4__->JustStarted;
    if (stack1_3__ == false) goto IL_0061;
    frame__.stack1_4__ = frame__.session;
    stack1_5__ = &frame__.stack1_4__->Area;
    stack1_6__ = stack1_5__->Mode;
    stack2_0__ = 2;
    if (stack1_6__ != stack2_0__) goto IL_004f;
    stack1_0__ = 2;
    { stack1_7__ = (Celeste_Player_IntroTypes)stack1_0__; goto IL_006f; };
IL_004f:
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = Celeste_LevelLoader_get_Level(frame__.stack1_1__);
    frame__.stack1_10__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_9__);
    stack1_7__ = frame__.stack1_10__->IntroType;
    goto IL_006f;
IL_0061:
    stack1_0__ = 1;
    { stack1_7__ = (Celeste_Player_IntroTypes)stack1_0__; goto IL_006f; };
IL_0064:
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->PlayerIntroTypeOverride;
    stack1_7__ = System_Nullable_Player_IntroTypes__get_Value(stack1_2__);
IL_006f:
    playerIntro = stack1_7__;
    frame__.stack1_8__ = Scan_string3366__;
    System_Console_WriteLine__System_String(frame__.stack1_8__);
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = Celeste_LevelLoader_get_Level(frame__.stack1_1__);
    stack2_1__ = playerIntro;
    stack3_0__ = 1;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack1_9__, stack2_1__, (bool)stack3_0__);
    frame__.stack1_8__ = Scan_string3367__;
    System_Console_WriteLine__System_String(frame__.stack1_8__);
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = Celeste_LevelLoader_get_Level(frame__.stack1_1__);
    frame__.stack1_4__ = frame__.stack1_9__->Session;
    stack2_0__ = 0;
    frame__.stack1_4__->JustStarted = (bool)stack2_0__;
    if (stack0_3__ == false) goto IL_00cd;
    stack0_4__ = 11;
    stack0_4__ = Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(stack0_4__);
    if (stack0_4__ == 0) goto IL_00b2;
    System_GC_Collect();
IL_00b2:
    Microsoft_Xna_Framework_Native_mgrt_core_trim_memory();
    stack0_4__ = System_Environment_get_TickCount();
    *Monocle_VirtualTexture_nowMs_REF__ = stack0_4__;
    stack0_4__ = *Monocle_VirtualTexture_nowMs_REF__;
    stack1_0__ = 0;
    stack0_4__ = Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(stack0_4__, stack1_0__);
IL_00cd:
    frame__.stack0_5__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = this__;
    if (frame__.stack0_5__ != frame__.stack1_1__) goto IL_00e0;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_LevelLoader_get_Level(frame__.stack0_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
IL_00e0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LevelLoader.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelLoader_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelLoader* stack0_0__;
    Celeste_Level* stack0_1__;
    System_String* stack0_5__;
    System_Action* stack0_6__;
    Celeste_LevelLoader* stack1_0__;
    Celeste_Level* stack1_3__;
    System_String* stack1_5__;
} Celeste_LevelLoader_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelLoader_Update(Celeste_LevelLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    uint64_t stack1_1__;
    int32_t stack1_2__;
    intptr_t stack1_4__;
    bool stack1_6__;
    bool* stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelLoader_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_LevelLoader_get_Level(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0091;
    stack0_2__ = Monocle_Engine_get_FrameCounter();
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->loadFrame;
    if ((uint64_t)stack0_2__ >= (uint64_t)stack1_1__) goto IL_001f;
    il2c_return_unlink(&frame__);
IL_001f:
    stack0_4__ = 11;
    stack0_4__ = Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(stack0_4__);
    if (stack0_4__ == 0) goto IL_002d;
    System_GC_Collect();
IL_002d:
    Microsoft_Xna_Framework_Native_mgrt_core_trim_memory();
    stack0_4__ = System_Environment_get_TickCount();
    *Monocle_VirtualTexture_nowMs_REF__ = stack0_4__;
    stack0_4__ = *Monocle_VirtualTexture_nowMs_REF__;
    stack1_2__ = 0;
    stack0_4__ = Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Level);
    Celeste_Level__ctor(frame__.stack1_3__);
    Celeste_LevelLoader_set_Level__Celeste_Level(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_5__ = Scan_string3368__;
    System_Console_WriteLine__System_String(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_4__ = (intptr_t)Celeste_LevelLoader_LoadingThread;
    frame__.stack0_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_0__, stack1_4__);
    frame__.stack1_5__ = Scan_string3369__;
    stack2_0__ = 0;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_5__, (bool)stack2_0__);
    frame__.stack0_5__ = Scan_string3370__;
    frame__.stack1_0__ = this__;
    stack1_6__ = Celeste_LevelLoader_get_Loaded(frame__.stack1_0__);
    local0__ = stack1_6__;
    stack1_7__ = &local0__;
    frame__.stack1_5__ = System_Boolean_ToString(stack1_7__);
    frame__.stack0_5__ = System_String_Concat__System_String_System_String(frame__.stack0_5__, frame__.stack1_5__);
    System_Console_WriteLine__System_String(frame__.stack0_5__);
IL_0091:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_LevelLoader_get_Loaded(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_00a7;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->started;
    if (stack0_3__ != false) goto IL_00a7;
    frame__.stack0_0__ = this__;
    Celeste_LevelLoader_StartLevel(frame__.stack0_0__);
IL_00a7:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LevelLoader_VTABLE_DECL__ Celeste_LevelLoader_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Celeste_LevelLoader_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Celeste_LevelLoader_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LevelLoader_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelLoader, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_LevelLoader_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelLoader, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelLoader, "Celeste.LevelLoader", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelLoader), Monocle_Scene, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelLoader, session)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LevelLoader, System_Nullable_Vector2_, startPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LevelLoader, System_Nullable_Player_IntroTypes_, PlayerIntroTypeOverride)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelLoader, _Level_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelLoader, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelLoader, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
