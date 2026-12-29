// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HangingLamp

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HangingLamp

///////////////////////////////////////
// [3] Celeste.HangingLamp..ctor(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HangingLamp__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_Image* image;
    Celeste_BloomPoint* local3__;
    Celeste_VertexLight* local4__;
    Celeste_SoundSource* local5__;
    Celeste_HangingLamp* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_5__;
    System_Collections_Generic_List_Image_* stack0_7__;
    System_Collections_Generic_List_Image_* stack1_0__;
    System_String* stack1_3__;
    Celeste_HangingLamp* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Monocle_Image* stack1_6__;
    Celeste_BloomPoint* stack1_8__;
    Celeste_VertexLight* stack1_9__;
    Celeste_SoundSource* stack1_10__;
    Monocle_Hitbox* stack1_11__;
    Monocle_Image* stack2_2__;
    Celeste_BloomPoint* stack2_3__;
    Celeste_VertexLight* stack2_4__;
    Celeste_SoundSource* stack2_5__;
    Celeste_HangingLamp* stack2_6__;
    Celeste_HangingLamp* stack3_2__;
    Celeste_BloomPoint* stack3_3__;
    Celeste_VertexLight* stack3_5__;
    Celeste_SoundSource* stack3_6__;
} Celeste_HangingLamp__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HangingLamp__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_HangingLamp* this__, Microsoft_Xna_Framework_Vector2 position, int32_t length)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack2_7__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HangingLamp__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_0__);
    frame__.stack0_0__->images = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 4.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 16;
    stack2_1__ = length;
    stack1_2__ = System_Math_Max__System_Int32_System_Int32(stack1_2__, stack2_1__);
    frame__.stack0_0__->Length = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 2000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string2931__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.mTexture = frame__.stack0_2__;
    stack0_3__ = NULL;
    frame__.image = (Monocle_Image*)stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00a1;
IL_005b:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.mTexture;
    stack2_1__ = 0;
    stack3_1__ = 8;
    stack4_0__ = 8;
    stack5_0__ = 8;
    stack6_0__ = NULL;
    frame__.stack1_5__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_5__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_6__, frame__.stack1_5__);
    frame__.stack2_2__ = frame__.stack1_6__;
    frame__.image = frame__.stack2_2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_5__ = frame__.image;
    stack0_6__ = &frame__.stack0_5__->Origin;
    stack1_7__ = 4.0f;
    stack0_6__->X = stack1_7__;
    frame__.stack0_5__ = frame__.image;
    stack0_6__ = &frame__.stack0_5__->Origin;
    stack1_2__ = i;
    stack1_2__ = -stack1_2__;
    stack1_7__ = (float)stack1_2__;
    stack0_6__->Y = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->images;
    frame__.stack1_6__ = frame__.image;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_7__, frame__.stack1_6__);
    stack0_4__ = i;
    stack1_2__ = 8;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_00a1:
    stack0_4__ = i;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->Length;
    stack2_1__ = 8;
    stack1_2__ = stack1_2__ - stack2_1__;
    if (stack0_4__ < stack1_2__) goto IL_005b;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.mTexture;
    stack2_1__ = 0;
    stack3_1__ = 0;
    stack4_0__ = 8;
    stack5_0__ = 8;
    stack6_0__ = NULL;
    frame__.stack1_5__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_5__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_6__, frame__.stack1_5__);
    frame__.stack2_2__ = frame__.stack1_6__;
    frame__.image = frame__.stack2_2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_5__ = frame__.image;
    stack0_6__ = &frame__.stack0_5__->Origin;
    stack1_7__ = 4.0f;
    stack0_6__->X = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.mTexture;
    stack2_1__ = 0;
    stack3_1__ = 16;
    stack4_0__ = 8;
    stack5_0__ = 8;
    stack6_0__ = NULL;
    frame__.stack1_5__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_5__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_6__, frame__.stack1_5__);
    frame__.stack2_2__ = frame__.stack1_6__;
    frame__.image = frame__.stack2_2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_5__ = frame__.image;
    stack0_6__ = &frame__.stack0_5__->Origin;
    stack1_7__ = 4.0f;
    stack0_6__->X = stack1_7__;
    frame__.stack0_5__ = frame__.image;
    stack0_6__ = &frame__.stack0_5__->Origin;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->Length;
    stack2_1__ = 8;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack1_2__ = -stack1_2__;
    stack1_7__ = (float)stack1_2__;
    stack0_6__->Y = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->images;
    frame__.stack1_6__ = frame__.image;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_7__, frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->Length;
    stack4_0__ = 4;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = 1.0f;
    stack4_1__ = 48.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_3__, stack2_0__, stack3_0__, stack4_1__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_3__;
    frame__.stack1_4__->bloom = frame__.stack2_3__;
    frame__.stack1_8__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->Length;
    stack4_0__ = 4;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack3_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = 1.0f;
    stack5_0__ = 24;
    stack6_1__ = 48;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_4__, stack2_0__, stack3_4__, stack4_1__, stack5_0__, stack6_1__);
    frame__.stack3_5__ = frame__.stack2_4__;
    frame__.local4__ = frame__.stack3_5__;
    frame__.stack1_4__->light = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_5__);
    frame__.stack3_6__ = frame__.stack2_5__;
    frame__.local5__ = frame__.stack3_6__;
    frame__.stack1_4__->sfx = frame__.stack2_5__;
    frame__.stack1_10__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 8.0f;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->Length;
    stack2_7__ = (float)stack2_1__;
    stack3_0__ = -4.0f;
    stack4_1__ = 0.0f;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_11__, stack1_7__, stack2_7__, stack3_0__, stack4_1__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HangingLamp..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HangingLamp__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HangingLamp* stack0_0__;
    Celeste_EntityData* stack3_0__;
} Celeste_HangingLamp__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HangingLamp__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_HangingLamp* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HangingLamp__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = 16;
    frame__.stack3_0__ = e;
    stack3_1__ = frame__.stack3_0__->Height;
    stack2_0__ = System_Math_Max__System_Int32_System_Int32(stack2_0__, stack3_1__);
    Celeste_HangingLamp__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HangingLamp.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_HangingLamp_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HangingLamp_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_HangingLamp* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Collider* stack0_4__;
    Celeste_SoundSource* stack0_9__;
    System_Collections_Generic_List_Image_* stack0_10__;
    Monocle_Image* stack0_12__;
    Celeste_BloomPoint* stack0_14__;
    Celeste_HangingLamp* stack1_0__;
    Celeste_Player* stack1_2__;
    System_String* stack1_4__;
    Celeste_VertexLight* stack1_5__;
    Celeste_Player* stack2_1__;
    Celeste_HangingLamp* stack2_4__;
    Celeste_HangingLamp* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_Image__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_11___value_ptr__;
} Celeste_HangingLamp_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HangingLamp_Update(Celeste_HangingLamp* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile float value = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile float local5__ = 0.0f;
    volatile System_Collections_Generic_List_Image__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile Microsoft_Xna_Framework_Vector2 local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    float stack0_6__;
    System_Collections_Generic_List_Image__Enumerator* stack0_7__;
    int32_t stack0_8__;
    System_Collections_Generic_List_Image__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    float stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    untyped_ptr stack2_3__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HangingLamp_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->soundDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->soundDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_00c1;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.entity;
    stack0_5__ = Monocle_Collider_Collide__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_2__);
    if (stack0_5__ == false) goto IL_00c1;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack2_1__ = frame__.entity;
    stack2_2__ = &frame__.stack2_1__->Speed;
    stack2_0__ = stack2_2__->X;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 0.005f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_1__ = frame__.entity;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    stack2_0__ = stack2_0__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->Length;
    stack3_1__ = (float)stack3_2__;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_0__->speed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->speed;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.1f;
    if (!(stack0_6__ < stack1_1__)) goto IL_0092;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->speed = stack1_1__;
    goto IL_00c1;
IL_0092:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->soundDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_6__ <= stack1_1__)) goto IL_00c1;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sfx;
    frame__.stack1_4__ = Scan_string2932__;
    stack2_3__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_9__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_9__, frame__.stack1_4__, (System_String*)stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack0_0__->soundDelay = stack1_1__;
IL_00c1:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->rotation;
    stack0_8__ = System_Math_Sign__System_Single(stack0_6__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->speed;
    stack1_3__ = System_Math_Sign__System_Single(stack1_1__);
    if (stack0_8__ == stack1_3__) goto IL_00e0;
    stack0_6__ = 6.0f;
    goto IL_00e5;
IL_00e0:
    stack0_6__ = 8.0f;
IL_00e5:
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->rotation;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.5f;
    if (!(stack0_6__ < stack1_1__)) goto IL_0100;
    stack0_6__ = num;
    stack1_1__ = 0.5f;
    stack0_6__ = stack0_6__ * stack1_1__;
    num = stack0_6__;
IL_0100:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->rotation;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.25f;
    if (!(stack0_6__ < stack1_1__)) goto IL_011a;
    stack0_6__ = num;
    stack1_1__ = 0.5f;
    stack0_6__ = stack0_6__ * stack1_1__;
    num = stack0_6__;
IL_011a:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->rotation;
    value = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->speed;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->rotation;
    stack2_5__ = System_Math_Sign__System_Single(stack2_0__);
    stack2_5__ = -stack2_5__;
    stack2_0__ = (float)stack2_5__;
    stack3_1__ = num;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotation;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotation;
    stack2_0__ = -0.4f;
    stack3_1__ = 0.4f;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->rotation;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.02f;
    if (!(stack0_6__ < stack1_1__)) goto IL_01b3;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->speed;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.2f;
    if (!(stack0_6__ < stack1_1__)) goto IL_01b3;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0.0f;
    stack3_1__ = stack2_0__;
    local5__ = stack3_1__;
    frame__.stack1_0__->speed = stack2_0__;
    stack1_1__ = local5__;
    frame__.stack0_0__->rotation = stack1_1__;
    goto IL_0207;
IL_01b3:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->rotation;
    stack0_8__ = System_Math_Sign__System_Single(stack0_6__);
    stack1_1__ = value;
    stack1_3__ = System_Math_Sign__System_Single(stack1_1__);
    if (stack0_8__ == stack1_3__) goto IL_0207;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->soundDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_6__ <= stack1_1__)) goto IL_0207;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->speed;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.5f;
    if (!(stack0_6__ > stack1_1__)) goto IL_0207;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sfx;
    frame__.stack1_4__ = Scan_string2932__;
    stack2_3__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_9__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_9__, frame__.stack1_4__, (System_String*)stack2_3__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack0_0__->soundDelay = stack1_1__;
IL_0207:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->images;
    stack0_11__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_10__);
    local6__ = stack0_11__;
    il2c_try(nest0, Celeste_HangingLamp_Update_ExceptionFilter0__)
    {
        goto IL_0228;
    IL_0216:
        stack0_7__ = &local6__;
        frame__.stack0_12__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_7__);
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->rotation;
        frame__.stack0_12__->Rotation = stack1_1__;
    IL_0228:
        stack0_7__ = &local6__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_7__);
        if (stack0_5__ != false) goto IL_0216;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local6__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0241);
    }
    il2c_end_try(nest0);
IL_0241:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->rotation;
    stack1_1__ = 1.5707964f;
    stack0_6__ = stack0_6__ + stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Length;
    stack1_1__ = (float)stack1_3__;
    stack2_0__ = 4.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_13__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_6__, stack1_1__);
    val = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->bloom;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->light;
    stack2_6__ = val;
    stack3_3__ = stack2_6__;
    local7__ = stack3_3__;
    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack2_6__);
    stack1_6__ = local7__;
    position = stack1_6__;
    stack1_6__ = position;
    frame__.stack0_14__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sfx;
    stack1_6__ = val;
    frame__.stack0_9__->Position = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HangingLamp.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_HangingLamp_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HangingLamp_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Image* image;
    Celeste_HangingLamp* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Image* stack0_5__;
} Celeste_HangingLamp_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HangingLamp_Render(Celeste_HangingLamp* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HangingLamp_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_HangingLamp_Render_ExceptionFilter0__)
    {
        goto IL_0024;
    IL_000e:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        frame__.image = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.image;
        if (frame__.stack0_5__ == NULL) goto IL_0024;
        frame__.stack0_5__ = frame__.image;
        stack1_0__ = 1;
        Monocle_GraphicsComponent_DrawOutline__System_Int32((Monocle_GraphicsComponent*)frame__.stack0_5__, stack1_0__);
    IL_0024:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0037;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0037:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0038);
    }
    il2c_end_try(nest0);
IL_0038:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HangingLamp_VTABLE_DECL__ Celeste_HangingLamp_VTABLE__ = {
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
    (void (*)(void*))Celeste_HangingLamp_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_HangingLamp_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_HangingLamp_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HangingLamp, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_HangingLamp_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HangingLamp, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HangingLamp, "Celeste.HangingLamp", IL2C_TYPE_REFERENCE, sizeof(Celeste_HangingLamp), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HangingLamp, images)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HangingLamp, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HangingLamp, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HangingLamp, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HangingLamp, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HangingLamp, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
