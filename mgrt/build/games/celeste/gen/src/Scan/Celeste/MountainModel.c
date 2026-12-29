// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MountainModel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MountainModel

extern /* private */ void Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component_(Celeste_MountainModel* this__, Microsoft_Xna_Framework_Matrix matrix, System_Collections_Generic_List_Component_* billboards);
extern /* private */ void Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32(Celeste_MountainModel* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, int32_t offset, int32_t sprites);
static void Celeste_MountainModel__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MountainModel_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_MountainModel_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* MountainRasterizer;
    Microsoft_Xna_Framework_Graphics_RasterizerState* CullNoneRasterizer;
    Microsoft_Xna_Framework_Graphics_RasterizerState* CullCCRasterizer;
    Microsoft_Xna_Framework_Graphics_RasterizerState* CullCRasterizer;
} Celeste_MountainModel_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MountainModel__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MountainModel_TYPE_INITIALIZER_INFORMATION__, &Celeste_MountainModel_STATIC_FIELDS__, Celeste_MountainModel__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_MountainRasterizer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainModel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainModel__TryIntialize__();
    }
    return &Celeste_MountainModel_STATIC_FIELDS__.MountainRasterizer;
}

Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_CullNoneRasterizer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainModel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainModel__TryIntialize__();
    }
    return &Celeste_MountainModel_STATIC_FIELDS__.CullNoneRasterizer;
}

Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_CullCCRasterizer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainModel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainModel__TryIntialize__();
    }
    return &Celeste_MountainModel_STATIC_FIELDS__.CullCCRasterizer;
}

Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_CullCRasterizer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainModel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainModel__TryIntialize__();
    }
    return &Celeste_MountainModel_STATIC_FIELDS__.CullCRasterizer;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MountainModel

///////////////////////////////////////
// [3] Celeste.MountainModel..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
    il2c_arraytype(Celeste_MountainState)* stack0_1__;
    il2c_arraytype(Celeste_MountainState)* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture2D)* stack1_5__;
    System_Collections_Generic_List_VertexPositionColor_* stack1_6__;
    Celeste_Ring* stack1_7__;
    il2c_arraytype(Monocle_VirtualTexture)* stack2_1__;
    Monocle_VirtualTexture* stack2_2__;
    Celeste_MountainState* stack2_3__;
    il2c_arraytype(Monocle_VirtualTexture)* stack3_2__;
    Monocle_VirtualTexture* stack3_3__;
    il2c_arraytype(System_Array__Monocle_VirtualTexture)* stack4_1__;
    il2c_arraytype(Monocle_VirtualTexture)* stack4_2__;
    System_String* stack5_1__;
    System_String* stack6_1__;
    Monocle_VirtualTexture* stack7_0__;
    Monocle_VirtualTexture* stack8_1__;
} Celeste_MountainModel__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel__ctor(Celeste_MountainModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    float stack4_3__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Color stack5_2__;
    Microsoft_Xna_Framework_Color stack6_0__;
    Microsoft_Xna_Framework_Color stack7_1__;
    float stack7_2__;
    float stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->easeState = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 4;
    frame__.stack1_2__ = il2c_new_array(Celeste_MountainState, stack1_1__);
    frame__.stack0_0__->mountainStates = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    frame__.stack0_0__->CoreWallPosition = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2048;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_4__;
    frame__.stack0_0__->billboardInfo = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 512;
    frame__.stack1_5__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_Texture2D, stack1_1__);
    frame__.stack1_5__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture2D)*)frame__.stack1_5__;
    frame__.stack0_0__->billboardTextures = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->SnowSpeedAddition = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 32.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->starCenter = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VertexPositionColor_);
    System_Collections_Generic_List_VertexPositionColor___ctor(frame__.stack1_6__);
    frame__.stack0_0__->DebugPoints = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mountainStates;
    stack1_1__ = 0;
    frame__.stack2_1__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack3_1__ = 0;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Monocle_VirtualTexture*, stack3_1__);
    frame__.stack3_2__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack4_0__ = 0;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_0__);
    frame__.stack4_1__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack5_0__ = 0;
    frame__.stack4_2__ = il2c_array_item(frame__.stack4_1__, il2c_arraytype(Monocle_VirtualTexture)*, stack5_0__);
    frame__.stack5_1__ = Scan_string3594__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_MountainState);
    Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_3__, frame__.stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Celeste_MountainState*, stack1_1__) = frame__.stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mountainStates;
    stack1_1__ = 1;
    frame__.stack2_1__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack3_1__ = 1;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Monocle_VirtualTexture*, stack3_1__);
    frame__.stack3_2__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack4_0__ = 1;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_0__);
    frame__.stack4_1__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack5_0__ = 1;
    frame__.stack4_2__ = il2c_array_item(frame__.stack4_1__, il2c_arraytype(Monocle_VirtualTexture)*, stack5_0__);
    frame__.stack5_1__ = Scan_string3595__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_MountainState);
    Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_3__, frame__.stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Celeste_MountainState*, stack1_1__) = frame__.stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mountainStates;
    stack1_1__ = 2;
    frame__.stack2_1__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack3_1__ = 2;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Monocle_VirtualTexture*, stack3_1__);
    frame__.stack3_2__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack4_0__ = 2;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_0__);
    frame__.stack4_1__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack5_0__ = 2;
    frame__.stack4_2__ = il2c_array_item(frame__.stack4_1__, il2c_arraytype(Monocle_VirtualTexture)*, stack5_0__);
    frame__.stack5_1__ = Scan_string3596__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_MountainState);
    Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_3__, frame__.stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Celeste_MountainState*, stack1_1__) = frame__.stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mountainStates;
    stack1_1__ = 3;
    frame__.stack2_1__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack3_1__ = 0;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Monocle_VirtualTexture*, stack3_1__);
    frame__.stack3_2__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack4_0__ = 0;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_0__);
    frame__.stack4_1__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack5_0__ = 0;
    frame__.stack4_2__ = il2c_array_item(frame__.stack4_1__, il2c_arraytype(Monocle_VirtualTexture)*, stack5_0__);
    frame__.stack5_1__ = Scan_string3594__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_MountainState);
    Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_3__, frame__.stack4_2__, stack5_2__);
    il2c_array_item(frame__.stack0_1__, Celeste_MountainState*, stack1_1__) = frame__.stack2_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6.0f;
    stack2_0__ = -1.0f;
    stack3_0__ = 20.0f;
    stack4_3__ = 0.0f;
    stack5_0__ = 16;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack7_0__ = *Celeste_MTN_MountainFogTexture_REF__;
    stack8_0__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, frame__.stack7_0__, stack8_0__);
    frame__.stack0_0__->fog = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6.0f;
    stack2_0__ = -4.0f;
    stack3_0__ = 10.0f;
    stack4_3__ = 0.0f;
    stack5_0__ = 16;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack7_0__ = *Celeste_MTN_MountainFogTexture_REF__;
    stack8_0__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, frame__.stack7_0__, stack8_0__);
    frame__.stack0_0__->fog2 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 18.0f;
    stack2_0__ = -18.0f;
    stack3_0__ = 20.0f;
    stack4_3__ = 0.0f;
    stack5_0__ = 16;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack7_1__ = Microsoft_Xna_Framework_Color_get_Transparent();
    frame__.stack8_1__ = *Celeste_MTN_MountainStarSky_REF__;
    stack9_0__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, stack7_1__, frame__.stack8_1__, stack9_0__);
    frame__.stack0_0__->starsky = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10.0f;
    stack2_0__ = -18.0f;
    stack3_0__ = 19.5f;
    stack4_3__ = 0.0f;
    stack5_0__ = 16;
    frame__.stack6_1__ = Scan_string3597__;
    stack6_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack6_1__);
    stack7_1__ = Microsoft_Xna_Framework_Color_get_Transparent();
    frame__.stack8_1__ = *Celeste_MTN_MountainFogTexture_REF__;
    stack9_0__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, stack7_1__, frame__.stack8_1__, stack9_0__);
    frame__.stack0_0__->starfog = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16.0f;
    stack2_0__ = -18.0f;
    stack3_0__ = 19.0f;
    stack4_3__ = 0.0f;
    stack5_0__ = 16;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack7_1__ = Microsoft_Xna_Framework_Color_get_Transparent();
    frame__.stack8_1__ = *Celeste_MTN_MountainStars_REF__;
    stack9_0__ = 4.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, stack7_1__, frame__.stack8_1__, stack9_0__);
    frame__.stack0_0__->stardots0 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5.0f;
    stack2_0__ = -8.0f;
    stack3_0__ = 18.5f;
    stack4_3__ = 0.2f;
    stack5_0__ = 24;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack7_0__ = *Celeste_MTN_MountainStarStream_REF__;
    stack8_0__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, frame__.stack7_0__, stack8_0__);
    frame__.stack0_0__->starstream0 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4.0f;
    stack2_0__ = -6.0f;
    stack3_0__ = 18.0f;
    stack4_3__ = 1.0f;
    stack5_0__ = 24;
    frame__.stack6_1__ = Scan_string3598__;
    stack6_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack6_1__);
    stack7_2__ = 0.5f;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_2__);
    frame__.stack7_0__ = *Celeste_MTN_MountainStarStream_REF__;
    stack8_0__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, frame__.stack7_0__, stack8_0__);
    frame__.stack0_0__->starstream1 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3.0f;
    stack2_0__ = -4.0f;
    stack3_0__ = 17.9f;
    stack4_3__ = 1.4f;
    stack5_0__ = 24;
    frame__.stack6_1__ = Scan_string3599__;
    stack6_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack6_1__);
    stack7_2__ = 0.5f;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_2__);
    frame__.stack7_0__ = *Celeste_MTN_MountainStarStream_REF__;
    stack8_0__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Ring);
    Celeste_Ring__ctor__System_Single_System_Single_System_Single_System_Single_System_Int32_Microsoft_Xna_Framework_Color_Monocle_VirtualTexture_System_Single(frame__.stack1_7__, stack1_0__, stack2_0__, stack3_0__, stack4_3__, stack5_0__, stack6_0__, frame__.stack7_0__, stack8_0__);
    frame__.stack0_0__->starstream2 = frame__.stack1_7__;
    stack0_2__ = *Celeste_MTN_Disabled_REF__;
    if (stack0_2__ != false) goto IL_02f7;
    frame__.stack0_0__ = this__;
    Celeste_MountainModel_ResetRenderTargets(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_MountainModel_ResetBillboardBuffers(frame__.stack0_0__);
IL_02f7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.SnapState(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_SnapState__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
    Celeste_MountainModel* stack1_0__;
    Celeste_MountainModel* stack2_0__;
    Celeste_MountainModel* stack4_0__;
    il2c_arraytype(Celeste_MountainState)* stack4_1__;
} Celeste_MountainModel_SnapState__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_SnapState__System_Int32(Celeste_MountainModel* this__, int32_t state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    uintptr_t stack4_2__;
    int32_t stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_SnapState__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack3_0__ = state;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->mountainStates;
    stack4_2__ = (uintptr_t)frame__.stack4_1__->Length;
    stack4_3__ = (int32_t)stack4_2__;
    stack3_0__ = stack3_0__ % stack4_3__;
    stack4_3__ = stack3_0__;
    local0__ = stack4_3__;
    frame__.stack2_0__->targetState = stack3_0__;
    stack2_1__ = local0__;
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_0__->nextState = stack2_1__;
    stack1_1__ = local0__;
    frame__.stack0_0__->currState = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->easeState = stack1_2__;
    stack0_1__ = state;
    stack1_1__ = 3;
    if (stack0_1__ != stack1_1__) goto IL_003c;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->StarEase = stack1_2__;
IL_003c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.EaseState(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_EaseState__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
    Celeste_MountainModel* stack1_1__;
    Celeste_MountainModel* stack2_0__;
    il2c_arraytype(Celeste_MountainState)* stack2_1__;
} Celeste_MountainModel_EaseState__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_EaseState__System_Int32(Celeste_MountainModel* this__, int32_t state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Celeste_MountainCamera* stack1_2__;
    Microsoft_Xna_Framework_Quaternion stack1_3__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_EaseState__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = state;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->mountainStates;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack1_0__ = stack1_0__ % stack2_3__;
    frame__.stack0_0__->targetState = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->Camera;
    stack1_3__ = stack1_2__->Rotation;
    frame__.stack0_0__->lastCameraRotation = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
    Celeste_Ring* stack0_3__;
    Celeste_MountainModel* stack1_0__;
    Celeste_Ring* stack1_3__;
    Celeste_MountainModel* stack2_1__;
    il2c_arraytype(Celeste_MountainState)* stack2_3__;
    Celeste_MountainState* stack2_4__;
    Celeste_MountainModel* stack3_0__;
    il2c_arraytype(Celeste_MountainState)* stack3_3__;
    Celeste_MountainState* stack3_4__;
    Celeste_MountainModel* stack4_0__;
} Celeste_MountainModel_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_Update(Celeste_MountainModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Color stack2_5__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_5__;
    int32_t stack4_1__;
    float stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currState;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextState;
    if (stack0_1__ == stack1_1__) goto IL_0058;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->easeState;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->nextState;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->targetState;
    if (stack3_1__ == stack4_1__) goto IL_002b;
    stack3_1__ = 4;
    goto IL_002c;
IL_002b:
    stack3_1__ = 1;
IL_002c:
    stack3_2__ = (float)stack3_1__;
    stack4_2__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_2__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_2__);
    frame__.stack0_0__->easeState = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->easeState;
    stack1_2__ = 1.0f;
    if (!(stack0_2__ >= stack1_2__)) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextState;
    frame__.stack0_0__->currState = stack1_1__;
    goto IL_007d;
IL_0058:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->nextState;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->targetState;
    if (stack0_1__ == stack1_1__) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->targetState;
    frame__.stack0_0__->nextState = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->easeState = stack1_2__;
IL_007d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->StarEase;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->nextState;
    stack3_1__ = 3;
    if (stack2_2__ == stack3_1__) goto IL_0094;
    stack2_0__ = 0.0f;
    goto IL_0099;
IL_0094:
    stack2_0__ = 1.0f;
IL_0099:
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->nextState;
    stack4_1__ = 3;
    if (stack3_1__ == stack4_1__) goto IL_00a9;
    stack3_2__ = 1.0f;
    goto IL_00ae;
IL_00a9:
    stack3_2__ = 1.5f;
IL_00ae:
    stack4_2__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_2__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_2__);
    frame__.stack0_0__->StarEase = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->StarEase;
    stack2_0__ = 0.95f;
    stack3_2__ = 1.0f;
    stack4_2__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_2__, stack4_2__, stack5_0__);
    frame__.stack0_0__->SnowForceFloat = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextState;
    stack2_2__ = 3;
    if (stack1_1__ != stack2_2__) goto IL_0103;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currState;
    stack2_2__ = 3;
    if (stack1_1__ == stack2_2__) goto IL_0103;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->StarEase;
    stack2_0__ = 0.5f;
    if (stack1_2__ < stack2_0__) goto IL_0127;
IL_0103:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextState;
    stack2_2__ = 3;
    if (stack1_1__ == stack2_2__) goto IL_0124;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currState;
    stack2_2__ = 3;
    if (stack1_1__ != stack2_2__) goto IL_0124;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->StarEase;
    stack2_0__ = 0.5f;
    stack1_1__ = ((float)stack1_2__ > (float)stack2_0__);
    goto IL_0128;
IL_0124:
    stack1_1__ = 0;
    goto IL_0128;
IL_0127:
    stack1_1__ = 1;
IL_0128:
    frame__.stack0_0__->ignoreCameraRotation = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->nextState;
    stack1_1__ = 3;
    if (stack0_1__ != stack1_1__) goto IL_0175;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->StarEase;
    stack2_0__ = 0.0f;
    stack3_2__ = 0.25f;
    stack4_2__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_2__, stack4_2__, stack5_0__);
    stack2_0__ = 50.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->SnowStretch = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->SnowStretch;
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->SnowSpeedAddition = stack1_2__;
    goto IL_01b8;
IL_0175:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->StarEase;
    stack2_0__ = 0.25f;
    stack3_2__ = 1.0f;
    stack4_2__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_2__, stack4_2__, stack5_0__);
    stack2_0__ = 50.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->SnowStretch = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->SnowStretch;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->SnowSpeedAddition = stack1_2__;
IL_01b8:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->starfog;
    stack1_2__ = 0.0f;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 0.01f;
    stack1_2__ = stack1_2__ * stack2_0__;
    Celeste_Ring_Rotate__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fog;
    stack1_2__ = 0.0f;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 0.01f;
    stack1_2__ = stack1_2__ * stack2_0__;
    Celeste_Ring_Rotate__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fog;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->fog;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->mountainStates;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->currState;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, Celeste_MountainState*, stack3_1__);
    stack2_5__ = frame__.stack2_4__->FogColor;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->mountainStates;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->nextState;
    frame__.stack3_4__ = il2c_array_item(frame__.stack3_3__, Celeste_MountainState*, stack4_1__);
    stack3_5__ = frame__.stack3_4__->FogColor;
    frame__.stack4_0__ = this__;
    stack4_2__ = frame__.stack4_0__->easeState;
    stack2_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_5__, stack4_2__);
    stack3_5__ = stack2_5__;
    local0__ = stack3_5__;
    frame__.stack1_3__->BotColor = stack2_5__;
    stack1_4__ = local0__;
    frame__.stack0_3__->TopColor = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fog2;
    stack1_2__ = 0.0f;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 0.01f;
    stack1_2__ = stack1_2__ * stack2_0__;
    Celeste_Ring_Rotate__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fog2;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->fog2;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_2__ = 0.3f;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_2__);
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->NearFogAlpha;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_2__);
    stack3_5__ = stack2_5__;
    local0__ = stack3_5__;
    frame__.stack1_3__->BotColor = stack2_5__;
    stack1_4__ = local0__;
    frame__.stack0_3__->TopColor = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->starstream1;
    stack1_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = 0.01f;
    stack1_2__ = stack1_2__ * stack2_0__;
    Celeste_Ring_Rotate__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->starstream2;
    stack1_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = 0.02f;
    stack1_2__ = stack1_2__ * stack2_0__;
    Celeste_Ring_Rotate__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->birdTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->birdTimer = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.ResetRenderTargets()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_ResetRenderTargets_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_1__;
} Celeste_MountainModel_ResetRenderTargets_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_ResetRenderTargets(Celeste_MountainModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_ResetRenderTargets_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MTN_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    frame__.stack0_1__ = this__;
    Celeste_MountainModel_DisposeTargets(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.ResetBillboardBuffers()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_ResetBillboardBuffers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int16)* array;
    Celeste_MountainModel* stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_2__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_5__;
    il2c_arraytype(System_Int16)* stack0_8__;
    Celeste_MountainModel* stack1_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_4__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack1_5__;
    il2c_arraytype(System_Int16)* stack1_6__;
    System_Type* stack2_1__;
    Celeste_MountainModel* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack3_1__;
} Celeste_MountainModel_ResetBillboardBuffers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_ResetBillboardBuffers(Celeste_MountainModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    uintptr_t stack0_6__;
    int32_t stack0_7__;
    int32_t stack1_2__;
    uintptr_t stack1_7__;
    System_RuntimeTypeHandle stack2_0__;
    int32_t stack2_2__;
    int16_t stack2_3__;
    uintptr_t stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_ResetBillboardBuffers_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MTN_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->billboardVertices;
    if (frame__.stack0_2__ == NULL) goto IL_0066;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->billboardIndices;
    stack0_0__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_3__);
    if (stack0_0__ != false) goto IL_0066;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->billboardIndices;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_3__);
    stack0_0__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed(frame__.stack0_4__);
    if (stack0_0__ != false) goto IL_0066;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->billboardVertices;
    stack0_0__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_2__);
    if (stack0_0__ != false) goto IL_0066;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->billboardVertices;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_2__);
    stack0_0__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed(frame__.stack0_4__);
    if (stack0_0__ != false) goto IL_0066;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->billboardInfo;
    stack0_6__ = (uintptr_t)frame__.stack0_5__->Length;
    stack0_7__ = (int32_t)stack0_6__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->billboardVertices;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount(frame__.stack1_1__);
    if (stack0_7__ <= stack1_2__) goto IL_0121;
IL_0066:
    frame__.stack0_1__ = this__;
    Celeste_MountainModel_DisposeBillboardBuffers(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = Monocle_Engine_get_Graphics();
    frame__.stack1_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_3__);
    stack2_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->billboardInfo;
    stack3_2__ = (uintptr_t)frame__.stack3_1__->Length;
    stack3_3__ = (int32_t)stack3_2__;
    stack4_0__ = 0;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_VertexBuffer);
    Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack1_1__, frame__.stack1_4__, frame__.stack2_1__, stack3_3__, (Microsoft_Xna_Framework_Graphics_BufferUsage)stack4_0__);
    frame__.stack0_1__->billboardVertices = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = Monocle_Engine_get_Graphics();
    frame__.stack1_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_3__);
    stack2_0__.type__ = il2c_typeof(System_Int16);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->billboardInfo;
    stack3_2__ = (uintptr_t)frame__.stack3_1__->Length;
    stack3_3__ = (int32_t)stack3_2__;
    stack4_0__ = 4;
    stack3_3__ = stack3_3__ / stack4_0__;
    stack4_0__ = 6;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack4_0__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_IndexBuffer);
    Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack1_5__, frame__.stack1_4__, frame__.stack2_1__, stack3_3__, (Microsoft_Xna_Framework_Graphics_BufferUsage)stack4_0__);
    frame__.stack0_1__->billboardIndices = frame__.stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->billboardIndices;
    stack0_7__ = Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexCount(frame__.stack0_3__);
    frame__.stack0_8__ = il2c_new_array(System_Int16, stack0_7__);
    frame__.array = frame__.stack0_8__;
    stack0_7__ = 0;
    num = stack0_7__;
    stack0_7__ = 0;
    num2 = stack0_7__;
    goto IL_010f;
IL_00d7:
    frame__.stack0_8__ = frame__.array;
    stack1_2__ = num;
    stack2_2__ = num2;
    stack2_3__ = (int16_t)(int32_t)stack2_2__;
    il2c_array_item(frame__.stack0_8__, System_Int16, stack1_2__) = stack2_3__;
    frame__.stack0_8__ = frame__.array;
    stack1_2__ = num;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = num2;
    stack3_3__ = 1;
    stack2_2__ = stack2_2__ + stack3_3__;
    stack2_3__ = (int16_t)(int32_t)stack2_2__;
    il2c_array_item(frame__.stack0_8__, System_Int16, stack1_2__) = stack2_3__;
    frame__.stack0_8__ = frame__.array;
    stack1_2__ = num;
    stack2_2__ = 2;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = num2;
    stack3_3__ = 2;
    stack2_2__ = stack2_2__ + stack3_3__;
    stack2_3__ = (int16_t)(int32_t)stack2_2__;
    il2c_array_item(frame__.stack0_8__, System_Int16, stack1_2__) = stack2_3__;
    frame__.stack0_8__ = frame__.array;
    stack1_2__ = num;
    stack2_2__ = 3;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = num2;
    stack2_3__ = (int16_t)(int32_t)stack2_2__;
    il2c_array_item(frame__.stack0_8__, System_Int16, stack1_2__) = stack2_3__;
    frame__.stack0_8__ = frame__.array;
    stack1_2__ = num;
    stack2_2__ = 4;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = num2;
    stack3_3__ = 2;
    stack2_2__ = stack2_2__ + stack3_3__;
    stack2_3__ = (int16_t)(int32_t)stack2_2__;
    il2c_array_item(frame__.stack0_8__, System_Int16, stack1_2__) = stack2_3__;
    frame__.stack0_8__ = frame__.array;
    stack1_2__ = num;
    stack2_2__ = 5;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = num2;
    stack3_3__ = 3;
    stack2_2__ = stack2_2__ + stack3_3__;
    stack2_3__ = (int16_t)(int32_t)stack2_2__;
    il2c_array_item(frame__.stack0_8__, System_Int16, stack1_2__) = stack2_3__;
    stack0_7__ = num;
    stack1_2__ = 6;
    stack0_7__ = stack0_7__ + stack1_2__;
    num = stack0_7__;
    stack0_7__ = num2;
    stack1_2__ = 4;
    stack0_7__ = stack0_7__ + stack1_2__;
    num2 = stack0_7__;
IL_010f:
    stack0_7__ = num;
    frame__.stack1_6__ = frame__.array;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_2__ = (int32_t)stack1_7__;
    if (stack0_7__ < stack1_2__) goto IL_00d7;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->billboardIndices;
    frame__.stack1_6__ = frame__.array;
    Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Array__System_Int16(frame__.stack0_3__, frame__.stack1_6__);
IL_0121:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
} Celeste_MountainModel_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_Dispose(Celeste_MountainModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_MountainModel_DisposeTargets(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_MountainModel_DisposeBillboardBuffers(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.DisposeTargets()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_DisposeTargets_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_MountainModel_DisposeTargets_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_DisposeTargets(Celeste_MountainModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_DisposeTargets_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    stack0_2__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->blurA;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->blurB;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0036:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.DisposeBillboardBuffers()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_DisposeBillboardBuffers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_1__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_3__;
} Celeste_MountainModel_DisposeBillboardBuffers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_DisposeBillboardBuffers(Celeste_MountainModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_DisposeBillboardBuffers_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->billboardVertices;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->billboardVertices;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->billboardVertices;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->billboardIndices;
    if (frame__.stack0_3__ == NULL) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->billboardIndices;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_3__);
    if (stack0_2__ != false) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->billboardIndices;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_3__);
IL_0040:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.BeforeRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainModel* stack0_0__;
    Celeste_MountainModel* stack2_0__;
} Celeste_MountainModel_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_BeforeRender__Monocle_Scene(Celeste_MountainModel* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack1_0__;
    Celeste_MountainCamera* stack2_1__;
    Microsoft_Xna_Framework_Quaternion stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector3_get_Forward();
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Camera;
    stack2_2__ = stack2_1__->Rotation;
    stack2_2__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack2_2__);
    stack1_0__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack1_0__, stack2_2__);
    frame__.stack0_0__->Forward = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.DrawBillboards(Microsoft.Xna.Framework.Matrix,System.Collections.Generic.List(Component))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* val7;
    Celeste_Billboard* billboard;
    Celeste_MountainModel* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_2__;
    System_Collections_Generic_List_Component_* stack0_5__;
    Monocle_Component* stack0_9__;
    Celeste_Billboard* stack0_10__;
    Monocle_Entity* stack0_11__;
    System_Action* stack0_12__;
    Monocle_MTexture* stack0_17__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture2D)* stack0_19__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_20__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_21__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_22__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_23__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_24__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_25__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_26__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_27__;
    Celeste_MountainModel* stack1_1__;
    Celeste_Billboard* stack1_5__;
    Monocle_MTexture* stack1_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_10__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_11__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack1_12__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_13__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_14__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_15__;
    System_String* stack1_16__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_17__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_20__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture2D)* stack1_21__;
    Celeste_Billboard* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Monocle_VirtualTexture* stack2_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_4__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_5__;
    Celeste_MountainModel* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_Component__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_6___value_ptr__;
} Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component_(Celeste_MountainModel* this__, Microsoft_Xna_Framework_Matrix matrix, System_Collections_Generic_List_Component_* billboards)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile Microsoft_Xna_Framework_Vector3 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector3 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile int32_t num7 = 0;
    volatile int32_t num8 = 0;
    volatile System_Collections_Generic_List_Component__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile Microsoft_Xna_Framework_Vector3 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile Microsoft_Xna_Framework_Vector3 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile Microsoft_Xna_Framework_Vector3 val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile Microsoft_Xna_Framework_Vector3 val5;
    memset((void*)&val5, 0x00, sizeof val5);
    volatile Microsoft_Xna_Framework_Vector3 val6;
    memset((void*)&val6, 0x00, sizeof val6);
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile int32_t num5 = 0;
    volatile int32_t num6 = 0;
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack0_3__;
    Microsoft_Xna_Framework_Vector3 stack0_4__;
    System_Collections_Generic_List_Component__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Component__Enumerator* stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Color* stack0_13__;
    uint8_t stack0_14__;
    Microsoft_Xna_Framework_Vector2* stack0_15__;
    float stack0_16__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_18__;
    int32_t stack1_0__;
    Celeste_MountainCamera* stack1_2__;
    Microsoft_Xna_Framework_Quaternion stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    Microsoft_Xna_Framework_Color stack1_7__;
    Microsoft_Xna_Framework_Vector3 stack1_9__;
    Microsoft_Xna_Framework_Matrix stack1_18__;
    uintptr_t stack1_19__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
    int32_t stack2_6__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector3 stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component__EXECUTION_FRAME__ frame__ =
        { NULL, 38, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_0__ = (int32_t)stack0_3__;
    stack1_0__ = 4;
    stack0_0__ = stack0_0__ / stack1_0__;
    num2 = stack0_0__;
    stack0_4__ = Microsoft_Xna_Framework_Vector3_get_Left();
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->Camera;
    stack1_3__ = stack1_2__->Rotation;
    stack2_0__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Forward;
    stack4_0__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_3__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_3__, stack2_0__, stack3_1__, stack4_0__);
    stack1_3__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack1_3__);
    stack0_4__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack0_4__, stack1_3__);
    val = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Vector3_get_Up();
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->Camera;
    stack1_3__ = stack1_2__->Rotation;
    stack2_0__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Forward;
    stack4_0__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_3__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_3__, stack2_0__, stack3_1__, stack4_0__);
    stack1_3__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack1_3__);
    stack0_4__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack0_4__, stack1_3__);
    val2 = stack0_4__;
    frame__.stack0_5__ = billboards;
    stack0_6__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_5__);
    local7__ = stack0_6__;
    il2c_try(nest0, Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component__ExceptionFilter0__)
    {
        goto IL_03d7;
    IL_007a:
        stack0_7__ = &local7__;
        frame__.stack0_9__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_7__);
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_9__, Celeste_Billboard);
        frame__.billboard = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.billboard;
        frame__.stack0_11__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_10__);
        stack0_8__ = frame__.stack0_11__->Visible;
        if (stack0_8__ == false) goto IL_03d7;
        frame__.stack0_10__ = frame__.billboard;
        stack0_8__ = frame__.stack0_10__->Visible;
        if (stack0_8__ == false) goto IL_03d7;
        frame__.stack0_10__ = frame__.billboard;
        frame__.stack0_12__ = frame__.stack0_10__->BeforeRender;
        if (frame__.stack0_12__ == NULL) goto IL_00ba;
        frame__.stack0_10__ = frame__.billboard;
        frame__.stack0_12__ = frame__.stack0_10__->BeforeRender;
        System_Action_Invoke(frame__.stack0_12__);
    IL_00ba:
        frame__.stack0_10__ = frame__.billboard;
        stack0_13__ = &frame__.stack0_10__->Color;
        stack0_14__ = Microsoft_Xna_Framework_Color_get_A(stack0_13__);
        stack1_0__ = 0;
        if (stack0_14__ < stack1_0__) goto IL_03d7;
        frame__.stack0_10__ = frame__.billboard;
        stack0_15__ = &frame__.stack0_10__->Size;
        stack0_16__ = stack0_15__->X;
        stack1_4__ = 0.0f;
        if (stack0_16__ == stack1_4__) goto IL_03d7;
        frame__.stack0_10__ = frame__.billboard;
        stack0_15__ = &frame__.stack0_10__->Size;
        stack0_16__ = stack0_15__->Y;
        stack1_4__ = 0.0f;
        if (stack0_16__ == stack1_4__) goto IL_03d7;
        frame__.stack0_10__ = frame__.billboard;
        stack0_15__ = &frame__.stack0_10__->Scale;
        stack0_16__ = stack0_15__->X;
        stack1_4__ = 0.0f;
        if (stack0_16__ == stack1_4__) goto IL_03d7;
        frame__.stack0_10__ = frame__.billboard;
        stack0_15__ = &frame__.stack0_10__->Scale;
        stack0_16__ = stack0_15__->Y;
        stack1_4__ = 0.0f;
        if (stack0_16__ == stack1_4__) goto IL_03d7;
        frame__.stack0_10__ = frame__.billboard;
        frame__.stack0_17__ = frame__.stack0_10__->Texture;
        if (frame__.stack0_17__ == NULL) goto IL_03d7;
        stack0_0__ = num;
        stack1_0__ = num2;
        if (stack0_0__ >= stack1_0__) goto IL_03d3;
        frame__.stack0_10__ = frame__.billboard;
        stack0_4__ = frame__.stack0_10__->Position;
        position = stack0_4__;
        stack0_4__ = val;
        frame__.stack1_5__ = frame__.billboard;
        stack1_6__ = &frame__.stack1_5__->Size;
        stack1_4__ = stack1_6__->X;
        stack0_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_4__, stack1_4__);
        frame__.stack1_5__ = frame__.billboard;
        stack1_6__ = &frame__.stack1_5__->Scale;
        stack1_4__ = stack1_6__->X;
        stack0_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_4__, stack1_4__);
        val3 = stack0_4__;
        stack0_4__ = val2;
        frame__.stack1_5__ = frame__.billboard;
        stack1_6__ = &frame__.stack1_5__->Size;
        stack1_4__ = stack1_6__->Y;
        stack0_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_4__, stack1_4__);
        frame__.stack1_5__ = frame__.billboard;
        stack1_6__ = &frame__.stack1_5__->Scale;
        stack1_4__ = stack1_6__->Y;
        stack0_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_4__, stack1_4__);
        val4 = stack0_4__;
        stack0_4__ = val3;
        stack0_4__ = Microsoft_Xna_Framework_Vector3_op_UnaryNegation__Microsoft_Xna_Framework_Vector3(stack0_4__);
        val5 = stack0_4__;
        stack0_4__ = val4;
        stack0_4__ = Microsoft_Xna_Framework_Vector3_op_UnaryNegation__Microsoft_Xna_Framework_Vector3(stack0_4__);
        val6 = stack0_4__;
        stack0_0__ = num;
        stack1_0__ = 4;
        stack0_0__ = stack0_0__ * stack1_0__;
        num3 = stack0_0__;
        stack0_0__ = num;
        stack1_0__ = 4;
        stack0_0__ = stack0_0__ * stack1_0__;
        stack1_0__ = 1;
        stack0_0__ = stack0_0__ + stack1_0__;
        num4 = stack0_0__;
        stack0_0__ = num;
        stack1_0__ = 4;
        stack0_0__ = stack0_0__ * stack1_0__;
        stack1_0__ = 2;
        stack0_0__ = stack0_0__ + stack1_0__;
        num5 = stack0_0__;
        stack0_0__ = num;
        stack1_0__ = 4;
        stack0_0__ = stack0_0__ * stack1_0__;
        stack1_0__ = 3;
        stack0_0__ = stack0_0__ + stack1_0__;
        num6 = stack0_0__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num3;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        frame__.stack1_5__ = frame__.billboard;
        stack1_7__ = frame__.stack1_5__->Color;
        stack0_18__->Color = stack1_7__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num3;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_LeftUV(frame__.stack1_8__);
        stack0_15__->X = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num3;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_BottomUV(frame__.stack1_8__);
        stack0_15__->Y = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num3;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack1_9__ = position;
        stack2_0__ = val3;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack2_0__ = val6;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack0_18__->Position = stack1_9__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num4;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        frame__.stack1_5__ = frame__.billboard;
        stack1_7__ = frame__.stack1_5__->Color;
        stack0_18__->Color = stack1_7__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num4;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_LeftUV(frame__.stack1_8__);
        stack0_15__->X = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num4;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_TopUV(frame__.stack1_8__);
        stack0_15__->Y = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num4;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack1_9__ = position;
        stack2_0__ = val3;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack2_0__ = val4;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack0_18__->Position = stack1_9__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num5;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        frame__.stack1_5__ = frame__.billboard;
        stack1_7__ = frame__.stack1_5__->Color;
        stack0_18__->Color = stack1_7__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num5;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_RightUV(frame__.stack1_8__);
        stack0_15__->X = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num5;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_TopUV(frame__.stack1_8__);
        stack0_15__->Y = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num5;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack1_9__ = position;
        stack2_0__ = val5;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack2_0__ = val4;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack0_18__->Position = stack1_9__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num6;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        frame__.stack1_5__ = frame__.billboard;
        stack1_7__ = frame__.stack1_5__->Color;
        stack0_18__->Color = stack1_7__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num6;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_RightUV(frame__.stack1_8__);
        stack0_15__->X = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num6;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack0_15__ = &stack0_18__->TextureCoordinate;
        frame__.stack1_5__ = frame__.billboard;
        frame__.stack1_8__ = frame__.stack1_5__->Texture;
        stack1_4__ = Monocle_MTexture_get_BottomUV(frame__.stack1_8__);
        stack0_15__->Y = stack1_4__;
        frame__.stack0_1__ = this__;
        frame__.stack0_2__ = frame__.stack0_1__->billboardInfo;
        stack1_0__ = num6;
        stack0_18__ = il2c_array_itemptr(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
        stack1_9__ = position;
        stack2_0__ = val5;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack2_0__ = val6;
        stack1_9__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_9__, stack2_0__);
        stack0_18__->Position = stack1_9__;
        frame__.stack0_1__ = this__;
        frame__.stack0_19__ = frame__.stack0_1__->billboardTextures;
        stack1_0__ = num;
        frame__.stack2_1__ = frame__.billboard;
        frame__.stack2_2__ = frame__.stack2_1__->Texture;
        frame__.stack2_3__ = frame__.stack2_2__->Texture;
        frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
        il2c_array_item(frame__.stack0_19__, Microsoft_Xna_Framework_Graphics_Texture2D*, stack1_0__) = frame__.stack2_4__;
    IL_03d3:
        stack0_0__ = num;
        stack1_0__ = 1;
        stack0_0__ = stack0_0__ + stack1_0__;
        num = stack0_0__;
    IL_03d7:
        stack0_7__ = &local7__;
        stack0_8__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_007a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local7__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_03f3);
    }
    il2c_end_try(nest0);
IL_03f3:
    frame__.stack0_1__ = this__;
    Celeste_MountainModel_ResetBillboardBuffers(frame__.stack0_1__);
    stack0_0__ = num;
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_03fe;
    il2c_return_unlink(&frame__);
IL_03fe:
    frame__.stack0_1__ = this__;
    frame__.stack0_20__ = frame__.stack0_1__->billboardVertices;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->billboardInfo;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture(frame__.stack0_20__, frame__.stack1_10__);
    frame__.stack0_21__ = Monocle_Engine_get_Graphics();
    frame__.stack0_22__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_21__);
    frame__.stack1_1__ = this__;
    frame__.stack1_11__ = frame__.stack1_1__->billboardVertices;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer(frame__.stack0_22__, frame__.stack1_11__);
    frame__.stack0_21__ = Monocle_Engine_get_Graphics();
    frame__.stack0_22__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_21__);
    frame__.stack1_1__ = this__;
    frame__.stack1_12__ = frame__.stack1_1__->billboardIndices;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Indices__Microsoft_Xna_Framework_Graphics_IndexBuffer(frame__.stack0_22__, frame__.stack1_12__);
    frame__.stack0_21__ = Monocle_Engine_get_Graphics();
    frame__.stack0_22__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_21__);
    frame__.stack1_13__ = *Celeste_MountainModel_CullNoneRasterizer_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_22__, frame__.stack1_13__);
    frame__.stack0_21__ = Monocle_Engine_get_Graphics();
    frame__.stack0_22__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_21__);
    frame__.stack0_23__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_22__);
    stack1_0__ = 0;
    frame__.stack2_5__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_23__, stack1_0__, frame__.stack2_5__);
    frame__.stack0_21__ = Monocle_Engine_get_Graphics();
    frame__.stack0_22__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_21__);
    frame__.stack1_14__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_22__, frame__.stack1_14__);
    frame__.stack0_21__ = Monocle_Engine_get_Graphics();
    frame__.stack0_22__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_21__);
    frame__.stack1_15__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_DepthRead_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(frame__.stack0_22__, frame__.stack1_15__);
    frame__.stack0_24__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_25__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_24__);
    frame__.stack1_16__ = Scan_string2831__;
    frame__.stack0_26__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_25__, frame__.stack1_16__);
    frame__.stack1_17__ = frame__.stack0_26__;
    if (frame__.stack1_17__ != NULL) goto IL_04a9;
    goto IL_04af;
IL_04a9:
    stack1_18__ = matrix;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_26__, stack1_18__);
IL_04af:
    stack0_0__ = num;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->billboardInfo;
    stack1_19__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_0__ = (int32_t)stack1_19__;
    stack2_6__ = 4;
    stack1_0__ = stack1_0__ / stack2_6__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    num7 = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_19__ = frame__.stack0_1__->billboardTextures;
    stack1_0__ = 0;
    frame__.stack0_27__ = il2c_array_item(frame__.stack0_19__, Microsoft_Xna_Framework_Graphics_Texture2D*, stack1_0__);
    frame__.val7 = frame__.stack0_27__;
    stack0_0__ = 0;
    num8 = stack0_0__;
    stack0_0__ = 1;
    i = stack0_0__;
    goto IL_0504;
IL_04d3:
    frame__.stack0_1__ = this__;
    frame__.stack0_19__ = frame__.stack0_1__->billboardTextures;
    stack1_0__ = i;
    frame__.stack0_27__ = il2c_array_item(frame__.stack0_19__, Microsoft_Xna_Framework_Graphics_Texture2D*, stack1_0__);
    frame__.stack1_20__ = frame__.val7;
    if (frame__.stack0_27__ == frame__.stack1_20__) goto IL_04fe;
    frame__.stack0_1__ = this__;
    frame__.stack1_20__ = frame__.val7;
    stack2_6__ = num8;
    stack3_2__ = i;
    stack4_1__ = num8;
    stack3_2__ = stack3_2__ - stack4_1__;
    Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_20__, stack2_6__, stack3_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_19__ = frame__.stack0_1__->billboardTextures;
    stack1_0__ = i;
    frame__.stack0_27__ = il2c_array_item(frame__.stack0_19__, Microsoft_Xna_Framework_Graphics_Texture2D*, stack1_0__);
    frame__.val7 = frame__.stack0_27__;
    stack0_0__ = i;
    num8 = stack0_0__;
IL_04fe:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0504:
    stack0_0__ = i;
    stack1_0__ = num7;
    if (stack0_0__ < stack1_0__) goto IL_04d3;
    frame__.stack0_1__ = this__;
    frame__.stack1_20__ = frame__.val7;
    stack2_6__ = num8;
    stack3_2__ = num7;
    stack4_1__ = num8;
    stack3_2__ = stack3_2__ - stack4_1__;
    Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_20__, stack2_6__, stack3_2__);
    stack0_0__ = num;
    stack1_0__ = 4;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->billboardInfo;
    stack1_19__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_0__ = (int32_t)stack1_19__;
    if (stack0_0__ <= stack1_0__) goto IL_055a;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->billboardInfo;
    stack1_19__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_0__ = (int32_t)stack1_19__;
    stack2_6__ = 2;
    stack1_0__ = stack1_0__ * stack2_6__;
    frame__.stack1_10__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_10__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_10__;
    frame__.stack0_1__->billboardInfo = frame__.stack1_10__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->billboardInfo;
    stack1_19__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_0__ = (int32_t)stack1_19__;
    stack2_6__ = 4;
    stack1_0__ = stack1_0__ / stack2_6__;
    frame__.stack1_21__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_Texture2D, stack1_0__);
    frame__.stack1_21__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture2D)*)frame__.stack1_21__;
    frame__.stack0_1__->billboardTextures = frame__.stack1_21__;
IL_055a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.DrawBillboardBatch(Microsoft.Xna.Framework.Graphics.Texture2D,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_3__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_4__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_5__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_9__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_0__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_6___value_ptr__;
} Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32(Celeste_MountainModel* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, int32_t offset, int32_t sprites)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_7__;
    bool stack0_8__;
    int32_t stack1_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_1__);
    stack1_0__ = 0;
    frame__.stack2_0__ = texture;
    frame__.stack2_1__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_0__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_2__, stack1_0__, frame__.stack2_1__);
    frame__.stack0_3__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(frame__.stack0_3__);
    frame__.stack0_5__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_4__);
    stack0_6__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    goto IL_0059;
IL_0032:
    stack0_7__ = &local0__;
    frame__.stack0_9__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_7__);
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_9__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    stack1_0__ = 0;
    stack2_2__ = offset;
    stack3_0__ = 4;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = sprites;
    stack5_0__ = 4;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 0;
    stack6_0__ = sprites;
    stack7_0__ = 2;
    stack6_0__ = stack6_0__ * stack7_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_0__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
IL_0059:
    stack0_7__ = &local0__;
    stack0_8__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_7__);
    if (stack0_8__ != false) goto IL_0032;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* array;
    Celeste_MountainModel* stack0_3__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_9__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_10__;
    il2c_arraytype(Celeste_MountainState)* stack0_11__;
    Celeste_MountainState* stack0_12__;
    Celeste_Skybox* stack0_13__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_14__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_15__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_16__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_17__;
    Celeste_Ring* stack0_18__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_19__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_20__;
    Celeste_ObjModel* stack0_21__;
    System_Collections_Generic_List_VertexPositionColor_* stack0_22__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_23__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_24__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_25__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_26__;
    il2c_arraytype(System_String)* stack0_29__;
    System_String* stack0_30__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_31__;
    Celeste_MountainModel* stack1_6__;
    System_String* stack1_7__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_8__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_10__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_11__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_12__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_13__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack1_14__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack1_15__;
    Celeste_Ring* stack1_16__;
    il2c_arraytype(System_String)* stack1_20__;
    Celeste_MountainModel* stack2_2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_7__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack2_8__;
    Monocle_VirtualTexture* stack2_9__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_10__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_11__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_12__;
    System_String* stack2_13__;
    Monocle_Scene* stack2_14__;
    Monocle_Tracker* stack2_15__;
    System_Collections_Generic_List_Component_* stack2_16__;
    il2c_arraytype(Celeste_MountainState)* stack2_18__;
    Celeste_MountainState* stack2_19__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_22__;
    Celeste_MountainModel* stack3_1__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_2__;
    System_String* stack3_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack4_4__;
    Monocle_Ease_Easer* stack5_1__;
    Celeste_MountainModel* stack6_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local16___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_27___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_27___value_ptr__;
} Celeste_MountainModel_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel_Render__Monocle_Scene(Celeste_MountainModel* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    Microsoft_Xna_Framework_Quaternion rotation;
    memset(&rotation, 0x00, sizeof rotation);
    Microsoft_Xna_Framework_Matrix val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Matrix val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Matrix val3;
    memset(&val3, 0x00, sizeof val3);
    int64_t __t1 = 0LL;
    int64_t __t2 = 0LL;
    int64_t __t3 = 0LL;
    int64_t __t4 = 0LL;
    Microsoft_Xna_Framework_Matrix matrix;
    memset(&matrix, 0x00, sizeof matrix);
    Microsoft_Xna_Framework_Matrix matrix2;
    memset(&matrix2, 0x00, sizeof matrix2);
    float alpha = 0.0f;
    float num = 0.0f;
    Microsoft_Xna_Framework_Matrix val4;
    memset(&val4, 0x00, sizeof val4);
    System_Nullable_Matrix_ local14__;
    memset(&local14__, 0x00, sizeof local14__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local16__;
    memset(&local16__, 0x00, sizeof local16__);
    int64_t local17__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    Celeste_MountainCamera* stack0_4__;
    Microsoft_Xna_Framework_Quaternion stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Matrix stack0_7__;
    Microsoft_Xna_Framework_Vector3 stack0_8__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_27__;
    memset(&stack0_27__, 0, sizeof stack0_27__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_28__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Quaternion stack1_2__;
    Microsoft_Xna_Framework_Matrix stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    untyped_ptr stack1_5__;
    Celeste_MountainCamera* stack1_9__;
    Microsoft_Xna_Framework_Color* stack1_17__;
    double stack1_18__;
    int64_t stack1_19__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_MountainCamera* stack2_3__;
    Microsoft_Xna_Framework_Quaternion stack2_4__;
    Microsoft_Xna_Framework_Vector3* stack2_5__;
    Microsoft_Xna_Framework_Color stack2_6__;
    double stack2_17__;
    Microsoft_Xna_Framework_Matrix stack2_20__;
    untyped_ptr stack2_21__;
    float stack3_0__;
    int32_t stack3_3__;
    double stack3_4__;
    int64_t stack3_6__;
    int64_t* stack3_7__;
    untyped_ptr stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack4_2__;
    int64_t stack4_3__;
    uintptr_t stack4_5__;
    int32_t stack4_6__;
    untyped_ptr stack5_0__;
    float stack5_2__;
    int32_t stack5_3__;
    untyped_ptr stack6_0__;
    float stack6_2__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    float stack7_2__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 54, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local16___value_ptr__ = &local16__;
    frame__.stack0_27___value_ptr__ = &stack0_27__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MTN_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0013;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0018;
IL_0013:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0018:
    __t0 = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_4__ = &frame__.stack0_3__->Camera;
    stack0_5__ = stack0_4__->Rotation;
    rotation = stack0_5__;
    frame__.stack0_3__ = this__;
    stack0_0__ = frame__.stack0_3__->ignoreCameraRotation;
    if (stack0_0__ == false) goto IL_0034;
    frame__.stack0_3__ = this__;
    stack0_5__ = frame__.stack0_3__->lastCameraRotation;
    rotation = stack0_5__;
IL_0034:
    stack0_6__ = 0.7853982f;
    stack1_0__ = Monocle_Engine_get_Width();
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = Monocle_Engine_get_Height();
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_1__ = 0.25f;
    stack3_0__ = 50.0f;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_1__, stack2_1__, stack3_0__);
    val = stack0_7__;
    frame__.stack0_3__ = this__;
    stack0_4__ = &frame__.stack0_3__->Camera;
    stack0_8__ = stack0_4__->Position;
    stack0_8__ = Microsoft_Xna_Framework_Vector3_op_UnaryNegation__Microsoft_Xna_Framework_Vector3(stack0_8__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(stack0_8__);
    stack1_2__ = rotation;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion(stack1_2__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    val2 = stack0_7__;
    stack0_7__ = val2;
    stack1_3__ = val;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    val3 = stack0_7__;
    frame__.stack0_3__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector3_get_Forward();
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->Camera;
    stack2_4__ = stack2_3__->Rotation;
    stack2_4__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack2_4__);
    stack1_4__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack1_4__, stack2_4__);
    frame__.stack0_3__->Forward = stack1_4__;
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    stack1_5__ = NULL;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_10__, (Microsoft_Xna_Framework_Graphics_RenderTarget2D*)stack1_5__);
    frame__.stack0_3__ = this__;
    stack0_6__ = frame__.stack0_3__->StarEase;
    stack1_1__ = 1.0f;
    if (!(stack0_6__ < stack1_1__)) goto IL_044a;
    stack0_6__ = 0.0f;
    stack1_1__ = 5.0f;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->Camera;
    stack2_5__ = &stack2_3__->Position;
    stack2_1__ = stack2_5__->Y;
    stack3_0__ = 1.1f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 0.0f;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack0_6__, stack1_1__, stack2_1__);
    stack1_2__ = rotation;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion(stack1_2__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    stack1_3__ = val;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    matrix = stack0_7__;
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->currState;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->nextState;
    if (stack0_1__ != stack1_0__) goto IL_012c;
    frame__.stack0_3__ = this__;
    frame__.stack0_11__ = frame__.stack0_3__->mountainStates;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->currState;
    frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Celeste_MountainState*, stack1_0__);
    frame__.stack0_13__ = frame__.stack0_12__->Skybox;
    stack1_3__ = matrix;
    stack2_6__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_3__, stack2_6__);
    goto IL_0173;
IL_012c:
    frame__.stack0_3__ = this__;
    frame__.stack0_11__ = frame__.stack0_3__->mountainStates;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->currState;
    frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Celeste_MountainState*, stack1_0__);
    frame__.stack0_13__ = frame__.stack0_12__->Skybox;
    stack1_3__ = matrix;
    stack2_6__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_3__, stack2_6__);
    frame__.stack0_3__ = this__;
    frame__.stack0_11__ = frame__.stack0_3__->mountainStates;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->nextState;
    frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Celeste_MountainState*, stack1_0__);
    frame__.stack0_13__ = frame__.stack0_12__->Skybox;
    stack1_3__ = matrix;
    stack2_6__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->easeState;
    stack2_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_6__, stack3_0__);
    Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_3__, stack2_6__);
IL_0173:
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->currState;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->nextState;
    if (stack0_1__ == stack1_0__) goto IL_01c6;
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3600__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_019b;
    goto IL_01a6;
IL_019b:
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->easeState;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_16__, stack1_1__);
IL_01a6:
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack1_14__ = Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(frame__.stack1_13__);
    frame__.stack2_13__ = Scan_string3603__;
    frame__.stack1_15__ = Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(frame__.stack1_14__, frame__.stack2_13__);
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack0_14__, frame__.stack1_15__);
    goto IL_01e4;
IL_01c6:
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack1_14__ = Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(frame__.stack1_13__);
    frame__.stack2_13__ = Scan_string3601__;
    frame__.stack1_15__ = Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(frame__.stack1_14__, frame__.stack2_13__);
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack0_14__, frame__.stack1_15__);
IL_01e4:
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_10__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(frame__.stack0_10__, frame__.stack1_10__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_11__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_10__, frame__.stack1_11__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_12__ = *Celeste_MountainModel_MountainRasterizer_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_10__, frame__.stack1_12__);
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3602__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_023a;
    goto IL_0241;
IL_023a:
    stack1_3__ = val3;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_16__, stack1_3__);
IL_0241:
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3441__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_025b;
    goto IL_0270;
IL_025b:
    frame__.stack1_6__ = this__;
    frame__.stack1_16__ = frame__.stack1_6__->fog;
    stack1_17__ = &frame__.stack1_16__->TopColor;
    stack1_4__ = Microsoft_Xna_Framework_Color_ToVector3(stack1_17__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3(frame__.stack0_16__, stack1_4__);
IL_0270:
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_10__);
    stack1_0__ = 0;
    frame__.stack2_2__ = this__;
    frame__.stack2_18__ = frame__.stack2_2__->mountainStates;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->currState;
    frame__.stack2_19__ = il2c_array_item(frame__.stack2_18__, Celeste_MountainState*, stack3_3__);
    frame__.stack2_9__ = frame__.stack2_19__->TerrainTexture;
    frame__.stack2_10__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_9__);
    frame__.stack2_11__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_10__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_19__, stack1_0__, frame__.stack2_11__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_20__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_10__);
    stack1_0__ = 0;
    frame__.stack2_12__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_20__, stack1_0__, frame__.stack2_12__);
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->currState;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->nextState;
    if (stack0_1__ == stack1_0__) goto IL_0314;
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_10__);
    stack1_0__ = 1;
    frame__.stack2_2__ = this__;
    frame__.stack2_18__ = frame__.stack2_2__->mountainStates;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->nextState;
    frame__.stack2_19__ = il2c_array_item(frame__.stack2_18__, Celeste_MountainState*, stack3_3__);
    frame__.stack2_9__ = frame__.stack2_19__->TerrainTexture;
    frame__.stack2_10__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_9__);
    frame__.stack2_11__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_10__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_19__, stack1_0__, frame__.stack2_11__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_20__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_10__);
    stack1_0__ = 1;
    frame__.stack2_12__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_20__, stack1_0__, frame__.stack2_12__);
IL_0314:
    frame__.stack0_21__ = *Celeste_MTN_MountainTerrain_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_21__, frame__.stack1_13__);
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3602__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_033d;
    goto IL_0354;
IL_033d:
    frame__.stack1_6__ = this__;
    stack1_4__ = frame__.stack1_6__->CoreWallPosition;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(stack1_4__);
    stack2_20__ = val3;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_3__, stack2_20__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_16__, stack1_3__);
IL_0354:
    frame__.stack0_21__ = *Celeste_MTN_MountainCoreWall_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_21__, frame__.stack1_13__);
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3602__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_037d;
    goto IL_0384;
IL_037d:
    stack1_3__ = val3;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_16__, stack1_3__);
IL_0384:
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_10__);
    stack1_0__ = 0;
    frame__.stack2_2__ = this__;
    frame__.stack2_18__ = frame__.stack2_2__->mountainStates;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->currState;
    frame__.stack2_19__ = il2c_array_item(frame__.stack2_18__, Celeste_MountainState*, stack3_3__);
    frame__.stack2_9__ = frame__.stack2_19__->BuildingsTexture;
    frame__.stack2_10__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_9__);
    frame__.stack2_11__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_10__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_19__, stack1_0__, frame__.stack2_11__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_20__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_10__);
    stack1_0__ = 0;
    frame__.stack2_12__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_20__, stack1_0__, frame__.stack2_12__);
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->currState;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->nextState;
    if (stack0_1__ == stack1_0__) goto IL_0428;
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_10__);
    stack1_0__ = 1;
    frame__.stack2_2__ = this__;
    frame__.stack2_18__ = frame__.stack2_2__->mountainStates;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->nextState;
    frame__.stack2_19__ = il2c_array_item(frame__.stack2_18__, Celeste_MountainState*, stack3_3__);
    frame__.stack2_9__ = frame__.stack2_19__->BuildingsTexture;
    frame__.stack2_10__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_9__);
    frame__.stack2_11__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_10__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_19__, stack1_0__, frame__.stack2_11__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_20__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_10__);
    stack1_0__ = 1;
    frame__.stack2_12__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_20__, stack1_0__, frame__.stack2_12__);
IL_0428:
    frame__.stack0_21__ = *Celeste_MTN_MountainBuildings_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_21__, frame__.stack1_13__);
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->fog;
    stack1_3__ = val3;
    stack2_21__ = NULL;
    stack3_0__ = 1.0f;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack2_21__, stack3_0__);
IL_044a:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0455;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_045a;
IL_0455:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_045a:
    __t1 = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_6__ = frame__.stack0_3__->StarEase;
    stack1_1__ = 0.0f;
    if (!(stack0_6__ > stack1_1__)) goto IL_07bd;
    frame__.stack0_17__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_7__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_2__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local14__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local14__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_17__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_7__, frame__.stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_6__ = 0.0f;
    stack1_1__ = 0.0f;
    stack2_0__ = Monocle_Engine_get_ViewWidth();
    stack2_1__ = (float)stack2_0__;
    stack3_3__ = Monocle_Engine_get_ViewHeight();
    stack3_0__ = (float)stack3_3__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->StarEase;
    stack7_2__ = 0.0f;
    stack8_0__ = 0.6f;
    stack9_0__ = 0.0f;
    stack10_0__ = 1.0f;
    stack6_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack6_2__, stack7_2__, stack8_0__, stack9_0__, stack10_0__);
    stack5_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_1__, stack6_2__);
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_6__, stack1_1__, stack2_1__, stack3_0__, stack4_1__);
    frame__.stack0_17__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_17__);
    frame__.stack0_3__ = this__;
    stack0_8__ = frame__.stack0_3__->starCenter;
    frame__.stack1_6__ = this__;
    stack1_9__ = &frame__.stack1_6__->Camera;
    stack1_4__ = stack1_9__->Position;
    stack0_8__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_8__, stack1_4__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(stack0_8__);
    stack1_2__ = rotation;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion(stack1_2__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    stack1_3__ = val;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    matrix2 = stack0_7__;
    frame__.stack0_3__ = this__;
    stack0_6__ = frame__.stack0_3__->StarEase;
    stack1_1__ = 0.8f;
    stack2_1__ = 1.0f;
    stack3_0__ = 0.0f;
    stack4_2__ = 1.0f;
    stack0_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_1__, stack2_1__, stack3_0__, stack4_2__);
    alpha = stack0_6__;
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->starsky;
    stack1_3__ = matrix2;
    frame__.stack2_8__ = *Celeste_MountainModel_CullCCRasterizer_REF__;
    stack3_0__ = alpha;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, frame__.stack2_8__, stack3_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->starfog;
    stack1_3__ = matrix2;
    frame__.stack2_8__ = *Celeste_MountainModel_CullCCRasterizer_REF__;
    stack3_0__ = alpha;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, frame__.stack2_8__, stack3_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->stardots0;
    stack1_3__ = matrix2;
    frame__.stack2_8__ = *Celeste_MountainModel_CullCCRasterizer_REF__;
    stack3_0__ = alpha;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, frame__.stack2_8__, stack3_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->starstream0;
    stack1_3__ = matrix2;
    frame__.stack2_8__ = *Celeste_MountainModel_CullCCRasterizer_REF__;
    stack3_0__ = alpha;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, frame__.stack2_8__, stack3_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->starstream1;
    stack1_3__ = matrix2;
    frame__.stack2_8__ = *Celeste_MountainModel_CullCCRasterizer_REF__;
    stack3_0__ = alpha;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, frame__.stack2_8__, stack3_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->starstream2;
    stack1_3__ = matrix2;
    frame__.stack2_8__ = *Celeste_MountainModel_CullCCRasterizer_REF__;
    stack3_0__ = alpha;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, frame__.stack2_8__, stack3_0__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_10__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(frame__.stack0_10__, frame__.stack1_10__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_11__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_10__, frame__.stack1_11__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack1_12__ = *Celeste_MountainModel_CullCRasterizer_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_10__, frame__.stack1_12__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_10__);
    stack1_0__ = 0;
    frame__.stack2_9__ = *Celeste_MTN_MountainMoonTexture_REF__;
    frame__.stack2_10__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_9__);
    frame__.stack2_11__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_10__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_19__, stack1_0__, frame__.stack2_11__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    frame__.stack0_20__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_10__);
    stack1_0__ = 0;
    frame__.stack2_12__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_20__, stack1_0__, frame__.stack2_12__);
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack1_14__ = Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(frame__.stack1_13__);
    frame__.stack2_13__ = Scan_string3601__;
    frame__.stack1_15__ = Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(frame__.stack1_14__, frame__.stack2_13__);
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack0_14__, frame__.stack1_15__);
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3602__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_065f;
    goto IL_0666;
IL_065f:
    stack1_3__ = val3;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_16__, stack1_3__);
IL_0666:
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3441__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_0680;
    goto IL_0695;
IL_0680:
    frame__.stack1_6__ = this__;
    frame__.stack1_16__ = frame__.stack1_6__->fog;
    stack1_17__ = &frame__.stack1_16__->TopColor;
    stack1_4__ = Microsoft_Xna_Framework_Color_ToVector3(stack1_17__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3(frame__.stack0_16__, stack1_4__);
IL_0695:
    frame__.stack0_21__ = *Celeste_MTN_MountainMoon_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_21__, frame__.stack1_13__);
    frame__.stack0_3__ = this__;
    stack0_6__ = frame__.stack0_3__->birdTimer;
    stack1_1__ = 0.2f;
    stack0_6__ = stack0_6__ * stack1_1__;
    num = stack0_6__;
    stack0_6__ = 0.25f;
    stack0_7__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_6__);
    stack1_1__ = num;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack1_18__ = (double)stack1_1__;
    stack1_18__ = System_Math_Cos__System_Double(stack1_18__);
    stack1_1__ = (float)stack1_18__;
    stack2_1__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(stack1_1__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    stack1_1__ = 0.4f;
    stack2_1__ = num;
    stack2_17__ = (double)stack2_1__;
    stack2_17__ = System_Math_Sin__System_Double(stack2_17__);
    stack2_1__ = (float)stack2_17__;
    stack3_0__ = 0.05f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateRotationX__System_Single(stack1_1__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    stack1_1__ = 0.0f;
    stack2_1__ = num;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 1.5707964f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateRotationY__System_Single(stack1_1__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    stack1_1__ = num;
    stack1_18__ = (double)stack1_1__;
    stack1_18__ = System_Math_Cos__System_Double(stack1_18__);
    stack1_1__ = (float)stack1_18__;
    stack2_1__ = 2.2f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = 31.0f;
    stack3_0__ = num;
    stack4_2__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack3_4__ = (double)stack3_0__;
    stack3_4__ = System_Math_Sin__System_Double(stack3_4__);
    stack3_0__ = (float)stack3_4__;
    stack4_2__ = 0.8f;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = num;
    stack3_4__ = (double)stack3_0__;
    stack3_4__ = System_Math_Sin__System_Double(stack3_4__);
    stack3_0__ = (float)stack3_4__;
    stack4_2__ = 2.2f;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    stack0_7__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_7__, stack1_3__);
    val4 = stack0_7__;
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3602__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_0771;
    goto IL_077f;
IL_0771:
    stack1_3__ = val4;
    stack2_20__ = val3;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_3__, stack2_20__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_16__, stack1_3__);
IL_077f:
    frame__.stack0_14__ = *Celeste_GFX_FxMountain_REF__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_14__);
    frame__.stack1_7__ = Scan_string3441__;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_15__, frame__.stack1_7__);
    frame__.stack1_8__ = frame__.stack0_16__;
    if (frame__.stack1_8__ != NULL) goto IL_0799;
    goto IL_07ae;
IL_0799:
    frame__.stack1_6__ = this__;
    frame__.stack1_16__ = frame__.stack1_6__->fog;
    stack1_17__ = &frame__.stack1_16__->TopColor;
    stack1_4__ = Microsoft_Xna_Framework_Color_ToVector3(stack1_17__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector3(frame__.stack0_16__, stack1_4__);
IL_07ae:
    frame__.stack0_21__ = *Celeste_MTN_MountainBird_REF__;
    frame__.stack1_13__ = *Celeste_GFX_FxMountain_REF__;
    Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_21__, frame__.stack1_13__);
IL_07bd:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_07c8;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_07cd;
IL_07c8:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_07cd:
    __t2 = stack0_2__;
    frame__.stack0_3__ = this__;
    stack1_3__ = val3;
    frame__.stack2_14__ = scene;
    frame__.stack2_15__ = Monocle_Scene_get_Tracker(frame__.stack2_14__);
    frame__.stack2_16__ = Monocle_Tracker_GetComponents_Billboard_(frame__.stack2_15__);
    Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component_(frame__.stack0_3__, stack1_3__, frame__.stack2_16__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_07ed;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_07f2;
IL_07ed:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_07f2:
    __t3 = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_6__ = frame__.stack0_3__->StarEase;
    stack1_1__ = 1.0f;
    if (!(stack0_6__ < stack1_1__)) goto IL_0818;
    frame__.stack0_3__ = this__;
    frame__.stack0_18__ = frame__.stack0_3__->fog2;
    stack1_3__ = val3;
    frame__.stack2_8__ = *Celeste_MountainModel_CullCRasterizer_REF__;
    stack3_0__ = 1.0f;
    Celeste_Ring_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Graphics_RasterizerState_System_Single(frame__.stack0_18__, stack1_3__, frame__.stack2_8__, stack3_0__);
IL_0818:
    frame__.stack0_3__ = this__;
    stack0_0__ = frame__.stack0_3__->DrawDebugPoints;
    if (stack0_0__ == false) goto IL_08c2;
    frame__.stack0_3__ = this__;
    frame__.stack0_22__ = frame__.stack0_3__->DebugPoints;
    stack0_1__ = System_Collections_Generic_List_VertexPositionColor__get_Count(frame__.stack0_22__);
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_08c2;
    frame__.stack0_23__ = *Celeste_GFX_FxDebug_REF__;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix(frame__.stack0_23__, stack1_3__);
    frame__.stack0_23__ = *Celeste_GFX_FxDebug_REF__;
    stack1_3__ = val2;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix(frame__.stack0_23__, stack1_3__);
    frame__.stack0_23__ = *Celeste_GFX_FxDebug_REF__;
    stack1_3__ = val;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix(frame__.stack0_23__, stack1_3__);
    frame__.stack0_23__ = *Celeste_GFX_FxDebug_REF__;
    stack1_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_TextureEnabled__System_Boolean(frame__.stack0_23__, (bool)stack1_0__);
    frame__.stack0_23__ = *Celeste_GFX_FxDebug_REF__;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_VertexColorEnabled__System_Boolean(frame__.stack0_23__, (bool)stack1_0__);
    frame__.stack0_3__ = this__;
    frame__.stack0_22__ = frame__.stack0_3__->DebugPoints;
    frame__.stack0_24__ = System_Collections_Generic_List_VertexPositionColor__ToArray(frame__.stack0_22__);
    frame__.array = frame__.stack0_24__;
    frame__.stack0_23__ = *Celeste_GFX_FxDebug_REF__;
    frame__.stack0_25__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_23__);
    frame__.stack0_26__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_25__);
    stack0_27__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_26__);
    local16__ = stack0_27__;
    goto IL_08b9;
IL_0894:
    stack0_28__ = &local16__;
    frame__.stack0_31__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_28__);
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_31__);
    frame__.stack0_9__ = Monocle_Engine_get_Graphics();
    frame__.stack0_10__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_9__);
    stack1_0__ = 0;
    frame__.stack2_22__ = frame__.array;
    stack3_3__ = 0;
    frame__.stack4_4__ = frame__.array;
    stack4_5__ = (uintptr_t)frame__.stack4_4__->Length;
    stack4_6__ = (int32_t)stack4_5__;
    stack5_3__ = 3;
    stack4_6__ = stack4_6__ / stack5_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32(frame__.stack0_10__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_0__, frame__.stack2_22__, stack3_3__, stack4_6__);
IL_08b9:
    stack0_28__ = &local16__;
    stack0_0__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_28__);
    if (stack0_0__ != false) goto IL_0894;
IL_08c2:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_08cd;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_08d2;
IL_08cd:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_08d2:
    __t4 = stack0_2__;
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ == false) goto IL_097a;
    stack0_2__ = __t4;
    stack1_19__ = __t0;
    stack0_2__ = stack0_2__ - stack1_19__;
    stack1_0__ = 6000;
    stack1_19__ = (int64_t)stack1_0__;
    if (stack0_2__ < stack1_19__) goto IL_097a;
    stack0_1__ = 10;
    frame__.stack0_29__ = il2c_new_array(System_String, stack0_1__);
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 0;
    frame__.stack3_5__ = Scan_string3604__;
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 1;
    stack3_6__ = __t4;
    stack4_3__ = __t0;
    stack3_6__ = stack3_6__ - stack4_3__;
    local17__ = stack3_6__;
    stack3_7__ = &local17__;
    frame__.stack3_5__ = System_Int64_ToString(stack3_7__);
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 2;
    frame__.stack3_5__ = Scan_string3605__;
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 3;
    stack3_6__ = __t1;
    stack4_3__ = __t0;
    stack3_6__ = stack3_6__ - stack4_3__;
    local17__ = stack3_6__;
    stack3_7__ = &local17__;
    frame__.stack3_5__ = System_Int64_ToString(stack3_7__);
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 4;
    frame__.stack3_5__ = Scan_string3606__;
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 5;
    stack3_6__ = __t2;
    stack4_3__ = __t1;
    stack3_6__ = stack3_6__ - stack4_3__;
    local17__ = stack3_6__;
    stack3_7__ = &local17__;
    frame__.stack3_5__ = System_Int64_ToString(stack3_7__);
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 6;
    frame__.stack3_5__ = Scan_string3607__;
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 7;
    stack3_6__ = __t3;
    stack4_3__ = __t2;
    stack3_6__ = stack3_6__ - stack4_3__;
    local17__ = stack3_6__;
    stack3_7__ = &local17__;
    frame__.stack3_5__ = System_Int64_ToString(stack3_7__);
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 8;
    frame__.stack3_5__ = Scan_string3608__;
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack1_20__ = frame__.stack0_29__;
    stack2_0__ = 9;
    stack3_6__ = __t4;
    stack4_3__ = __t3;
    stack3_6__ = stack3_6__ - stack4_3__;
    local17__ = stack3_6__;
    stack3_7__ = &local17__;
    frame__.stack3_5__ = System_Int64_ToString(stack3_7__);
    il2c_array_item(frame__.stack1_20__, System_String*, stack2_0__) = frame__.stack3_5__;
    frame__.stack0_30__ = System_String_Concat__System_Array__System_String(frame__.stack0_29__);
    System_Console_WriteLine__System_String(frame__.stack0_30__);
IL_097a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainModel..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainModel__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_0__;
} Celeste_MountainModel__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainModel__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainModel__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RasterizerState);
    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean(frame__.stack1_0__, (bool)stack2_0__);
    Celeste_MountainModel_STATIC_FIELDS__.MountainRasterizer = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RasterizerState);
    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean(frame__.stack1_0__, (bool)stack2_0__);
    Celeste_MountainModel_STATIC_FIELDS__.CullNoneRasterizer = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RasterizerState);
    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 2;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean(frame__.stack1_0__, (bool)stack2_0__);
    Celeste_MountainModel_STATIC_FIELDS__.CullCCRasterizer = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RasterizerState);
    Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_CullMode)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean(frame__.stack1_0__, (bool)stack2_0__);
    Celeste_MountainModel_STATIC_FIELDS__.CullCRasterizer = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_MountainModel_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MountainModel, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_MountainModel_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MountainModel, "Celeste.MountainModel", IL2C_TYPE_REFERENCE, sizeof(Celeste_MountainModel), System_Object, 22, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainModel, Celeste_MountainCamera, Camera)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainModel, Microsoft_Xna_Framework_Vector3, Forward)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, buffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, blurA)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, blurB)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, mountainStates)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainModel, Microsoft_Xna_Framework_Vector3, CoreWallPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, billboardVertices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, billboardIndices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, billboardInfo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, billboardTextures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, fog)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, fog2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, starsky)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, starfog)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, stardots0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, starstream0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, starstream1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, starstream2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainModel, Microsoft_Xna_Framework_Quaternion, lastCameraRotation)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainModel, Microsoft_Xna_Framework_Vector3, starCenter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainModel, DebugPoints)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MountainModel, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
