// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StarsBG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StarsBG

extern int32_t* Celeste_StarsBG_StarCount_HANDLER__(void);
/* private const */ #define Celeste_StarsBG_StarCount_REF__ (Celeste_StarsBG_StarCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_StarsBG_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_StarsBG_StarCount = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_StarsBG__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_StarsBG_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_StarsBG_StarCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StarsBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StarsBG__TryIntialize__();
    }
    return &Celeste_StarsBG_StarCount;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StarsBG

///////////////////////////////////////
// [3] Celeste.StarsBG..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarsBG__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarsBG* stack0_0__;
    System_Collections_Generic_List_List_MTexture__* stack0_1__;
    il2c_arraytype(Celeste_StarsBG_Star)* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_4__;
    System_Collections_Generic_List_List_MTexture__* stack1_0__;
    Monocle_Atlas* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Celeste_StarsBG* stack1_3__;
    Monocle_MTexture* stack1_4__;
    il2c_arraytype(Celeste_StarsBG_Star)* stack1_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_10__;
    System_String* stack2_0__;
    Celeste_StarsBG* stack2_2__;
    System_Collections_Generic_List_List_MTexture__* stack2_3__;
    System_Collections_Generic_List_MTexture_* stack2_4__;
    Monocle_MTexture* stack2_5__;
    System_Random* stack3_1__;
    System_Random* stack4_1__;
    Celeste_StarsBG* stack4_2__;
    System_Collections_Generic_List_List_MTexture__* stack4_3__;
    Celeste_StarsBG* stack5_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack5_2__;
} Celeste_StarsBG__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarsBG__ctor(Celeste_StarsBG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Celeste_StarsBG_Star local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    uintptr_t stack1_9__;
    int32_t stack2_1__;
    float stack2_6__;
    Celeste_StarsBG_Star* stack2_7__;
    Celeste_StarsBG_Star stack2_8__;
    Microsoft_Xna_Framework_Color stack2_9__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    int32_t stack4_4__;
    float stack5_0__;
    uintptr_t stack5_3__;
    int32_t stack5_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarsBG__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_List_MTexture__);
    System_Collections_Generic_List_List_MTexture____ctor(frame__.stack1_0__);
    frame__.stack0_0__->textures = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5432__;
    frame__.stack1_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_1__, frame__.stack2_0__);
    System_Collections_Generic_List_List_MTexture___Add__System_Collections_Generic_List_MTexture_(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5433__;
    frame__.stack1_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_1__, frame__.stack2_0__);
    System_Collections_Generic_List_List_MTexture___Add__System_Collections_Generic_List_MTexture_(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5434__;
    frame__.stack1_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_1__, frame__.stack2_0__);
    System_Collections_Generic_List_List_MTexture___Add__System_Collections_Generic_List_MTexture_(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_0__ = frame__.stack1_3__->textures;
    stack2_1__ = 0;
    frame__.stack1_2__ = System_Collections_Generic_List_List_MTexture___get_Item__System_Int32(frame__.stack1_0__, stack2_1__);
    stack2_1__ = 0;
    frame__.stack1_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_2__, stack2_1__);
    stack1_5__ = Monocle_MTexture_get_Width(frame__.stack1_4__);
    stack1_6__ = (float)stack1_5__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->textures;
    stack3_0__ = 0;
    frame__.stack2_4__ = System_Collections_Generic_List_List_MTexture___get_Item__System_Int32(frame__.stack2_3__, stack3_0__);
    stack3_0__ = 0;
    frame__.stack2_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack2_4__, stack3_0__);
    stack2_1__ = Monocle_MTexture_get_Height(frame__.stack2_5__);
    stack2_6__ = (float)stack2_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_6__);
    stack2_6__ = 2.0f;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_6__);
    frame__.stack0_0__->center = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 100;
    frame__.stack1_8__ = il2c_new_array(Celeste_StarsBG_Star, stack1_5__);
    frame__.stack0_0__->stars = frame__.stack1_8__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0149;
IL_00b8:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->stars;
    stack1_5__ = i;
    stack2_7__ = &local1__;
    memset(stack2_7__, 0x00, sizeof(Celeste_StarsBG_Star));
    stack2_7__ = &local1__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 320.0f;
    stack3_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_1__, stack4_0__);
    frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 180.0f;
    stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_1__, stack5_0__);
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_0__);
    stack2_7__->Position = stack3_3__;
    stack2_7__ = &local1__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 6.2831855f;
    stack3_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_1__, stack4_0__);
    stack2_7__->Timer = stack3_2__;
    stack2_7__ = &local1__;
    stack3_2__ = 2.0f;
    frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 2.0f;
    stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_1__, stack5_0__);
    stack3_2__ = stack3_2__ + stack4_0__;
    stack2_7__->Rate = stack3_2__;
    stack2_7__ = &local1__;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = frame__.stack4_2__->textures;
    stack4_4__ = System_Collections_Generic_List_List_MTexture___get_Count(frame__.stack4_3__);
    stack3_0__ = frame__.stack3_1__->vptr0__->Next__System_Int32(frame__.stack3_1__, stack4_4__);
    stack2_7__->TextureSet = stack3_0__;
    stack2_8__ = local1__;
    il2c_array_item(frame__.stack0_3__, Celeste_StarsBG_Star, stack1_5__) = stack2_8__;
    stack0_2__ = i;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    i = stack0_2__;
IL_0149:
    stack0_2__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_8__ = frame__.stack1_3__->stars;
    stack1_9__ = (uintptr_t)frame__.stack1_8__->Length;
    stack1_5__ = (int32_t)stack1_9__;
    if (stack0_2__ < stack1_5__) goto IL_00b8;
    frame__.stack0_0__ = this__;
    stack1_5__ = 8;
    frame__.stack1_10__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_5__);
    frame__.stack1_10__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_10__;
    frame__.stack0_0__->colors = frame__.stack1_10__;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_01a2;
IL_016c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->colors;
    stack1_5__ = j;
    stack2_9__ = Microsoft_Xna_Framework_Color_get_Teal();
    stack3_2__ = 0.7f;
    stack2_9__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_9__, stack3_2__);
    stack3_2__ = 1.0f;
    stack4_4__ = j;
    stack4_0__ = (float)stack4_4__;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->colors;
    stack5_3__ = (uintptr_t)frame__.stack5_2__->Length;
    stack5_4__ = (int32_t)stack5_3__;
    stack5_0__ = (float)stack5_4__;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_9__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_9__, stack3_2__);
    il2c_array_item(frame__.stack0_4__, Microsoft_Xna_Framework_Color, stack1_5__) = stack2_9__;
    stack0_2__ = j;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    j = stack0_2__;
IL_01a2:
    stack0_2__ = j;
    frame__.stack1_3__ = this__;
    frame__.stack1_10__ = frame__.stack1_3__->colors;
    stack1_9__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_5__ = (int32_t)stack1_9__;
    if (stack0_2__ < stack1_5__) goto IL_016c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarsBG.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarsBG_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_StarsBG* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_5__;
    il2c_arraytype(Celeste_StarsBG_Star)* stack0_6__;
    Monocle_Scene* stack1_0__;
    Celeste_StarsBG* stack1_1__;
    il2c_arraytype(Celeste_StarsBG_Star)* stack1_2__;
    Celeste_StarsBG* stack3_1__;
    il2c_arraytype(Celeste_StarsBG_Star)* stack3_2__;
} Celeste_StarsBG_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarsBG_Update__Monocle_Scene(Celeste_StarsBG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    Celeste_StarsBG_Star* stack0_7__;
    float* stack0_8__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    float* stack1_6__;
    float stack2_0__;
    float stack3_0__;
    Celeste_StarsBG_Star* stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarsBG_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_007a;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_004a;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->stars;
    stack1_4__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_StarsBG_Star, stack1_4__);
    stack0_8__ = &stack0_7__->Timer;
    stack1_6__ = stack0_8__;
    stack1_5__ = *stack1_6__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->stars;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_StarsBG_Star, stack4_0__);
    stack3_0__ = stack3_3__->Rate;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    *stack0_8__ = stack1_5__;
    stack0_4__ = i;
    stack1_4__ = 1;
    stack0_4__ = stack0_4__ + stack1_4__;
    i = stack0_4__;
IL_004a:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->stars;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_4__) goto IL_001a;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_3__->Session;
    stack0_1__ = frame__.stack0_5__->Dreaming;
    if (stack0_1__ == false) goto IL_007a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->falling;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 12.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_0__->falling = stack1_5__;
IL_007a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarsBG.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarsBG_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_StarsBG* stack0_7__;
    System_Collections_Generic_List_List_MTexture__* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    Monocle_MTexture* stack0_10__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_StarsBG* stack1_6__;
    il2c_arraytype(Celeste_StarsBG_Star)* stack1_7__;
    System_Collections_Generic_List_MTexture_* stack1_9__;
    Celeste_StarsBG* stack2_2__;
    Celeste_StarsBG* stack3_1__;
    il2c_arraytype(Celeste_StarsBG_Star)* stack3_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_4__;
} Celeste_StarsBG_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarsBG_Render__Monocle_Scene(Celeste_StarsBG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool dreaming = false;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    float camY = 0.0f;
    int32_t num = 0;
    int32_t i = 0;
    int32_t count = 0;
    int32_t num2 = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Color stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float* stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    float stack1_0__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack1_5__;
    Celeste_StarsBG_Star* stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    float* stack1_11__;
    double stack1_12__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Celeste_StarsBG_Star* stack3_3__;
    Microsoft_Xna_Framework_Color stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarsBG_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 320.0f;
    stack3_0__ = 180.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_1__ = frame__.stack0_2__;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    stack1_3__ = frame__.stack1_2__->Dreaming;
    dreaming = stack1_3__;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_White();
    color = stack1_4__;
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_0__ = Monocle_Camera_get_Y(frame__.stack0_3__);
    camY = stack0_0__;
    stack0_4__ = 100;
    num = stack0_4__;
    stack0_5__ = dreaming;
    if (stack0_5__ == false) goto IL_0059;
    stack0_6__ = Microsoft_Xna_Framework_Color_get_Teal();
    stack1_0__ = 0.7f;
    stack0_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_6__, stack1_0__);
    color = stack0_6__;
    goto IL_005d;
IL_0059:
    stack0_4__ = num;
    stack1_5__ = 2;
    stack0_4__ = stack0_4__ / stack1_5__;
    num = stack0_4__;
IL_005d:
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_01c1;
IL_0065:
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->textures;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->stars;
    stack2_1__ = i;
    stack1_8__ = il2c_array_itemptr(frame__.stack1_7__, Celeste_StarsBG_Star, stack2_1__);
    stack1_5__ = stack1_8__->TextureSet;
    frame__.stack0_9__ = System_Collections_Generic_List_List_MTexture___get_Item__System_Int32(frame__.stack0_8__, stack1_5__);
    frame__.stack1_9__ = frame__.stack0_9__;
    stack1_5__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_9__);
    count = stack1_5__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->stars;
    stack2_1__ = i;
    stack1_8__ = il2c_array_itemptr(frame__.stack1_7__, Celeste_StarsBG_Star, stack2_1__);
    stack1_0__ = stack1_8__->Timer;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_0__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_1__ = count;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_5__ = (int32_t)stack1_0__;
    num2 = stack1_5__;
    stack1_5__ = num2;
    stack2_1__ = count;
    stack1_5__ = stack1_5__ % stack2_1__;
    num2 = stack1_5__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->stars;
    stack2_1__ = i;
    stack1_8__ = il2c_array_itemptr(frame__.stack1_7__, Celeste_StarsBG_Star, stack2_1__);
    stack1_10__ = stack1_8__->Position;
    position = stack1_10__;
    stack1_5__ = num2;
    frame__.stack0_10__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_9__, stack1_5__);
    frame__.mTexture = frame__.stack0_10__;
    stack0_5__ = dreaming;
    if (stack0_5__ == false) goto IL_01ab;
    stack0_11__ = &position;
    stack0_12__ = &stack0_11__->Y;
    stack1_11__ = stack0_12__;
    stack1_0__ = *stack1_11__;
    stack2_0__ = camY;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_12__ = stack1_0__;
    stack0_11__ = &position;
    stack0_12__ = &stack0_11__->Y;
    stack1_11__ = stack0_12__;
    stack1_0__ = *stack1_11__;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->falling;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->stars;
    stack4_1__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_StarsBG_Star, stack4_1__);
    stack3_0__ = stack3_3__->Rate;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_12__ = stack1_0__;
    stack0_11__ = &position;
    stack0_12__ = &stack0_11__->Y;
    stack1_11__ = stack0_12__;
    stack1_0__ = *stack1_11__;
    stack2_0__ = 180.0f;
    stack1_12__ = il2c_fmod(stack1_0__, stack2_0__);
    *stack0_12__ = (float)stack1_12__;
    stack0_13__ = position;
    stack0_0__ = stack0_13__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ < stack1_0__)) goto IL_013c;
    stack0_11__ = &position;
    stack0_12__ = &stack0_11__->Y;
    stack1_11__ = stack0_12__;
    stack1_0__ = *stack1_11__;
    stack2_0__ = 180.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_12__ = stack1_0__;
IL_013c:
    frame__.stack0_10__ = frame__.mTexture;
    stack1_10__ = position;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->center;
    frame__.stack3_1__ = this__;
    frame__.stack3_4__ = frame__.stack3_1__->colors;
    stack4_1__ = 0;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_10__, stack2_3__, stack3_5__);
    frame__.stack0_10__ = frame__.mTexture;
    stack1_10__ = position;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_3__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->center;
    frame__.stack3_1__ = this__;
    frame__.stack3_4__ = frame__.stack3_1__->colors;
    stack4_1__ = 1;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_10__, stack2_3__, stack3_5__);
    frame__.stack0_10__ = frame__.mTexture;
    stack1_10__ = position;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 2.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_3__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->center;
    frame__.stack3_1__ = this__;
    frame__.stack3_4__ = frame__.stack3_1__->colors;
    stack4_1__ = 2;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_10__, stack2_3__, stack3_5__);
IL_01ab:
    frame__.stack0_10__ = frame__.mTexture;
    stack1_10__ = position;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->center;
    stack3_5__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_10__, stack2_3__, stack3_5__);
    stack0_4__ = i;
    stack1_5__ = 1;
    stack0_4__ = stack0_4__ + stack1_5__;
    i = stack0_4__;
IL_01c1:
    stack0_4__ = i;
    stack1_5__ = num;
    if (stack0_4__ < stack1_5__) goto IL_0065;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StarsBG_VTABLE_DECL__ Celeste_StarsBG_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StarsBG_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StarsBG_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StarsBG, "Celeste.StarsBG", IL2C_TYPE_REFERENCE, sizeof(Celeste_StarsBG), Celeste_Backdrop, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarsBG, stars)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarsBG, colors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarsBG, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StarsBG, Microsoft_Xna_Framework_Vector2, center)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StarsBG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StarsBG.Star

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StarsBG_Star, "Celeste.StarsBG+Star", IL2C_TYPE_VALUE, sizeof(Celeste_StarsBG_Star), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StarsBG_Star, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
