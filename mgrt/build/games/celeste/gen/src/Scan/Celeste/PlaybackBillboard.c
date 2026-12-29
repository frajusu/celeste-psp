// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlaybackBillboard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlaybackBillboard

extern /* private */ void Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y);
extern /* private */ void Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y, Monocle_MTexture* tile);
extern /* private */ bool Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y);
extern /* private */ void Celeste_PlaybackBillboard_RenderBloom(Celeste_PlaybackBillboard* this__);
extern /* private static */ uint32_t Celeste_PlaybackBillboard_PseudoRand__System_UInt32_REF(uint32_t* seed);
extern /* private static */ float Celeste_PlaybackBillboard_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(uint32_t* seed, float min, float max);
static void Celeste_PlaybackBillboard__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_PlaybackBillboard_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_PlaybackBillboard_BGDepth = 0;
static Microsoft_Xna_Framework_Color Celeste_PlaybackBillboard_BackgroundColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_PlaybackBillboard__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_PlaybackBillboard_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_PlaybackBillboard__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_PlaybackBillboard_BGDepth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlaybackBillboard_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlaybackBillboard__TryIntialize__();
    }
    return &Celeste_PlaybackBillboard_BGDepth;
}

Microsoft_Xna_Framework_Color* Celeste_PlaybackBillboard_BackgroundColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlaybackBillboard_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlaybackBillboard__TryIntialize__();
    }
    return &Celeste_PlaybackBillboard_BackgroundColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlaybackBillboard

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Monocle_Hitbox* stack1_4__;
    Celeste_PlaybackBillboard* stack1_5__;
    System_Action* stack1_6__;
    Celeste_CustomBloom* stack1_7__;
    Celeste_EntityData* stack2_1__;
} Celeste_PlaybackBillboard__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PlaybackBillboard* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    intptr_t stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_2__ = frame__.stack1_0__->Width;
    stack1_3__ = (float)stack1_2__;
    frame__.stack2_1__ = e;
    stack2_2__ = frame__.stack2_1__->Height;
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_3__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 9010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_4__ = (intptr_t)Celeste_PlaybackBillboard_RenderBloom;
    frame__.stack1_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_5__, stack2_4__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_CustomBloom);
    Celeste_CustomBloom__ctor__System_Action(frame__.stack1_7__, frame__.stack1_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlaybackBillboard.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_PlaybackBillboard* stack1_1__;
    Celeste_PlaybackBillboard_FG* stack1_2__;
} Celeste_PlaybackBillboard_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_Added__Monocle_Scene(Celeste_PlaybackBillboard* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_PlaybackBillboard_FG);
    Celeste_PlaybackBillboard_FG__ctor__Celeste_PlaybackBillboard(frame__.stack1_2__, frame__.stack1_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlaybackBillboard.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_PlaybackBillboard* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_5__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Monocle_MTexture* stack1_2__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack1_4__;
    Monocle_MTexture* stack2_1__;
    Monocle_MTexture* stack3_1__;
} Celeste_PlaybackBillboard_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_Awake__Monocle_Scene(Celeste_PlaybackBillboard* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    int32_t stack1_3__;
    float stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string4135__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.mTexture;
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    stack2_0__ = 8;
    stack1_3__ = stack1_3__ / stack2_0__;
    frame__.stack2_1__ = frame__.mTexture;
    stack2_0__ = Monocle_MTexture_get_Height(frame__.stack2_1__);
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ / stack3_0__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_4__, stack1_3__, stack2_0__);
    frame__.stack0_0__->tiles = frame__.stack1_4__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0073;
IL_0036:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0063;
IL_003b:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tiles;
    stack1_3__ = i;
    stack2_0__ = j;
    frame__.stack3_1__ = frame__.mTexture;
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack3_1__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack3_1__, stack4_1__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_5__, stack1_3__, stack2_0__, frame__.stack3_1__);
    stack0_3__ = j;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    j = stack0_3__;
IL_0063:
    stack0_3__ = j;
    frame__.stack1_2__ = frame__.mTexture;
    stack1_3__ = Monocle_MTexture_get_Height(frame__.stack1_2__);
    stack2_0__ = 8;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_3__ < stack1_3__) goto IL_003b;
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0073:
    stack0_3__ = i;
    frame__.stack1_2__ = frame__.mTexture;
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    stack2_0__ = 8;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_3__ < stack1_3__) goto IL_0036;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack1_5__ = 8.0f;
    stack0_4__ = stack0_4__ / stack1_5__;
    stack0_3__ = (int32_t)stack0_4__;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack1_5__ = 8.0f;
    stack0_4__ = stack0_4__ / stack1_5__;
    stack0_3__ = (int32_t)stack0_4__;
    num2 = stack0_3__;
    stack0_3__ = -1;
    k = stack0_3__;
    goto IL_00b7;
IL_009f:
    frame__.stack0_0__ = this__;
    stack1_3__ = k;
    stack2_0__ = -1;
    Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = k;
    stack2_0__ = num2;
    Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__);
    stack0_3__ = k;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    k = stack0_3__;
IL_00b7:
    stack0_3__ = k;
    stack1_3__ = num;
    if (stack0_3__ <= stack1_3__) goto IL_009f;
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_00d9;
IL_00c1:
    frame__.stack0_0__ = this__;
    stack1_3__ = -1;
    stack2_0__ = l;
    Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = num;
    stack2_0__ = l;
    Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__);
    stack0_3__ = l;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    l = stack0_3__;
IL_00d9:
    stack0_3__ = l;
    stack1_3__ = num2;
    if (stack0_3__ < stack1_3__) goto IL_00c1;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.AutoTile(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard* stack0_0__;
    Celeste_PlaybackBillboard* stack3_1__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack3_2__;
    Monocle_MTexture* stack3_3__;
} Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool flag2 = false;
    bool flag3 = false;
    bool flag4 = false;
    bool flag5 = false;
    bool flag6 = false;
    bool flag7 = false;
    bool flag8 = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_AutoTile__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_01ec;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = y;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = y;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag2 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag3 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag4 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag5 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag6 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag7 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_1__ = Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    flag8 = (bool)stack0_2__;
    stack0_1__ = flag2;
    if (stack0_1__ != false) goto IL_0092;
    stack0_1__ = flag4;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    goto IL_0093;
IL_0092:
    stack0_2__ = 0;
IL_0093:
    stack1_1__ = flag8;
    stack0_2__ = stack0_2__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_00ae;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_00ae:
    stack0_1__ = flag;
    if (stack0_1__ != false) goto IL_00b7;
    stack0_1__ = flag4;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    goto IL_00b8;
IL_00b7:
    stack0_2__ = 0;
IL_00b8:
    stack1_1__ = flag7;
    stack0_2__ = stack0_2__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_00d3;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 2;
    stack5_0__ = 0;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_00d3:
    stack0_1__ = flag3;
    if (stack0_1__ != false) goto IL_00dc;
    stack0_1__ = flag2;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    goto IL_00dd;
IL_00dc:
    stack0_2__ = 0;
IL_00dd:
    stack1_1__ = flag6;
    stack0_2__ = stack0_2__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_00f8;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 0;
    stack5_0__ = 2;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_00f8:
    stack0_1__ = flag3;
    if (stack0_1__ != false) goto IL_0101;
    stack0_1__ = flag;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    goto IL_0102;
IL_0101:
    stack0_2__ = 0;
IL_0102:
    stack1_1__ = flag5;
    stack0_2__ = stack0_2__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_011d;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 2;
    stack5_0__ = 2;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_011d:
    stack0_1__ = flag2;
    stack1_1__ = flag4;
    stack0_2__ = stack0_1__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_0138;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 3;
    stack5_0__ = 0;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_0138:
    stack0_1__ = flag;
    stack1_1__ = flag4;
    stack0_2__ = stack0_1__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_0153;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 4;
    stack5_0__ = 0;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_0153:
    stack0_1__ = flag2;
    stack1_1__ = flag3;
    stack0_2__ = stack0_1__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_016e;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 3;
    stack5_0__ = 2;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_016e:
    stack0_1__ = flag;
    stack1_1__ = flag3;
    stack0_2__ = stack0_1__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_0189;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 4;
    stack5_0__ = 2;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_0189:
    stack0_1__ = flag4;
    if (stack0_1__ == false) goto IL_01a2;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 1;
    stack5_0__ = 0;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_01a2:
    stack0_1__ = flag2;
    if (stack0_1__ == false) goto IL_01bb;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 0;
    stack5_0__ = 1;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_01bb:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_01d4;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 2;
    stack5_0__ = 1;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
    il2c_return_unlink(&frame__);
IL_01d4:
    stack0_1__ = flag3;
    if (stack0_1__ == false) goto IL_01ec;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tiles;
    stack4_0__ = 1;
    stack5_0__ = 2;
    frame__.stack3_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, frame__.stack3_3__);
IL_01ec:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.Tile(System.Int32,System.Int32,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_MTexture* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_PlaybackBillboard* stack0_2__;
    Monocle_Image* stack1_3__;
} Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y, Monocle_MTexture* tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_Tile__System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = tile;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_1__, frame__.stack0_0__);
    frame__.image = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.image;
    stack1_0__ = x;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = y;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_1__ = 8.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.Empty(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_PlaybackBillboard* stack1_0__;
    Celeste_PlaybackBillboard* stack2_1__;
} Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32(Celeste_PlaybackBillboard* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_Empty__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = x;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_0__ = (int32_t)stack2_2__;
    stack3_0__ = y;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_PlaybackBillboard___Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_3__);
    stack1_2__ = 0;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlaybackBillboard.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_PlaybackBillboard* stack1_1__;
} Celeste_PlaybackBillboard_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_Update(Celeste_PlaybackBillboard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_0__;
    uint32_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.1f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Seed;
    stack2_0__ = 1;
    stack1_3__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->Seed = (uint32_t)stack1_3__;
IL_0026:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.RenderBloom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_RenderBloom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard* stack0_0__;
    Monocle_Collider* stack0_1__;
} Celeste_PlaybackBillboard_RenderBloom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_RenderBloom(Celeste_PlaybackBillboard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_RenderBloom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.4f;
    stack1_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_0__);
    Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlaybackBillboard.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard* stack0_0__;
    Monocle_Collider* stack0_2__;
} Celeste_PlaybackBillboard_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_Render(Celeste_PlaybackBillboard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    uint32_t seed = 0U;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    Microsoft_Xna_Framework_Color stack1_0__;
    uint32_t* stack1_1__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Seed;
    seed = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = *Celeste_PlaybackBillboard_BackgroundColor_REF__;
    Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_3__ = Monocle_Collider_get_Bounds(frame__.stack0_2__);
    stack1_1__ = &seed;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.1f;
    stack2_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_0__, stack3_0__);
    Celeste_PlaybackBillboard_DrawNoise__Microsoft_Xna_Framework_Rectangle_System_UInt32_REF_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.DrawNoise(Microsoft.Xna.Framework.Rectangle,System.UInt32&,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_DrawNoise__Microsoft_Xna_Framework_Rectangle_System_UInt32_REF_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_8__;
    System_String* stack1_0__;
    Monocle_MTexture* stack1_3__;
    Monocle_VirtualTexture* stack1_7__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_8__;
    Monocle_MTexture* stack3_0__;
    Monocle_MTexture* stack4_1__;
} Celeste_PlaybackBillboard_DrawNoise__Microsoft_Xna_Framework_Rectangle_System_UInt32_REF_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_DrawNoise__Microsoft_Xna_Framework_Rectangle_System_UInt32_REF_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Rectangle bounds, uint32_t* seed, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Rectangle value;
    memset(&value, 0x00, sizeof value);
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    int32_t num5 = 0;
    int32_t num6 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Rectangle* stack0_6__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    uint32_t* stack1_1__;
    float stack1_2__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    uint32_t* stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_3__;
    System_Nullable_Rectangle_ stack3_4__;
    int32_t stack4_0__;
    float stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_DrawNoise__Microsoft_Xna_Framework_Rectangle_System_UInt32_REF_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string4136__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_1__;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val;
    stack1_1__ = seed;
    stack2_0__ = 0.0f;
    frame__.stack3_0__ = frame__.mTexture;
    stack3_1__ = Monocle_MTexture_get_Width(frame__.stack3_0__);
    stack4_0__ = 2;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack3_2__ = (float)stack3_1__;
    stack1_2__ = Celeste_PlaybackBillboard_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    stack2_1__ = seed;
    stack3_2__ = 0.0f;
    frame__.stack4_1__ = frame__.mTexture;
    stack4_0__ = Monocle_MTexture_get_Height(frame__.stack4_1__);
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack4_2__ = (float)stack4_0__;
    stack2_0__ = Celeste_PlaybackBillboard_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack2_1__, stack3_2__, stack4_2__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_2__, stack2_0__);
    frame__.stack0_1__ = frame__.mTexture;
    stack0_3__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_3__ = frame__.mTexture;
    stack1_4__ = Monocle_MTexture_get_Height(frame__.stack1_3__);
    stack1_2__ = (float)stack1_4__;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_5__, stack0_4__, stack1_2__);
    stack1_2__ = 2.0f;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_2__);
    val2 = stack0_5__;
    stack0_6__ = &value;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = 0.0f;
    num = stack0_4__;
    goto IL_0149;
IL_0079:
    stack0_7__ = bounds;
    stack0_3__ = stack0_7__.Width;
    stack0_4__ = (float)stack0_3__;
    stack1_2__ = num;
    stack0_4__ = stack0_4__ - stack1_2__;
    stack1_6__ = val2;
    stack1_2__ = stack1_6__.X;
    stack0_4__ = System_Math_Min__System_Single_System_Single(stack0_4__, stack1_2__);
    num2 = stack0_4__;
    stack0_4__ = 0.0f;
    num3 = stack0_4__;
    goto IL_0130;
IL_009c:
    stack0_7__ = bounds;
    stack0_3__ = stack0_7__.Height;
    stack0_4__ = (float)stack0_3__;
    stack1_2__ = num3;
    stack0_4__ = stack0_4__ - stack1_2__;
    stack1_6__ = val2;
    stack1_2__ = stack1_6__.Y;
    stack0_4__ = System_Math_Min__System_Single_System_Single(stack0_4__, stack1_2__);
    num4 = stack0_4__;
    frame__.stack0_1__ = frame__.mTexture;
    stack0_7__ = Monocle_MTexture_get_ClipRect(frame__.stack0_1__);
    stack0_3__ = stack0_7__.X;
    stack0_4__ = (float)stack0_3__;
    stack1_6__ = val;
    stack1_2__ = stack1_6__.X;
    stack0_4__ = stack0_4__ + stack1_2__;
    stack0_3__ = (int32_t)stack0_4__;
    num5 = stack0_3__;
    frame__.stack0_1__ = frame__.mTexture;
    stack0_7__ = Monocle_MTexture_get_ClipRect(frame__.stack0_1__);
    stack0_3__ = stack0_7__.Y;
    stack0_4__ = (float)stack0_3__;
    stack1_6__ = val;
    stack1_2__ = stack1_6__.Y;
    stack0_4__ = stack0_4__ + stack1_2__;
    stack0_3__ = (int32_t)stack0_4__;
    num6 = stack0_3__;
    stack0_6__ = &value;
    stack1_4__ = num5;
    stack2_2__ = num6;
    stack3_2__ = num2;
    stack3_1__ = (int32_t)stack3_2__;
    stack4_2__ = num4;
    stack4_0__ = (int32_t)stack4_2__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_6__, stack1_4__, stack2_2__, stack3_1__, stack4_0__);
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_3__ = frame__.mTexture;
    frame__.stack1_7__ = frame__.stack1_3__->Texture;
    frame__.stack1_8__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_7__);
    stack2_3__ = bounds;
    stack2_2__ = stack2_3__.X;
    stack2_0__ = (float)stack2_2__;
    stack3_2__ = num;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack3_3__ = bounds;
    stack3_1__ = stack3_3__.Y;
    stack3_2__ = (float)stack3_1__;
    stack4_2__ = num3;
    stack3_2__ = stack3_2__ + stack4_2__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_2__);
    stack3_3__ = value;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_4__, stack3_3__);
    stack4_3__ = color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_8__, frame__.stack1_8__, stack2_4__, stack3_4__, stack4_3__);
    stack0_4__ = num3;
    stack1_6__ = val2;
    stack1_2__ = stack1_6__.Y;
    stack0_4__ = stack0_4__ + stack1_2__;
    num3 = stack0_4__;
IL_0130:
    stack0_4__ = num3;
    stack1_5__ = bounds;
    stack1_4__ = stack1_5__.Height;
    stack1_2__ = (float)stack1_4__;
    if (stack0_4__ < stack1_2__) goto IL_009c;
    stack0_4__ = num;
    stack1_6__ = val2;
    stack1_2__ = stack1_6__.X;
    stack0_4__ = stack0_4__ + stack1_2__;
    num = stack0_4__;
IL_0149:
    stack0_4__ = num;
    stack1_5__ = bounds;
    stack1_4__ = stack1_5__.Width;
    stack1_2__ = (float)stack1_4__;
    if (stack0_4__ < stack1_2__) goto IL_0079;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.PseudoRand(System.UInt32&)

//-------------------
// [3-2] Function body:

uint32_t Celeste_PlaybackBillboard_PseudoRand__System_UInt32_REF(uint32_t* seed)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t* stack0_0__;
    uint32_t stack0_1__;
    uint32_t* stack1_0__;
    uint32_t stack1_1__;
    int32_t stack1_2__;
    uint32_t* stack2_0__;
    uint32_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = seed;
    stack1_0__ = seed;
    stack1_1__ = *stack1_0__;
    stack2_0__ = seed;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 13;
    stack2_2__ = (int32_t)((uint32_t)stack2_1__ << (int32_t)stack3_0__);
    stack1_2__ = stack1_1__ ^ stack2_2__;
    *stack0_0__ = (uint32_t)stack1_2__;
    stack0_0__ = seed;
    stack1_0__ = seed;
    stack1_1__ = *stack1_0__;
    stack2_0__ = seed;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 17;
    stack2_2__ = (int32_t)((uint32_t)stack2_1__ >> (int32_t)stack3_0__);
    stack1_2__ = stack1_1__ ^ stack2_2__;
    *stack0_0__ = (uint32_t)stack1_2__;
    stack0_0__ = seed;
    stack0_1__ = *stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.PseudoRandRange(System.UInt32&,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_PlaybackBillboard_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(uint32_t* seed, float min, float max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    uint32_t* stack1_0__;
    uint32_t stack1_1__;
    int32_t stack1_2__;
    double stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = min;
    stack1_0__ = seed;
    stack1_1__ = Celeste_PlaybackBillboard_PseudoRand__System_UInt32_REF(stack1_0__);
    stack2_0__ = 1000;
    stack1_2__ = (int32_t)((uint32_t)stack1_1__ % (uint32_t)stack2_0__);
    stack1_3__ = (double)(uint32_t)stack1_2__;
    stack1_4__ = (float)stack1_3__;
    stack2_1__ = 1000.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack2_1__ = max;
    stack3_0__ = min;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_4__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard..cctor()

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    Microsoft_Xna_Framework_Color stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_DarkSlateBlue();
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 0.6f;
    stack0_0__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__, stack2_0__);
    Celeste_PlaybackBillboard_BackgroundColor = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlaybackBillboard_VTABLE_DECL__ Celeste_PlaybackBillboard_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_PlaybackBillboard_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_PlaybackBillboard_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_PlaybackBillboard_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_PlaybackBillboard_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PlaybackBillboard_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlaybackBillboard, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PlaybackBillboard_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlaybackBillboard, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlaybackBillboard, "Celeste.PlaybackBillboard", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlaybackBillboard), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlaybackBillboard, tiles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlaybackBillboard, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlaybackBillboard, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlaybackBillboard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlaybackBillboard.FG

extern /* public */ void Celeste_PlaybackBillboard_FG__ctor__Celeste_PlaybackBillboard(Celeste_PlaybackBillboard_FG* this__, Celeste_PlaybackBillboard* parent);
extern /* public override */ void Celeste_PlaybackBillboard_FG_Render(Celeste_PlaybackBillboard_FG* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlaybackBillboard.FG

///////////////////////////////////////
// [3] Celeste.PlaybackBillboard.FG..ctor(Celeste.PlaybackBillboard)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_FG__ctor__Celeste_PlaybackBillboard_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard_FG* stack0_0__;
    Celeste_PlaybackBillboard* stack1_0__;
    Celeste_PlaybackBillboard_FG* stack1_1__;
} Celeste_PlaybackBillboard_FG__ctor__Celeste_PlaybackBillboard_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_FG__ctor__Celeste_PlaybackBillboard(Celeste_PlaybackBillboard_FG* this__, Celeste_PlaybackBillboard* parent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_FG__ctor__Celeste_PlaybackBillboard_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    frame__.stack0_0__->Parent = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->Parent;
    stack1_2__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 5;
    stack1_2__ = stack1_2__ - stack2_0__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlaybackBillboard.FG.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlaybackBillboard_FG_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlaybackBillboard_FG* stack0_0__;
    Celeste_PlaybackBillboard* stack0_1__;
    Monocle_Collider* stack0_3__;
    Celeste_PlaybackBillboard_FG* stack1_1__;
    Celeste_PlaybackBillboard* stack1_2__;
    Celeste_PlaybackBillboard_FG* stack2_4__;
    Celeste_PlaybackBillboard* stack2_5__;
    Celeste_PlaybackBillboard_FG* stack3_1__;
    Monocle_Scene* stack3_2__;
    Celeste_PlaybackBillboard* stack3_3__;
} Celeste_PlaybackBillboard_FG_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlaybackBillboard_FG_Render(Celeste_PlaybackBillboard_FG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    uint32_t seed = 0U;
    int32_t i = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    uint32_t* stack1_0__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    double stack2_3__;
    float stack3_0__;
    int32_t stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlaybackBillboard_FG_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    stack0_2__ = frame__.stack0_1__->Seed;
    seed = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_1__);
    stack0_4__ = Monocle_Collider_get_Bounds(frame__.stack0_3__);
    stack1_0__ = &seed;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.1f;
    stack2_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_0__, stack3_0__);
    Celeste_PlaybackBillboard_DrawNoise__Microsoft_Xna_Framework_Rectangle_System_UInt32_REF_Microsoft_Xna_Framework_Color(stack0_4__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_1__);
    stack0_6__ = (int32_t)stack0_5__;
    i = stack0_6__;
    goto IL_00b5;
IL_0041:
    stack0_5__ = 0.05f;
    stack1_3__ = 1.0f;
    stack2_1__ = i;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = 16.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack3_1__);
    stack3_0__ = frame__.stack3_2__->TimeActive;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack2_3__ = (double)stack2_2__;
    stack2_3__ = System_Math_Sin__System_Double(stack2_3__);
    stack2_2__ = (float)stack2_3__;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack2_2__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_2__;
    stack2_2__ = 0.2f;
    stack1_3__ = stack1_3__ * stack2_2__;
    stack0_5__ = stack0_5__ + stack1_3__;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    stack1_4__ = i;
    stack1_3__ = (float)stack1_4__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->Parent;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_5__);
    frame__.stack3_1__ = this__;
    frame__.stack3_3__ = frame__.stack3_1__->Parent;
    stack3_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_3__);
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_4__ = i;
    stack3_0__ = (float)stack3_4__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Teal();
    stack5_0__ = num;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_3__, stack2_2__, stack3_0__, stack4_1__);
    stack0_6__ = i;
    stack1_4__ = 2;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_00b5:
    stack0_6__ = i;
    stack0_5__ = (float)stack0_6__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Parent;
    stack1_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_2__);
    if (stack0_5__ < stack1_3__) goto IL_0041;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlaybackBillboard_FG_VTABLE_DECL__ Celeste_PlaybackBillboard_FG_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_PlaybackBillboard_FG_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PlaybackBillboard_FG_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlaybackBillboard_FG, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PlaybackBillboard_FG_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlaybackBillboard_FG, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlaybackBillboard_FG, "Celeste.PlaybackBillboard+FG", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlaybackBillboard_FG), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlaybackBillboard_FG, Parent)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlaybackBillboard_FG, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlaybackBillboard_FG, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
