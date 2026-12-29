// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BridgeTile

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BridgeTile

extern /* private */ void Celeste_BridgeTile_set_Fallen__System_Boolean(Celeste_BridgeTile* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BridgeTile

///////////////////////////////////////
// [3] Celeste.BridgeTile.get_Fallen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BridgeTile_get_Fallen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BridgeTile* stack0_0__;
} Celeste_BridgeTile_get_Fallen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BridgeTile_get_Fallen(Celeste_BridgeTile* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BridgeTile_get_Fallen_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Fallen_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BridgeTile.set_Fallen(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BridgeTile_set_Fallen__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BridgeTile* stack0_0__;
} Celeste_BridgeTile_set_Fallen__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BridgeTile_set_Fallen__System_Boolean(Celeste_BridgeTile* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BridgeTile_set_Fallen__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Fallen_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BridgeTile..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BridgeTile__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_Image* image2;
    Celeste_BridgeTile* stack0_0__;
    Monocle_Image* stack0_3__;
    System_Collections_Generic_List_Image_* stack0_4__;
    System_Collections_Generic_List_Image_* stack1_1__;
    Monocle_Atlas* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Monocle_Image* stack1_5__;
    System_String* stack2_2__;
    Monocle_Image* stack2_3__;
} Celeste_BridgeTile__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BridgeTile__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle(Celeste_BridgeTile* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Rectangle tileSize)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_6__;
    Microsoft_Xna_Framework_Rectangle stack1_7__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    float stack2_4__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BridgeTile__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = tileSize;
    stack2_1__ = stack2_0__.Width;
    stack3_0__ = 0;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_0__, stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_1__);
    frame__.stack0_0__->images = frame__.stack1_1__;
    stack0_1__ = tileSize;
    stack0_2__ = stack0_1__.Width;
    stack1_2__ = 16;
    if (stack0_2__ != stack1_2__) goto IL_00b5;
    stack0_2__ = 24;
    num = stack0_2__;
    stack0_2__ = 0;
    num2 = stack0_2__;
    goto IL_00a8;
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_2__ = Scan_string1331__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_2__);
    stack2_0__ = tileSize;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = num2;
    stack4_0__ = tileSize;
    stack4_1__ = stack4_0__.Width;
    stack5_0__ = num;
    stack6_0__ = NULL;
    frame__.stack1_4__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_4__, stack2_1__, stack3_0__, stack4_1__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_5__, frame__.stack1_4__);
    frame__.stack2_3__ = frame__.stack1_5__;
    frame__.image = frame__.stack2_3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_3__ = frame__.image;
    frame__.stack1_5__ = frame__.image;
    stack1_6__ = frame__.stack1_5__->vptr0__->get_Width(frame__.stack1_5__);
    stack2_4__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_4__;
    stack2_4__ = 0.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_6__, stack2_4__);
    frame__.stack0_3__->Origin = stack1_0__;
    frame__.stack0_3__ = frame__.image;
    frame__.stack1_5__ = frame__.image;
    stack1_6__ = frame__.stack1_5__->vptr0__->get_Width(frame__.stack1_5__);
    stack2_4__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_4__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_6__);
    frame__.stack0_3__ = frame__.image;
    stack1_2__ = num2;
    stack2_1__ = 8;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack1_6__ = (float)stack1_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->images;
    frame__.stack1_5__ = frame__.image;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_4__, frame__.stack1_5__);
    stack0_2__ = num2;
    stack1_2__ = num;
    stack0_2__ = stack0_2__ + stack1_2__;
    num2 = stack0_2__;
    stack0_2__ = 12;
    num = stack0_2__;
IL_00a8:
    stack0_2__ = num2;
    stack1_7__ = tileSize;
    stack1_2__ = stack1_7__.Height;
    if (stack0_2__ < stack1_2__) goto IL_002d;
    il2c_return_unlink(&frame__);
IL_00b5:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_2__ = Scan_string1331__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_2__);
    stack2_0__ = tileSize;
    frame__.stack1_4__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack1_4__, stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_5__, frame__.stack1_4__);
    frame__.stack2_3__ = frame__.stack1_5__;
    frame__.image2 = frame__.stack2_3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_3__ = frame__.image2;
    frame__.stack1_5__ = frame__.image2;
    stack1_6__ = frame__.stack1_5__->vptr0__->get_Width(frame__.stack1_5__);
    stack2_4__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_4__;
    stack2_4__ = 0.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_6__, stack2_4__);
    frame__.stack0_3__->Origin = stack1_0__;
    frame__.stack0_3__ = frame__.image2;
    frame__.stack1_5__ = frame__.image2;
    stack1_6__ = frame__.stack1_5__->vptr0__->get_Width(frame__.stack1_5__);
    stack2_4__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_4__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_6__);
    frame__.stack0_3__ = frame__.image2;
    stack1_6__ = -8.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->images;
    frame__.stack1_5__ = frame__.image2;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_4__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BridgeTile.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BridgeTile_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_BridgeTile_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BridgeTile_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Celeste_BridgeTile* stack0_0__;
    System_Collections_Generic_List_Image_* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Scene* stack0_7__;
    Celeste_Level* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_BridgeTile* stack1_2__;
    System_Random* stack1_3__;
    System_Collections_Generic_List_Image_* stack1_6__;
    Monocle_Image* stack1_7__;
    Celeste_BridgeTile* stack2_3__;
    Monocle_Image* stack2_5__;
    Celeste_BridgeTile* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Image__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_11___value_ptr__;
} Celeste_BridgeTile_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BridgeTile_Update(Celeste_BridgeTile* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Image__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_List_Image__Enumerator* stack0_6__;
    System_Collections_Generic_List_Image__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Microsoft_Xna_Framework_Vector2 stack0_12__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    untyped_ptr stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BridgeTile_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->images;
    stack1_0__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_Image__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Width(frame__.stack0_2__);
    stack1_1__ = 16.0f;
    stack0_4__ = ((float)stack0_3__ == (float)stack1_1__);
    flag = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_BridgeTile_get_Fallen(frame__.stack0_0__);
    if (stack0_5__ != false) goto IL_0028;
    il2c_return_unlink(&frame__);
IL_0028:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->shakeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0146;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->shakeTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->shakeTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.02f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_7__, stack1_1__);
    if (stack0_5__ == false) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack1_4__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack1_3__);
    frame__.stack0_0__->shakeOffset = stack1_4__;
IL_006c:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->shakeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ <= stack1_1__)) goto IL_0108;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.1f;
    Celeste_Level_Shake__System_Single(frame__.stack0_8__, stack1_1__);
    stack0_4__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_4__, (Celeste_RumbleLength)stack1_0__);
    stack0_5__ = flag;
    if (stack0_5__ == false) goto IL_0108;
    frame__.stack0_9__ = Scan_string1332__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->images;
    stack0_11__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_11__;
    il2c_try(nest0, Celeste_BridgeTile_Update_ExceptionFilter0__)
    {
        goto IL_00ef;
    IL_00bc:
        stack0_6__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_6__);
        frame__.image = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.image;
        stack0_12__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_2__);
        stack0_3__ = stack0_12__.Y;
        frame__.stack1_2__ = this__;
        stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
        stack2_0__ = 4.0f;
        stack1_1__ = stack1_1__ + stack2_0__;
        if (!(stack0_3__ > stack1_1__)) goto IL_00ef;
        frame__.stack0_2__ = frame__.image;
        stack0_12__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_2__);
        stack1_1__ = -1.5707964f;
        stack2_2__ = 8;
        stack3_2__ = NULL;
        Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(stack0_12__, stack1_1__, stack2_2__, (Monocle_ParticleType*)stack3_2__);
    IL_00ef:
        stack0_6__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_6__);
        if (stack0_5__ != false) goto IL_00bc;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0108);
    }
    il2c_end_try(nest0);
IL_0108:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->images;
    stack1_0__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_Image__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->images;
    stack2_2__ = 0;
    frame__.stack1_7__ = System_Collections_Generic_List_Image__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    stack1_1__ = frame__.stack1_7__->vptr0__->get_Width(frame__.stack1_7__);
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack2_0__ = -8.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->shakeOffset;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    frame__.stack0_2__->Position = stack1_4__;
    il2c_return_unlink(&frame__);
IL_0146:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->colorLerp;
    stack2_0__ = 1.0f;
    stack3_0__ = 10.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->colorLerp = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->images;
    stack1_0__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_Image__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Gray();
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->colorLerp;
    stack1_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_1__, stack3_0__);
    frame__.stack0_2__->Color = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->shakeOffset = stack1_4__;
    stack0_5__ = flag;
    if (stack0_5__ == false) goto IL_0235;
    stack0_4__ = 0;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->images;
    stack0_11__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_11__;
    il2c_try(nest0, Celeste_BridgeTile_Update_ExceptionFilter1__)
    {
        goto IL_01f9;
    IL_01ae:
        stack0_6__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_6__);
        frame__.stack1_7__ = frame__.stack0_2__;
        frame__.stack2_5__ = frame__.stack1_7__;
        stack2_0__ = frame__.stack2_5__->Rotation;
        stack3_3__ = num;
        stack4_1__ = 2;
        stack3_3__ = stack3_3__ % stack4_1__;
        if (stack3_3__ != 0) goto IL_01c4;
        stack3_3__ = -1;
        goto IL_01c5;
    IL_01c4:
        stack3_3__ = 1;
    IL_01c5:
        stack3_0__ = (float)stack3_3__;
        stack4_0__ = Monocle_Engine_get_DeltaTime();
        stack3_0__ = stack3_0__ * stack4_0__;
        stack4_1__ = num;
        stack4_0__ = (float)stack4_1__;
        stack3_0__ = stack3_0__ * stack4_0__;
        stack4_0__ = 2.0f;
        stack3_0__ = stack3_0__ * stack4_0__;
        stack2_0__ = stack2_0__ - stack3_0__;
        frame__.stack1_7__->Rotation = stack2_0__;
        frame__.stack1_7__ = frame__.stack0_2__;
        stack1_1__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_7__);
        stack2_2__ = num;
        stack2_0__ = (float)stack2_2__;
        stack3_0__ = Monocle_Engine_get_DeltaTime();
        stack2_0__ = stack2_0__ * stack3_0__;
        stack3_0__ = 16.0f;
        stack2_0__ = stack2_0__ * stack3_0__;
        stack1_1__ = stack1_1__ + stack2_0__;
        Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_2__, stack1_1__);
        stack0_4__ = num;
        stack1_0__ = 1;
        stack0_4__ = stack0_4__ + stack1_0__;
        num = stack0_4__;
    IL_01f9:
        stack0_6__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_6__);
        if (stack0_5__ != false) goto IL_01ae;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0212);
    }
    il2c_end_try(nest0);
IL_0212:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->speedY;
    stack2_0__ = 120.0f;
    stack3_0__ = 600.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speedY = stack1_1__;
    goto IL_0256;
IL_0235:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->speedY;
    stack2_0__ = 200.0f;
    stack3_0__ = 900.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speedY = stack1_1__;
IL_0256:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->speedY;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_0__;
    Celeste_Platform_MoveV__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 220.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_027b;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_027b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BridgeTile.Fall(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BridgeTile_Fall__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BridgeTile* stack0_0__;
} Celeste_BridgeTile_Fall__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BridgeTile_Fall__System_Single(Celeste_BridgeTile* this__, float timer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BridgeTile_Fall__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_BridgeTile_get_Fallen(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_BridgeTile_set_Fallen__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = timer;
    frame__.stack0_0__->shakeTimer = stack1_1__;
IL_0016:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BridgeTile_VTABLE_DECL__ Celeste_BridgeTile_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpThru_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BridgeTile_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BridgeTile_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BridgeTile, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BridgeTile_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BridgeTile, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BridgeTile, "Celeste.BridgeTile", IL2C_TYPE_REFERENCE, sizeof(Celeste_BridgeTile), Celeste_JumpThru, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BridgeTile, images)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BridgeTile, Microsoft_Xna_Framework_Vector2, shakeOffset)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BridgeTile, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BridgeTile, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
