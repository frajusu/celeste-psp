// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StarJumpBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarJumpBlock

extern /* private */ int32_t Celeste_StarJumpBlock_mod__System_Int32_System_Int32(Celeste_StarJumpBlock* this__, int32_t x, int32_t m);
extern /* private */ bool Celeste_StarJumpBlock_Open__System_Single_System_Single(Celeste_StarJumpBlock* this__, float x, float y);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StarJumpBlock

///////////////////////////////////////
// [3] Celeste.StarJumpBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpBlock* stack0_0__;
    Celeste_LightOcclude* stack1_4__;
    Celeste_StarJumpBlock* stack1_5__;
} Celeste_StarJumpBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(Celeste_StarJumpBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, bool sinks)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    bool stack1_2__;
    float stack1_3__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -10000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = sinks;
    frame__.stack0_0__->sinks = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_4__, stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__->startY = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 32;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    System_String* stack5_0__;
} Celeste_StarJumpBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_StarJumpBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    bool stack4_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = data;
    frame__.stack5_0__ = Scan_string2878__;
    stack6_0__ = 0;
    stack4_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack4_0__, frame__.stack5_0__, (bool)stack6_0__);
    Celeste_StarJumpBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarJumpBlock.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    System_Collections_Generic_List_MTexture_* atlasSubtextures2;
    System_Collections_Generic_List_MTexture_* atlasSubtextures3;
    System_Collections_Generic_List_MTexture_* atlasSubtextures4;
    System_Collections_Generic_List_MTexture_* atlasSubtextures5;
    System_Collections_Generic_List_MTexture_* atlasSubtextures6;
    Monocle_Image* image6;
    Monocle_Image* image9;
    Monocle_Image* image12;
    Monocle_Image* image13;
    Monocle_Image* image;
    Monocle_Image* image2;
    Monocle_Image* image3;
    Monocle_Image* image4;
    Monocle_Image* image5;
    Monocle_Image* image7;
    Monocle_Image* image8;
    Monocle_Image* image10;
    Monocle_Image* image11;
    Celeste_StarJumpBlock* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    System_Random* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Monocle_Image* stack0_8__;
    Monocle_Scene* stack1_0__;
    Celeste_StarJumpBlock* stack1_1__;
    Celeste_Level* stack1_2__;
    System_String* stack1_3__;
    System_Collections_Generic_List_MTexture_* stack1_6__;
    Monocle_Image* stack1_8__;
    Celeste_StarJumpBlock* stack2_2__;
    System_Collections_Generic_List_MTexture_* stack3_2__;
    Celeste_StarJumpBlock* stack3_3__;
} Celeste_StarJumpBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpBlock_Awake__Monocle_Scene(Celeste_StarJumpBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    untyped_ptr stack0_10__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 34 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string5419__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.atlasSubtextures = frame__.stack0_2__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string5420__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.atlasSubtextures2 = frame__.stack0_2__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string5421__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.atlasSubtextures3 = frame__.stack0_2__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string5422__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.atlasSubtextures4 = frame__.stack0_2__;
    stack0_3__ = 8;
    i = stack0_3__;
    goto IL_014c;
IL_005b:
    frame__.stack0_0__ = this__;
    stack1_5__ = i;
    stack1_4__ = (float)stack1_5__;
    stack2_0__ = -8.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_00e5;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures4;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image;
    stack1_5__ = i;
    stack2_1__ = 4;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack1_4__ = (float)stack1_5__;
    stack2_0__ = 4.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.atlasSubtextures2;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = i;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ / stack3_0__;
    frame__.stack3_2__ = frame__.atlasSubtextures2;
    stack3_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_2__);
    stack1_5__ = Celeste_StarJumpBlock_mod__System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_5__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image2 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image2;
    stack1_5__ = i;
    stack1_4__ = (float)stack1_5__;
    stack2_0__ = -8.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_00e5:
    frame__.stack0_0__ = this__;
    stack1_5__ = i;
    stack1_4__ = (float)stack1_5__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_0146;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures4;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image3 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image3;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image3;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->Y = stack1_4__;
    frame__.stack0_8__ = frame__.image3;
    stack1_5__ = i;
    stack2_1__ = 4;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack1_4__ = (float)stack1_5__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_0146:
    stack0_3__ = i;
    stack1_5__ = 8;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_014c:
    stack0_3__ = i;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    if (stack0_4__ < stack1_4__) goto IL_005b;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string5423__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.atlasSubtextures5 = frame__.stack0_2__;
    stack0_3__ = 8;
    j = stack0_3__;
    goto IL_022a;
IL_0179:
    frame__.stack0_0__ = this__;
    stack1_4__ = -8.0f;
    stack2_1__ = j;
    stack2_0__ = (float)stack2_1__;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_01d3;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures5;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image4 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image4;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image4;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->X = stack1_4__;
    frame__.stack0_8__ = frame__.image4;
    stack1_4__ = 4.0f;
    stack2_1__ = j;
    stack3_0__ = 4;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image4;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_01d3:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = j;
    stack2_0__ = (float)stack2_1__;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_0224;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures5;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image5 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image5;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image5;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_1__ = j;
    stack3_0__ = 4;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image5;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_0224:
    stack0_3__ = j;
    stack1_5__ = 8;
    stack0_3__ = stack0_3__ + stack1_5__;
    j = stack0_3__;
IL_022a:
    stack0_3__ = j;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    if (stack0_4__ < stack1_4__) goto IL_0179;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string5424__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.atlasSubtextures6 = frame__.stack0_2__;
    stack0_10__ = NULL;
    frame__.image6 = (Monocle_Image*)stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -8.0f;
    stack2_0__ = 0.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_02df;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    stack2_0__ = -8.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_02df;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures6;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image6 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image6;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->X = stack1_4__;
    frame__.stack0_2__ = frame__.atlasSubtextures;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ / stack3_0__;
    frame__.stack3_2__ = frame__.atlasSubtextures;
    stack3_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_2__);
    stack1_5__ = Celeste_StarJumpBlock_mod__System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_5__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image7 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image7;
    stack1_4__ = 0.0f;
    stack2_0__ = -8.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image7;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    goto IL_037b;
IL_02df:
    frame__.stack0_0__ = this__;
    stack1_4__ = -8.0f;
    stack2_0__ = 0.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_0317;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures5;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image6 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image6;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->X = stack1_4__;
    goto IL_037b;
IL_0317:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    stack2_0__ = -8.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_037b;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures4;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image6 = frame__.stack0_8__;
    frame__.stack0_2__ = frame__.atlasSubtextures2;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ / stack3_0__;
    frame__.stack3_2__ = frame__.atlasSubtextures2;
    stack3_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_2__);
    stack1_5__ = Celeste_StarJumpBlock_mod__System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_5__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image8 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image8;
    stack1_4__ = 0.0f;
    stack2_0__ = -8.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image8;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_037b:
    frame__.stack0_8__ = frame__.image6;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image6;
    stack1_4__ = 4.0f;
    stack2_0__ = 4.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image6;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    stack0_10__ = NULL;
    frame__.image9 = (Monocle_Image*)stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 0.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_043b;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_0__ = -8.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_043b;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures6;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image9 = frame__.stack0_8__;
    frame__.stack0_2__ = frame__.atlasSubtextures3;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    frame__.stack3_3__ = this__;
    stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_3__);
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_2__ = frame__.atlasSubtextures3;
    stack3_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_2__);
    stack1_5__ = Celeste_StarJumpBlock_mod__System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_5__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image10 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image10;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_0__ = -8.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image10;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    goto IL_04de;
IL_043b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 0.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_0463;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures5;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image9 = frame__.stack0_8__;
    goto IL_04de;
IL_0463:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_0__ = -8.0f;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_04de;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures4;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image9 = frame__.stack0_8__;
    frame__.stack0_2__ = frame__.atlasSubtextures2;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    frame__.stack3_3__ = this__;
    stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_3__);
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_2__ = frame__.atlasSubtextures2;
    stack3_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_2__);
    stack1_5__ = Celeste_StarJumpBlock_mod__System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_5__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image11 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image11;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_0__ = -8.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image11;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_04de:
    frame__.stack0_8__ = frame__.image9;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image9;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_0__ = 4.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image9;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    stack0_10__ = NULL;
    frame__.image12 = (Monocle_Image*)stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -8.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_0560;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_0560;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures6;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image12 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image12;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->X = stack1_4__;
    goto IL_05c4;
IL_0560:
    frame__.stack0_0__ = this__;
    stack1_4__ = -8.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_059f;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures5;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image12 = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image12;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->X = stack1_4__;
    goto IL_05c4;
IL_059f:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_05c4;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures4;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image12 = frame__.stack0_8__;
IL_05c4:
    frame__.stack0_8__ = frame__.image12;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->Y = stack1_4__;
    frame__.stack0_8__ = frame__.image12;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image12;
    stack1_4__ = 4.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image12;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    stack0_10__ = NULL;
    frame__.image13 = (Monocle_Image*)stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_064e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_064e;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures6;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image13 = frame__.stack0_8__;
    goto IL_06a9;
IL_064e:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_067d;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures5;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image13 = frame__.stack0_8__;
    goto IL_06a9;
IL_067d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack0_5__ = Celeste_StarJumpBlock_Open__System_Single_System_Single(frame__.stack0_0__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_06a9;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures4;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image13 = frame__.stack0_8__;
IL_06a9:
    frame__.stack0_8__ = frame__.image13;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_4__ = -1.0f;
    stack0_9__->Y = stack1_4__;
    frame__.stack0_8__ = frame__.image13;
    frame__.stack0_8__ = Monocle_Image_CenterOrigin(frame__.stack0_8__);
    frame__.stack0_8__ = frame__.image13;
    frame__.stack1_1__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_4__, stack2_0__);
    frame__.stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image13;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpBlock.mod(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

int32_t Celeste_StarJumpBlock_mod__System_Int32_System_Int32(Celeste_StarJumpBlock* this__, int32_t x, int32_t m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_0__ = stack0_0__ % stack1_0__;
    stack1_0__ = m;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = m;
    stack0_0__ = stack0_0__ % stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpBlock.Open(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpBlock_Open__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_StarJumpBlock* stack1_0__;
    Celeste_StarJumpBlock* stack2_1__;
} Celeste_StarJumpBlock_Open__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_StarJumpBlock_Open__System_Single_System_Single(Celeste_StarJumpBlock* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpBlock_Open__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = x;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 4.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = y;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_StarJumpBlock___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    stack1_3__ = 0;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarJumpBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpBlock* stack0_0__;
    Celeste_StarJumpBlock* stack1_1__;
    Monocle_Ease_Easer* stack2_1__;
    Celeste_StarJumpBlock* stack3_1__;
} Celeste_StarJumpBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpBlock_Update(Celeste_StarJumpBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float y = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->sinks;
    if (stack0_1__ == false) goto IL_00c5;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Solid_HasPlayerRider((Celeste_Solid*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->sinkTimer = stack1_0__;
    goto IL_0045;
IL_0026:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->sinkTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->sinkTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->sinkTimer = stack1_0__;
IL_0045:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->sinkTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->yLerp;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->yLerp = stack1_0__;
    goto IL_0096;
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->yLerp;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->yLerp = stack1_0__;
IL_0096:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->startY;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->startY;
    stack2_0__ = 12.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->yLerp;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_1__, stack3_0__);
    stack0_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    y = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = y;
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_0__);
IL_00c5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarJumpBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* entity;
    Monocle_VirtualRenderTarget* blockFill;
    Celeste_StarJumpBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_StarJumpController* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Monocle_VirtualRenderTarget* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_8__;
    Monocle_VirtualRenderTarget* stack1_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    Celeste_StarJumpBlock* stack2_0__;
    Celeste_StarJumpBlock* stack3_0__;
    Celeste_StarJumpBlock* stack4_2__;
    Celeste_StarJumpBlock* stack5_2__;
    Celeste_StarJumpBlock* stack6_0__;
} Celeste_StarJumpBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpBlock_Render(Celeste_StarJumpBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_3__;
    System_Nullable_Rectangle_ stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    int32_t stack5_3__;
    float stack6_1__;
    int32_t stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_StarJumpController_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0085;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    stack0_6__ = Monocle_Camera_get_Position(frame__.stack0_5__);
    stack0_6__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack0_6__);
    val = stack0_6__;
    frame__.stack0_3__ = frame__.entity;
    frame__.stack0_7__ = frame__.stack0_3__->BlockFill;
    frame__.blockFill = frame__.stack0_7__;
    frame__.stack0_8__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = frame__.blockFill;
    frame__.stack1_1__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_0__);
    frame__.stack1_2__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = val;
    stack4_1__ = stack4_0__.X;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack4_2__ = this__;
    stack4_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_2__);
    stack5_0__ = val;
    stack5_1__ = stack5_0__.Y;
    stack4_1__ = stack4_1__ - stack5_1__;
    stack4_3__ = (int32_t)stack4_1__;
    frame__.stack5_2__ = this__;
    stack5_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack5_2__);
    stack5_3__ = (int32_t)stack5_1__;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack6_0__);
    stack6_2__ = (int32_t)stack6_1__;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_3__, stack3_2__, stack4_3__, stack5_3__, stack6_2__);
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_4__, stack3_3__);
    stack4_4__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_8__, frame__.stack1_2__, stack2_1__, stack3_4__, stack4_4__);
IL_0085:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StarJumpBlock_VTABLE_DECL__ Celeste_StarJumpBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StarJumpBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_StarJumpBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_StarJumpBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_StarJumpBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StarJumpBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_StarJumpBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StarJumpBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StarJumpBlock, "Celeste.StarJumpBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_StarJumpBlock), Celeste_Solid, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarJumpBlock, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StarJumpBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StarJumpBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
