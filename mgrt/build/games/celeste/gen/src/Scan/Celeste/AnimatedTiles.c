// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AnimatedTiles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AnimatedTiles

///////////////////////////////////////
// [3] Celeste.AnimatedTiles..ctor(System.Int32,System.Int32,Celeste.AnimatedTilesBank)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTiles__ctor__System_Int32_System_Int32_Celeste_AnimatedTilesBank_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTiles* stack0_0__;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile_* stack1_2__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack1_4__;
    Celeste_AnimatedTilesBank* stack1_5__;
} Celeste_AnimatedTiles__ctor__System_Int32_System_Int32_Celeste_AnimatedTilesBank_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTiles__ctor__System_Int32_System_Int32_Celeste_AnimatedTilesBank(Celeste_AnimatedTiles* this__, int32_t columns, int32_t rows, Celeste_AnimatedTilesBank* bank)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    float stack1_1__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTiles__ctor__System_Int32_System_Int32_Celeste_AnimatedTilesBank_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AnimatedTiles_ActiveTile_);
    System_Collections_Generic_List_AnimatedTiles_ActiveTile___ctor(frame__.stack1_2__);
    frame__.stack0_0__->activeTiles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_3__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = columns;
    stack2_0__ = rows;
    stack3_0__ = NULL;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_VirtualMap_List_AnimatedTiles_Tile__);
    Monocle_VirtualMap_List_AnimatedTiles_Tile____ctor__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(frame__.stack1_4__, stack1_3__, stack2_0__, (System_Collections_Generic_List_AnimatedTiles_Tile_*)stack3_0__);
    frame__.stack0_0__->tiles = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = bank;
    frame__.stack0_0__->Bank = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AnimatedTiles.Set(System.Int32,System.Int32,System.String,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AnimatedTiles_Tile_* list;
    System_Collections_Generic_List_AnimatedTiles_Tile_* local2__;
    System_String* stack0_0__;
    Celeste_AnimatedTiles* stack0_2__;
    Celeste_AnimatedTilesBank* stack0_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_4__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack0_6__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack0_7__;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile_* stack0_8__;
    System_String* stack1_0__;
    Celeste_AnimatedTiles_Tile* stack1_2__;
    Celeste_AnimatedTiles_Tile* stack2_1__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack2_2__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack3_0__;
    System_Random* stack3_3__;
    System_Collections_Generic_List_AnimatedTiles_Tile_* stack4_0__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE animation_type__;
    const Celeste_AnimatedTilesBank_Animation* animation_value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const Celeste_AnimatedTiles_ActiveTile* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const Celeste_AnimatedTilesBank_Animation* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack1_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_1___type__;
    const Celeste_AnimatedTilesBank_Animation* stack3_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack4_1___type__;
    const Celeste_AnimatedTilesBank_Animation* stack4_1___value_ptr__;
} Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single(Celeste_AnimatedTiles* this__, int32_t x, int32_t y, System_String* name, float scaleX, float scaleY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AnimatedTilesBank_Animation animation;
    memset(&animation, 0x00, sizeof animation);
    Celeste_AnimatedTiles_ActiveTile local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_AnimatedTilesBank_Animation stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int32_t stack1_1__;
    Celeste_AnimatedTiles_ActiveTile* stack1_3__;
    Celeste_AnimatedTiles_ActiveTile stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack2_0__;
    Celeste_AnimatedTilesBank_Animation stack3_1__;
    memset(&stack3_1__, 0, sizeof stack3_1__);
    int32_t stack3_2__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    Celeste_AnimatedTilesBank_Animation stack4_1__;
    memset(&stack4_1__, 0, sizeof stack4_1__);
    uintptr_t stack4_3__;
    int32_t stack4_4__;
    float stack4_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTiles_Set__System_Int32_System_Int32_System_String_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.animation_value_ptr__ = &animation;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    frame__.stack3_1___value_ptr__ = &stack3_1__;
    frame__.stack4_1___value_ptr__ = &stack4_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_00bc;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Bank;
    frame__.stack0_4__ = frame__.stack0_3__->AnimationsByName;
    frame__.stack1_0__ = name;
    stack0_5__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Item__System_String(frame__.stack0_4__, frame__.stack1_0__);
    animation = stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->tiles;
    stack1_1__ = x;
    stack2_0__ = y;
    frame__.stack0_7__ = Monocle_VirtualMap_List_AnimatedTiles_Tile___get_Item__System_Int32_System_Int32(frame__.stack0_6__, stack1_1__, stack2_0__);
    frame__.list = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.list;
    if (frame__.stack0_7__ != NULL) goto IL_0044;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->tiles;
    stack1_1__ = x;
    stack2_0__ = y;
    frame__.stack3_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AnimatedTiles_Tile_);
    System_Collections_Generic_List_AnimatedTiles_Tile___ctor(frame__.stack3_0__);
    frame__.stack4_0__ = frame__.stack3_0__;
    frame__.local2__ = frame__.stack4_0__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile___set_Item__System_Int32_System_Int32_System_Collections_Generic_List_AnimatedTiles_Tile_(frame__.stack0_6__, stack1_1__, stack2_0__, frame__.stack3_0__);
    frame__.stack0_7__ = frame__.local2__;
    frame__.list = frame__.stack0_7__;
IL_0044:
    frame__.stack0_7__ = frame__.list;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_AnimatedTiles_Tile);
    Celeste_AnimatedTiles_Tile__ctor(frame__.stack1_2__);
    frame__.stack2_1__ = frame__.stack1_2__;
    stack3_1__ = animation;
    stack3_2__ = stack3_1__.ID;
    frame__.stack2_1__->AnimationID = stack3_2__;
    frame__.stack2_1__ = frame__.stack1_2__;
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = animation;
    frame__.stack4_2__ = stack4_1__.Frames;
    stack4_3__ = (uintptr_t)frame__.stack4_2__->Length;
    stack4_4__ = (int32_t)stack4_3__;
    stack3_2__ = frame__.stack3_3__->vptr0__->Next__System_Int32(frame__.stack3_3__, stack4_4__);
    stack3_4__ = (float)stack3_2__;
    frame__.stack2_1__->Frame = stack3_4__;
    frame__.stack2_1__ = frame__.stack1_2__;
    stack3_4__ = scaleX;
    stack4_5__ = scaleY;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_4__, stack4_5__);
    frame__.stack2_1__->Scale = stack3_5__;
    System_Collections_Generic_List_AnimatedTiles_Tile__Add__Celeste_AnimatedTiles_Tile(frame__.stack0_7__, frame__.stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = frame__.stack0_2__->activeTiles;
    stack1_3__ = &local3__;
    memset(stack1_3__, 0x00, sizeof(Celeste_AnimatedTiles_ActiveTile));
    stack1_3__ = &local3__;
    stack2_0__ = x;
    stack1_3__->X = stack2_0__;
    stack1_3__ = &local3__;
    stack2_0__ = y;
    stack1_3__->Y = stack2_0__;
    stack1_3__ = &local3__;
    frame__.stack2_2__ = frame__.list;
    frame__.stack3_0__ = frame__.list;
    stack3_2__ = System_Collections_Generic_List_AnimatedTiles_Tile__get_Count(frame__.stack3_0__);
    stack4_4__ = 1;
    stack3_2__ = stack3_2__ - stack4_4__;
    frame__.stack2_1__ = System_Collections_Generic_List_AnimatedTiles_Tile__get_Item__System_Int32(frame__.stack2_2__, stack3_2__);
    stack1_3__->Tile = frame__.stack2_1__;
    stack1_4__ = local3__;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile__Add__Celeste_AnimatedTiles_ActiveTile(frame__.stack0_8__, stack1_4__);
IL_00bc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AnimatedTiles.GetClippedRenderTiles(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTiles_GetClippedRenderTiles__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* clipCamera;
    Celeste_AnimatedTiles* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Camera* stack0_3__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack0_5__;
    Celeste_AnimatedTiles* stack1_0__;
    Monocle_Camera* stack1_3__;
    Monocle_VirtualMap_List_AnimatedTiles_Tile__* stack1_6__;
} Celeste_AnimatedTiles_GetClippedRenderTiles__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_AnimatedTiles_GetClippedRenderTiles__System_Int32(Celeste_AnimatedTiles* this__, int32_t extend)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t val2 = 0;
    int32_t val3 = 0;
    int32_t val4 = 0;
    int32_t val5 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_4__;
    double stack0_6__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_4__;
    double stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    double stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTiles_GetClippedRenderTiles__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->ClipCamera;
    if (frame__.stack0_3__ != NULL) goto IL_0047;
    stack0_4__ = extend;
    stack0_4__ = -stack0_4__;
    val2 = stack0_4__;
    stack0_4__ = extend;
    stack0_4__ = -stack0_4__;
    val3 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tiles;
    stack0_4__ = frame__.stack0_5__->Columns;
    stack1_2__ = extend;
    stack0_4__ = stack0_4__ + stack1_2__;
    val4 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tiles;
    stack0_4__ = frame__.stack0_5__->Rows;
    stack1_2__ = extend;
    stack0_4__ = stack0_4__ + stack1_2__;
    val5 = stack0_4__;
    goto IL_010a;
IL_0047:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->ClipCamera;
    frame__.clipCamera = frame__.stack0_3__;
    stack0_6__ = 0.0;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Left(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Floor__System_Double(stack1_5__);
    stack2_2__ = extend;
    stack2_3__ = (double)stack2_2__;
    stack1_5__ = (double)stack1_5__ - (double)stack2_3__;
    stack0_6__ = System_Math_Max__System_Double_System_Double(stack0_6__, stack1_5__);
    stack0_4__ = (int32_t)stack0_6__;
    val2 = stack0_4__;
    stack0_6__ = 0.0;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Top(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Floor__System_Double(stack1_5__);
    stack2_2__ = extend;
    stack2_3__ = (double)stack2_2__;
    stack1_5__ = (double)stack1_5__ - (double)stack2_3__;
    stack0_6__ = System_Math_Max__System_Double_System_Double(stack0_6__, stack1_5__);
    stack0_4__ = (int32_t)stack0_6__;
    val3 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tiles;
    stack0_4__ = frame__.stack0_5__->Columns;
    stack0_6__ = (double)stack0_4__;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Right(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Ceiling__System_Double(stack1_5__);
    stack2_2__ = extend;
    stack2_3__ = (double)stack2_2__;
    stack1_5__ = (double)stack1_5__ + (double)stack2_3__;
    stack0_6__ = System_Math_Min__System_Double_System_Double(stack0_6__, stack1_5__);
    stack0_4__ = (int32_t)stack0_6__;
    val4 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tiles;
    stack0_4__ = frame__.stack0_5__->Rows;
    stack0_6__ = (double)stack0_4__;
    frame__.stack1_3__ = frame__.clipCamera;
    stack1_4__ = Monocle_Camera_get_Bottom(frame__.stack1_3__);
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack1_5__ = (double)stack1_4__;
    stack1_5__ = System_Math_Ceiling__System_Double(stack1_5__);
    stack2_2__ = extend;
    stack2_3__ = (double)stack2_2__;
    stack1_5__ = (double)stack1_5__ + (double)stack2_3__;
    stack0_6__ = System_Math_Min__System_Double_System_Double(stack0_6__, stack1_5__);
    stack0_4__ = (int32_t)stack0_6__;
    val5 = stack0_4__;
IL_010a:
    stack0_4__ = val2;
    stack1_2__ = 0;
    stack0_4__ = System_Math_Max__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val2 = stack0_4__;
    stack0_4__ = val3;
    stack1_2__ = 0;
    stack0_4__ = System_Math_Max__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val3 = stack0_4__;
    stack0_4__ = val4;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->tiles;
    stack1_2__ = frame__.stack1_6__->Columns;
    stack0_4__ = System_Math_Min__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val4 = stack0_4__;
    stack0_4__ = val5;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->tiles;
    stack1_2__ = frame__.stack1_6__->Rows;
    stack0_4__ = System_Math_Min__System_Int32_System_Int32(stack0_4__, stack1_2__);
    val5 = stack0_4__;
    stack0_4__ = val2;
    stack1_2__ = val3;
    stack2_2__ = val4;
    stack3_0__ = val2;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_0__ = val5;
    stack4_0__ = val3;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_7__, stack0_4__, stack1_2__, stack2_2__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AnimatedTiles.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTiles_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTiles_Tile* tile;
    Celeste_AnimatedTiles* stack0_0__;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile_* stack0_1__;
    Celeste_AnimatedTiles_Tile* stack0_5__;
    Celeste_AnimatedTilesBank* stack0_6__;
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* stack0_7__;
    Celeste_AnimatedTiles* stack1_1__;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile_* stack1_2__;
    Celeste_AnimatedTiles_Tile* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE activeTile_type__;
    const Celeste_AnimatedTiles_ActiveTile* activeTile_value_ptr__;
    const IL2C_RUNTIME_TYPE animation_type__;
    const Celeste_AnimatedTilesBank_Animation* animation_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const Celeste_AnimatedTilesBank_Animation* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_0___type__;
    const Celeste_AnimatedTilesBank_Animation* stack3_0___value_ptr__;
} Celeste_AnimatedTiles_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTiles_Update(Celeste_AnimatedTiles* this__)
{
    if (mgrt_anim_disabled()) return; /* cel_anim_option */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle clippedRenderTiles;
    memset(&clippedRenderTiles, 0x00, sizeof clippedRenderTiles);
    int32_t i = 0;
    Celeste_AnimatedTiles_ActiveTile activeTile;
    memset(&activeTile, 0x00, sizeof activeTile);
    Celeste_AnimatedTilesBank_Animation animation;
    memset(&animation, 0x00, sizeof animation);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    Celeste_AnimatedTiles_ActiveTile stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    Celeste_AnimatedTilesBank_Animation stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    float stack1_5__;
    float stack2_0__;
    Celeste_AnimatedTilesBank_Animation stack3_0__;
    memset(&stack3_0__, 0, sizeof stack3_0__);
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTiles_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.activeTile_value_ptr__ = &activeTile;
    frame__.animation_value_ptr__ = &animation;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack3_0___value_ptr__ = &stack3_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTiles;
    stack0_2__ = System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack0_3__ = Celeste_AnimatedTiles_GetClippedRenderTiles__System_Int32(frame__.stack0_0__, stack1_0__);
    clippedRenderTiles = stack0_3__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00a3;
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTiles;
    stack1_0__ = i;
    stack0_4__ = System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    activeTile = stack0_4__;
    stack0_4__ = activeTile;
    stack0_2__ = stack0_4__.X;
    stack1_3__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    if (stack0_2__ < stack1_0__) goto IL_009f;
    stack0_4__ = activeTile;
    stack0_2__ = stack0_4__.X;
    stack1_3__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    if (stack0_2__ >= stack1_0__) goto IL_009f;
    stack0_4__ = activeTile;
    stack0_2__ = stack0_4__.Y;
    stack1_3__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    if (stack0_2__ < stack1_0__) goto IL_009f;
    stack0_4__ = activeTile;
    stack0_2__ = stack0_4__.Y;
    stack1_3__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_3__);
    if (stack0_2__ >= stack1_0__) goto IL_009f;
    stack0_4__ = activeTile;
    frame__.stack0_5__ = stack0_4__.Tile;
    frame__.tile = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Bank;
    frame__.stack0_7__ = frame__.stack0_6__->Animations;
    frame__.stack1_4__ = frame__.tile;
    stack1_0__ = frame__.stack1_4__->AnimationID;
    stack0_8__ = System_Collections_Generic_List_AnimatedTilesBank_Animation__get_Item__System_Int32(frame__.stack0_7__, stack1_0__);
    animation = stack0_8__;
    frame__.stack0_5__ = frame__.tile;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack1_5__ = frame__.stack1_4__->Frame;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = animation;
    stack3_1__ = stack3_0__.Delay;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_5__->Frame = stack1_5__;
IL_009f:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_00a3:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->activeTiles;
    stack1_0__ = System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_001d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AnimatedTiles.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTiles_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTiles* stack0_0__;
    Celeste_AnimatedTiles* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_AnimatedTiles* stack2_0__;
} Celeste_AnimatedTiles_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTiles_Render(Celeste_AnimatedTiles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTiles_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Celeste_AnimatedTiles_RenderAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AnimatedTiles.RenderAt(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTiles_RenderAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTiles_Tile* tile;
    Celeste_AnimatedTiles* stack0_0__;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile_* stack0_1__;
    Celeste_AnimatedTiles_Tile* stack0_6__;
    Celeste_AnimatedTilesBank* stack0_7__;
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* stack0_8__;
    il2c_arraytype(Monocle_MTexture)* stack0_10__;
    Monocle_MTexture* stack0_11__;
    Celeste_AnimatedTiles* stack1_1__;
    System_Collections_Generic_List_AnimatedTiles_ActiveTile_* stack1_3__;
    Celeste_AnimatedTiles_Tile* stack1_5__;
    il2c_arraytype(Monocle_MTexture)* stack2_1__;
    Celeste_AnimatedTiles_Tile* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE activeTile_type__;
    const Celeste_AnimatedTiles_ActiveTile* activeTile_value_ptr__;
    const IL2C_RUNTIME_TYPE animation_type__;
    const Celeste_AnimatedTilesBank_Animation* animation_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const Celeste_AnimatedTilesBank_Animation* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_AnimatedTilesBank_Animation* stack2_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_5___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack2_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_1___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack3_1___value_ptr__;
} Celeste_AnimatedTiles_RenderAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTiles_RenderAt__Microsoft_Xna_Framework_Vector2(Celeste_AnimatedTiles* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle clippedRenderTiles;
    memset(&clippedRenderTiles, 0x00, sizeof clippedRenderTiles);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t i = 0;
    Celeste_AnimatedTiles_ActiveTile activeTile;
    memset(&activeTile, 0x00, sizeof activeTile);
    Celeste_AnimatedTilesBank_Animation animation;
    memset(&animation, 0x00, sizeof animation);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Celeste_AnimatedTiles_ActiveTile stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    Celeste_AnimatedTilesBank_Animation stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Celeste_AnimatedTilesBank_Animation stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    uintptr_t stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Celeste_AnimatedTiles_ActiveTile stack2_5__;
    memset(&stack2_5__, 0, sizeof stack2_5__);
    float stack2_6__;
    float stack3_0__;
    Celeste_AnimatedTiles_ActiveTile stack3_1__;
    memset(&stack3_1__, 0, sizeof stack3_1__);
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTiles_RenderAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 7, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL };
    frame__.activeTile_value_ptr__ = &activeTile;
    frame__.animation_value_ptr__ = &animation;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    frame__.stack2_5___value_ptr__ = &stack2_5__;
    frame__.stack3_1___value_ptr__ = &stack3_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTiles;
    stack0_2__ = System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack0_3__ = Celeste_AnimatedTiles_GetClippedRenderTiles__System_Int32(frame__.stack0_0__, stack1_0__);
    clippedRenderTiles = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Color;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_2__);
    color = stack0_4__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0112;
IL_002f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTiles;
    stack1_0__ = i;
    stack0_5__ = System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    activeTile = stack0_5__;
    stack0_5__ = activeTile;
    stack0_2__ = stack0_5__.X;
    stack1_4__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    if (stack0_2__ < stack1_0__) goto IL_010e;
    stack0_5__ = activeTile;
    stack0_2__ = stack0_5__.X;
    stack1_4__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    if (stack0_2__ >= stack1_0__) goto IL_010e;
    stack0_5__ = activeTile;
    stack0_2__ = stack0_5__.Y;
    stack1_4__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    if (stack0_2__ < stack1_0__) goto IL_010e;
    stack0_5__ = activeTile;
    stack0_2__ = stack0_5__.Y;
    stack1_4__ = &clippedRenderTiles;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    if (stack0_2__ >= stack1_0__) goto IL_010e;
    stack0_5__ = activeTile;
    frame__.stack0_6__ = stack0_5__.Tile;
    frame__.tile = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Bank;
    frame__.stack0_8__ = frame__.stack0_7__->Animations;
    frame__.stack1_5__ = frame__.tile;
    stack1_0__ = frame__.stack1_5__->AnimationID;
    stack0_9__ = System_Collections_Generic_List_AnimatedTilesBank_Animation__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    animation = stack0_9__;
    stack0_9__ = animation;
    frame__.stack0_10__ = stack0_9__.Frames;
    frame__.stack1_5__ = frame__.tile;
    stack1_2__ = frame__.stack1_5__->Frame;
    stack1_0__ = (int32_t)stack1_2__;
    stack2_0__ = animation;
    frame__.stack2_1__ = stack2_0__.Frames;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack1_0__ = stack1_0__ % stack2_3__;
    frame__.stack0_11__ = il2c_array_item(frame__.stack0_10__, Monocle_MTexture*, stack1_0__);
    stack1_6__ = position;
    stack2_0__ = animation;
    stack2_4__ = stack2_0__.Offset;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    stack2_5__ = activeTile;
    stack2_3__ = stack2_5__.X;
    stack2_6__ = (float)stack2_3__;
    stack3_0__ = 0.5f;
    stack2_6__ = stack2_6__ + stack3_0__;
    stack3_1__ = activeTile;
    stack3_2__ = stack3_1__.Y;
    stack3_0__ = (float)stack3_2__;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ + stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_6__, stack3_0__);
    stack3_0__ = 8.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    stack2_0__ = animation;
    stack2_4__ = stack2_0__.Origin;
    stack3_3__ = color;
    frame__.stack4_1__ = frame__.tile;
    stack4_2__ = frame__.stack4_1__->Scale;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_6__, stack2_4__, stack3_3__, stack4_2__);
IL_010e:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0112:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->activeTiles;
    stack1_0__ = System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Count(frame__.stack1_3__);
    if (stack0_2__ < stack1_0__) goto IL_002f;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AnimatedTiles_VTABLE_DECL__ Celeste_AnimatedTiles_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_AnimatedTiles_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_AnimatedTiles_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AnimatedTiles, "Celeste.AnimatedTiles", IL2C_TYPE_REFERENCE, sizeof(Celeste_AnimatedTiles), Monocle_Component, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTiles, ClipCamera)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AnimatedTiles, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AnimatedTiles, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTiles, Bank)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTiles, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTiles, activeTiles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AnimatedTiles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AnimatedTiles.Tile

extern /* public */ void Celeste_AnimatedTiles_Tile__ctor(Celeste_AnimatedTiles_Tile* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AnimatedTiles.Tile

///////////////////////////////////////
// [3] Celeste.AnimatedTiles.Tile..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTiles_Tile__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTiles_Tile* stack0_0__;
} Celeste_AnimatedTiles_Tile__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTiles_Tile__ctor(Celeste_AnimatedTiles_Tile* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTiles_Tile__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AnimatedTiles_Tile, "Celeste.AnimatedTiles+Tile", IL2C_TYPE_REFERENCE, sizeof(Celeste_AnimatedTiles_Tile), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AnimatedTiles_Tile, Microsoft_Xna_Framework_Vector2, Scale)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AnimatedTiles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AnimatedTiles.ActiveTile

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AnimatedTiles_ActiveTile, "Celeste.AnimatedTiles+ActiveTile", IL2C_TYPE_VALUE, sizeof(Celeste_AnimatedTiles_ActiveTile), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTiles_ActiveTile, Tile)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
