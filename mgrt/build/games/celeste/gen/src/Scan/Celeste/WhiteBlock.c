// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WhiteBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WhiteBlock

extern float* Celeste_WhiteBlock_duckDuration_HANDLER__(void);
/* private const */ #define Celeste_WhiteBlock_duckDuration_REF__ (Celeste_WhiteBlock_duckDuration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WhiteBlock

extern /* private */ void Celeste_WhiteBlock_Disable(Celeste_WhiteBlock* this__);
extern /* private */ void Celeste_WhiteBlock_Activate__Celeste_Player(Celeste_WhiteBlock* this__, Celeste_Player* player);
extern /* private static */ wchar_t Celeste_WhiteBlock_BgTileAt__Celeste_MapData_System_Int32_System_Int32(Celeste_MapData* mapData, int32_t tileX, int32_t tileY);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_WhiteBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_WhiteBlock_duckDuration = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_WhiteBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_WhiteBlock_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_WhiteBlock_duckDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WhiteBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WhiteBlock__TryIntialize__();
    }
    return &Celeste_WhiteBlock_duckDuration;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WhiteBlock

///////////////////////////////////////
// [3] Celeste.WhiteBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WhiteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_WhiteBlock* stack0_0__;
    Celeste_EntityData* stack1_1__;
    Celeste_WhiteBlock* stack1_3__;
    Monocle_Image* stack1_4__;
    Monocle_Atlas* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Monocle_Image* stack2_4__;
    System_String* stack3_1__;
    Monocle_Image* stack3_2__;
} Celeste_WhiteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WhiteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WhiteBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WhiteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_1__ = 48;
    stack3_0__ = 1;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_2__, stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5651__;
    frame__.stack2_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_3__->sprite = frame__.stack2_4__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 27;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WhiteBlock.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WhiteBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WhiteBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Scene* stack1_0__;
} Celeste_WhiteBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WhiteBlock_Awake__Monocle_Scene(Celeste_WhiteBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WhiteBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_JumpThru_Awake__Monocle_Scene((Celeste_JumpThru*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack0_4__ = frame__.stack0_3__->HeartGem;
    if (stack0_4__ == false) goto IL_001f;
    frame__.stack0_0__ = this__;
    Celeste_WhiteBlock_Disable(frame__.stack0_0__);
IL_001f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WhiteBlock.Disable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WhiteBlock_Disable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WhiteBlock* stack0_0__;
    Monocle_Image* stack0_1__;
} Celeste_WhiteBlock_Disable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WhiteBlock_Disable(Celeste_WhiteBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WhiteBlock_Disable_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.25f;
    stack1_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_1__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WhiteBlock.Activate(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WhiteBlock_Activate__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* array;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_WhiteBlock* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_8__;
    Celeste_MapData* stack0_9__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_11__;
    Monocle_Entity* stack0_13__;
    Celeste_WhiteBlock* stack1_0__;
    Celeste_Solid* stack1_6__;
    Monocle_Grid* stack1_7__;
    Monocle_Entity* stack1_8__;
    Celeste_Level* stack2_1__;
    Celeste_Level* stack3_1__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack3_4__;
    Celeste_Session* stack3_5__;
    Celeste_MapData* stack3_6__;
    Celeste_Level* stack4_1__;
} Celeste_WhiteBlock_Activate__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WhiteBlock_Activate__Celeste_Player(Celeste_WhiteBlock* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Rectangle* stack0_7__;
    int32_t stack0_10__;
    float stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    float stack3_3__;
    wchar_t stack3_7__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle stack4_2__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Rectangle* stack5_1__;
    Microsoft_Xna_Framework_Rectangle* stack6_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WhiteBlock_Activate__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4875__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 1;
    frame__.stack0_2__->activated = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_2__;
    frame__.stack0_3__ = player;
    stack1_2__ = 10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_3__, stack1_2__);
    frame__.stack0_2__ = this__;
    stack1_2__ = -9000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.level = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    stack0_7__ = &val;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_7__ = &val;
    stack1_3__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 8;
    stack1_2__ = stack1_2__ / stack2_0__;
    frame__.stack2_1__ = frame__.level;
    stack2_2__ = Celeste_Level_get_Bounds(frame__.stack2_1__);
    stack2_0__ = stack2_2__.Y;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ / stack3_0__;
    frame__.stack3_1__ = frame__.level;
    stack3_2__ = Celeste_Level_get_Bounds(frame__.stack3_1__);
    stack3_0__ = stack3_2__.Width;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ / stack4_0__;
    frame__.stack4_1__ = frame__.level;
    stack4_2__ = Celeste_Level_get_Bounds(frame__.stack4_1__);
    stack4_0__ = stack4_2__.Height;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ / stack5_0__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_7__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_5__ = frame__.level;
    frame__.stack0_8__ = frame__.stack0_5__->Session;
    frame__.stack0_9__ = Celeste_Session_get_MapData(frame__.stack0_8__);
    stack0_6__ = Celeste_MapData_get_TileBounds(frame__.stack0_9__);
    stack0_6__ = val;
    stack0_10__ = stack0_6__.Width;
    stack1_4__ = val;
    stack1_2__ = stack1_4__.Height;
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Boolean_);
    System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32(frame__.stack0_11__, stack0_10__, stack1_2__);
    frame__.array = frame__.stack0_11__;
    stack0_10__ = 0;
    i = stack0_10__;
    goto IL_00ff;
IL_00af:
    stack0_10__ = 0;
    j = stack0_10__;
    goto IL_00ef;
IL_00b4:
    frame__.stack0_11__ = frame__.array;
    stack1_2__ = i;
    stack2_0__ = j;
    frame__.stack3_1__ = frame__.level;
    frame__.stack3_5__ = frame__.stack3_1__->Session;
    frame__.stack3_6__ = Celeste_Session_get_MapData(frame__.stack3_5__);
    stack4_0__ = i;
    stack5_1__ = &val;
    stack5_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack5_1__);
    stack4_0__ = stack4_0__ + stack5_0__;
    stack5_0__ = j;
    stack6_0__ = &val;
    stack6_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack6_0__);
    stack5_0__ = stack5_0__ + stack6_1__;
    stack3_7__ = Celeste_WhiteBlock_BgTileAt__Celeste_MapData_System_Int32_System_Int32(frame__.stack3_6__, stack4_0__, stack5_0__);
    stack4_0__ = 48;
    stack3_0__ = (int32_t)stack3_7__ == (int32_t)stack4_0__;
    stack4_0__ = 0;
    stack3_0__ = (int32_t)stack3_0__ == (int32_t)stack4_0__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_11__, stack1_2__, stack2_0__, (bool)stack3_0__);
    stack0_10__ = j;
    stack1_2__ = 1;
    stack0_10__ = stack0_10__ + stack1_2__;
    j = stack0_10__;
IL_00ef:
    stack0_10__ = j;
    stack1_4__ = val;
    stack1_2__ = stack1_4__.Height;
    if (stack0_10__ < stack1_2__) goto IL_00b4;
    stack0_10__ = i;
    stack1_2__ = 1;
    stack0_10__ = stack0_10__ + stack1_2__;
    i = stack0_10__;
IL_00ff:
    stack0_10__ = i;
    stack1_4__ = val;
    stack1_2__ = stack1_4__.Width;
    if (stack0_10__ < stack1_2__) goto IL_00af;
    frame__.stack0_5__ = frame__.level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    stack0_7__ = &bounds;
    stack0_10__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_7__);
    stack0_12__ = (float)stack0_10__;
    num = stack0_12__;
    frame__.stack0_5__ = frame__.level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_2__ = this__;
    stack1_5__ = num;
    stack2_3__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_3__);
    stack2_4__ = (float)stack2_0__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_5__, stack2_4__);
    stack2_4__ = 1.0f;
    stack3_3__ = 1.0f;
    stack4_0__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_Solid);
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack1_6__, stack1_1__, stack2_4__, stack3_3__, (bool)stack4_0__);
    frame__.stack0_2__->bgSolidTiles = (Monocle_Entity*)frame__.stack1_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_13__ = frame__.stack0_2__->bgSolidTiles;
    stack1_5__ = 8.0f;
    stack2_4__ = 8.0f;
    frame__.stack3_4__ = frame__.array;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Grid);
    Monocle_Grid__ctor__System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_Boolean_(frame__.stack1_7__, stack1_5__, stack2_4__, frame__.stack3_4__);
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_13__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->bgSolidTiles;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WhiteBlock.BgTileAt(Celeste.MapData,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WhiteBlock_BgTileAt__Celeste_MapData_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_LevelData_* levels;
    Celeste_LevelData* ld;
    System_String* bg;
    Celeste_MapData* stack0_0__;
    System_Collections_Generic_List_LevelData_* stack0_1__;
    Celeste_LevelData* stack0_3__;
    System_String* stack0_5__;
    System_Collections_Generic_List_LevelData_* stack1_0__;
    System_String* stack1_3__;
} Celeste_WhiteBlock_BgTileAt__Celeste_MapData_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t Celeste_WhiteBlock_BgTileAt__Celeste_MapData_System_Int32_System_Int32(Celeste_MapData* mapData, int32_t tileX, int32_t tileY)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t l = 0;
    Microsoft_Xna_Framework_Rectangle tb;
    memset(&tb, 0x00, sizeof tb);
    int32_t row = 0;
    int32_t col = 0;
    int32_t r = 0;
    int32_t c = 0;
    int32_t i = 0;
    wchar_t ch = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    wchar_t stack0_6__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WhiteBlock_BgTileAt__Celeste_MapData_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = mapData;
    frame__.stack0_1__ = frame__.stack0_0__->Levels;
    frame__.levels = frame__.stack0_1__;
    stack0_2__ = 0;
    l = stack0_2__;
    goto IL_00fb;
IL_000e:
    frame__.stack0_1__ = frame__.levels;
    stack1_1__ = l;
    frame__.stack0_3__ = System_Collections_Generic_List_LevelData__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.ld = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.ld;
    stack0_4__ = Celeste_LevelData_get_TileBounds(frame__.stack0_3__);
    tb = stack0_4__;
    stack0_2__ = tileX;
    stack1_2__ = &tb;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_2__);
    if (stack0_2__ < stack1_1__) goto IL_00f7;
    stack0_2__ = tileX;
    stack1_2__ = &tb;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_2__);
    if (stack0_2__ >= stack1_1__) goto IL_00f7;
    stack0_2__ = tileY;
    stack1_2__ = &tb;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_2__);
    if (stack0_2__ < stack1_1__) goto IL_00f7;
    stack0_2__ = tileY;
    stack1_2__ = &tb;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_2__);
    if (stack0_2__ >= stack1_1__) goto IL_00f7;
    stack0_2__ = tileY;
    stack1_2__ = &tb;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_2__);
    stack0_2__ = stack0_2__ - stack1_1__;
    row = stack0_2__;
    stack0_2__ = tileX;
    stack1_2__ = &tb;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_2__);
    stack0_2__ = stack0_2__ - stack1_1__;
    col = stack0_2__;
    frame__.stack0_3__ = frame__.ld;
    frame__.stack0_5__ = frame__.stack0_3__->Bg;
    frame__.bg = frame__.stack0_5__;
    stack0_2__ = 0;
    r = stack0_2__;
    stack0_2__ = 0;
    c = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00e9;
IL_007d:
    frame__.stack0_5__ = frame__.bg;
    stack1_1__ = i;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_5__, stack1_1__);
    ch = stack0_6__;
    stack0_6__ = ch;
    stack1_1__ = 13;
    if (stack0_6__ == stack1_1__) goto IL_0094;
    stack0_6__ = ch;
    stack1_1__ = 10;
    if (stack0_6__ != stack1_1__) goto IL_00ce;
IL_0094:
    stack0_6__ = ch;
    stack1_1__ = 13;
    if (stack0_6__ != stack1_1__) goto IL_00bc;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    frame__.stack1_3__ = frame__.bg;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ >= stack1_1__) goto IL_00bc;
    frame__.stack0_5__ = frame__.bg;
    stack1_1__ = i;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_5__, stack1_1__);
    stack1_1__ = 10;
    if (stack0_6__ != stack1_1__) goto IL_00bc;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_00bc:
    stack0_2__ = r;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    r = stack0_2__;
    stack0_2__ = 0;
    c = stack0_2__;
    stack0_2__ = r;
    stack1_1__ = row;
    if (stack0_2__ <= stack1_1__) goto IL_00e3;
    stack0_2__ = 48;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_2__);
IL_00ce:
    stack0_2__ = r;
    stack1_1__ = row;
    if (stack0_2__ != stack1_1__) goto IL_00dd;
    stack0_2__ = c;
    stack1_1__ = col;
    if (stack0_2__ != stack1_1__) goto IL_00dd;
    stack0_6__ = ch;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_00dd:
    stack0_2__ = c;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    c = stack0_2__;
IL_00e3:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_00e9:
    stack0_2__ = i;
    frame__.stack1_3__ = frame__.bg;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ < stack1_1__) goto IL_007d;
    stack0_2__ = 48;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_2__);
IL_00f7:
    stack0_2__ = l;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    l = stack0_2__;
IL_00fb:
    stack0_2__ = l;
    frame__.stack1_0__ = frame__.levels;
    stack1_1__ = System_Collections_Generic_List_LevelData__get_Count(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000e;
    stack0_2__ = 48;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WhiteBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WhiteBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Player* entity2;
    Celeste_WhiteBlock* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_HeartGem* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_Session* stack0_8__;
    Celeste_WhiteBlock* stack1_0__;
    Celeste_Player* stack1_2__;
    Monocle_Entity* stack1_4__;
} Celeste_WhiteBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WhiteBlock_Update(Celeste_WhiteBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    float stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WhiteBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->enabled;
    if (stack0_1__ != false) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->activated;
    if (stack0_1__ != false) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_JumpThru_HasPlayerRider((Celeste_JumpThru*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0066;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0066;
    frame__.stack0_4__ = frame__.entity;
    stack0_1__ = Celeste_Player_get_Ducking(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0066;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->playerDuckTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->playerDuckTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->playerDuckTimer;
    stack1_1__ = 3.0f;
    if (!(stack0_5__ >= stack1_1__)) goto IL_0071;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.entity;
    Celeste_WhiteBlock_Activate__Celeste_Player(frame__.stack0_0__, frame__.stack1_2__);
    goto IL_0071;
IL_0066:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->playerDuckTimer = stack1_1__;
IL_0071:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_8__ = frame__.stack0_7__->Session;
    stack0_1__ = frame__.stack0_8__->HeartGem;
    if (stack0_1__ == false) goto IL_00d3;
    frame__.stack0_0__ = this__;
    Celeste_WhiteBlock_Disable(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_008f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_HeartGem_(frame__.stack0_3__);
    if (frame__.stack0_6__ != NULL) goto IL_00d3;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity2;
    if (frame__.stack0_4__ == NULL) goto IL_00d3;
    frame__.stack0_0__ = this__;
    Celeste_WhiteBlock_Disable(frame__.stack0_0__);
    frame__.stack0_4__ = frame__.entity2;
    stack1_3__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_4__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->bgSolidTiles;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_2__, frame__.stack1_4__);
IL_00d3:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WhiteBlock_VTABLE_DECL__ Celeste_WhiteBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WhiteBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_WhiteBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WhiteBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WhiteBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WhiteBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WhiteBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WhiteBlock, "Celeste.WhiteBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_WhiteBlock), Celeste_JumpThru, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WhiteBlock, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WhiteBlock, bgSolidTiles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WhiteBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WhiteBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
