// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Debris

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Debris

extern /* private */ void Celeste_Debris_OnCollideH__Celeste_CollisionData(Celeste_Debris* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Debris_OnCollideV__Celeste_CollisionData(Celeste_Debris* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Debris_ImpactSfx__System_Single(Celeste_Debris* this__, float spd);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Debris

///////////////////////////////////////
// [3] Celeste.Debris..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Monocle_SineWave* local1__;
    Celeste_Debris* stack0_0__;
    Monocle_SineWave* stack0_1__;
    Monocle_Hitbox* stack1_3__;
    Monocle_BitTag* stack1_4__;
    Celeste_Debris* stack1_5__;
    Monocle_Image* stack1_6__;
    Celeste_Collision* stack1_7__;
    Monocle_SineWave* stack1_8__;
    Monocle_Image* stack2_2__;
    Monocle_SineWave* stack2_4__;
    Monocle_Image* stack3_1__;
    Monocle_SineWave* stack3_2__;
} Celeste_Debris__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Debris__ctor(Celeste_Debris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    intptr_t stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->playSound = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 4.0f;
    stack2_0__ = 4.0f;
    stack3_0__ = -2.0f;
    stack4_0__ = -2.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_Persistent_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = NULL;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, (Monocle_MTexture*)stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->image = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = (intptr_t)Celeste_Debris_OnCollideH__Celeste_CollisionData;
    frame__.stack1_7__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_5__, stack2_3__);
    frame__.stack0_0__->collideH = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = (intptr_t)Celeste_Debris_OnCollideV__Celeste_CollisionData;
    frame__.stack1_7__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_5__, stack2_3__);
    frame__.stack0_0__->collideV = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_0__ = 0.6f;
    stack3_0__ = 0.0f;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_4__, stack2_0__, stack3_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_5__->dreamSine = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dreamSine;
    frame__.stack0_1__ = Monocle_SineWave_Randomize(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Debris.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Debris* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Debris* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
} Celeste_Debris_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Debris_Added__Monocle_Scene(Celeste_Debris* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    stack1_4__ = frame__.stack1_3__->Dreaming;
    frame__.stack0_0__->dreaming = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Debris.Init(Microsoft.Xna.Framework.Vector2,System.Char,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Debris* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_Image* stack0_3__;
    System_Random* stack1_3__;
    System_String* stack1_6__;
    Monocle_Atlas* stack1_7__;
    Monocle_MTexture* stack1_8__;
    System_String* stack2_4__;
    Celeste_Debris* stack2_5__;
    System_String* stack3_4__;
} Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Debris* Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(Celeste_Debris* this__, Microsoft_Xna_Framework_Vector2 pos, wchar_t tileset, bool playSound)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    wchar_t stack1_1__;
    bool stack1_2__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Color stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    wchar_t stack2_2__;
    wchar_t* stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    wchar_t stack3_2__;
    wchar_t* stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = pos;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = tileset;
    frame__.stack0_0__->tileset = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = playSound;
    frame__.stack0_0__->playSound = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.6f;
    stack3_0__ = 2.6f;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->lifeTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->hasHitGround = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->speed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->fadeLerp = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 1;
    stack3_1__ = -1;
    stack1_5__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_0__->rotateSign = stack1_5__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string2347__;
    stack2_2__ = tileset;
    local0__ = stack2_2__;
    stack2_3__ = &local0__;
    stack2_2__ = *stack2_3__;
    stack3_1__ = 1;
    frame__.stack2_4__ = System_String__ctor__System_Char_System_Int32(stack2_2__, stack3_1__);
    frame__.stack1_6__ = System_String_Concat__System_String_System_String(frame__.stack1_6__, frame__.stack2_4__);
    stack0_2__ = Monocle_Atlas_Has__System_String(frame__.stack0_1__, frame__.stack1_6__);
    if (stack0_2__ == false) goto IL_00b8;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_7__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_4__ = Scan_string2347__;
    stack3_2__ = tileset;
    local0__ = stack3_2__;
    stack3_3__ = &local0__;
    stack3_2__ = *stack3_3__;
    stack4_0__ = 1;
    frame__.stack3_4__ = System_String__ctor__System_Char_System_Int32(stack3_2__, stack4_0__);
    frame__.stack2_4__ = System_String_Concat__System_String_System_String(frame__.stack2_4__, frame__.stack3_4__);
    frame__.stack1_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_7__, frame__.stack2_4__);
    frame__.stack0_3__->Texture = frame__.stack1_8__;
    goto IL_00d2;
IL_00b8:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_7__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_4__ = Scan_string2348__;
    frame__.stack1_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_7__, frame__.stack2_4__);
    frame__.stack0_3__->Texture = frame__.stack1_8__;
IL_00d2:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    stack1_9__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->alpha;
    stack1_9__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_9__, stack2_0__);
    frame__.stack0_3__->Color = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack1_4__ = Monocle_Calc_NextAngle__System_Random(frame__.stack1_3__);
    frame__.stack0_3__->Rotation = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    stack0_4__ = &frame__.stack0_3__->Scale;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__);
    stack0_4__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    stack0_4__ = &frame__.stack0_3__->Scale;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__);
    stack0_4__->Y = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.5f;
    stack1_2__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack1_3__, stack2_0__);
    Monocle_GraphicsComponent_set_FlipX__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.5f;
    stack1_2__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack1_3__, stack2_0__);
    Monocle_GraphicsComponent_set_FlipY__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Debris.BlastFrom(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    Celeste_Debris* stack0_3__;
    Celeste_Debris* stack1_1__;
    System_Random* stack2_3__;
} Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Debris* Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(Celeste_Debris* this__, Microsoft_Xna_Framework_Vector2 from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float length = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 30;
    stack2_0__ = 40;
    stack0_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_2__ = (float)stack0_1__;
    length = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_1__ = from;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_2__ = length;
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_3__->speed = stack1_2__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->speed;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -0.2617994f;
    stack4_0__ = 0.2617994f;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_3__, stack3_0__, stack4_0__);
    stack1_2__ = Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__);
    frame__.stack0_3__->speed = stack1_2__;
    frame__.stack0_3__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Debris.OnCollideH(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Debris* stack0_0__;
} Celeste_Debris_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Debris_OnCollideH__Celeste_CollisionData(Celeste_Debris* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack0_2__ = &stack0_1__->X;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = -0.8f;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_2__ = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Debris.OnCollideV(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Debris* stack0_0__;
    Celeste_Debris* stack1_3__;
} Celeste_Debris_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Debris_OnCollideV__Celeste_CollisionData(Celeste_Debris* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    float* stack0_3__;
    bool stack0_4__;
    float stack1_0__;
    int32_t stack1_1__;
    float* stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0019;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->hasHitGround = (bool)stack1_1__;
IL_0019:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack0_3__ = &stack0_1__->Y;
    stack1_2__ = stack0_3__;
    stack1_0__ = *stack1_2__;
    stack2_0__ = -0.6f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0061;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = -50.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0061;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    stack0_1__->Y = stack1_0__;
IL_0061:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_007b;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->hasHitGround;
    if (stack0_4__ != false) goto IL_0091;
IL_007b:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->speed;
    stack1_0__ = stack1_4__->Y;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    Celeste_Debris_ImpactSfx__System_Single(frame__.stack0_0__, stack1_0__);
IL_0091:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Debris.ImpactSfx(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris_ImpactSfx__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* path;
    Celeste_Debris* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Debris* stack1_1__;
    System_String* stack2_0__;
} Celeste_Debris_ImpactSfx__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Debris_ImpactSfx__System_Single(Celeste_Debris* this__, float spd)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    wchar_t stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris_ImpactSfx__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playSound;
    if (stack0_1__ == false) goto IL_00c6;
    frame__.stack0_2__ = Scan_string2349__;
    frame__.path = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 52;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 53;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 54;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 55;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 97;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 99;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 100;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 101;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 102;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 100;
    if (stack0_3__ == stack1_0__) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 103;
    if (stack0_3__ != stack1_0__) goto IL_008a;
IL_0082:
    frame__.stack0_2__ = Scan_string2350__;
    frame__.path = frame__.stack0_2__;
    goto IL_009a;
IL_008a:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->tileset;
    stack1_0__ = 57;
    if (stack0_3__ != stack1_0__) goto IL_009a;
    frame__.stack0_2__ = Scan_string2351__;
    frame__.path = frame__.stack0_2__;
IL_009a:
    frame__.stack0_2__ = frame__.path;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = Scan_string2352__;
    stack3_0__ = spd;
    stack4_0__ = 0.0f;
    stack5_0__ = 150.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 1.0f;
    stack3_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_2__, stack1_2__, frame__.stack2_0__, stack3_0__);
IL_00c6:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Debris.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Debris_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Debris* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Image* stack1_0__;
    Celeste_Debris* stack1_2__;
    Celeste_Debris* stack2_0__;
    Celeste_Collision* stack2_3__;
    Celeste_Debris* stack3_0__;
    Monocle_SineWave* stack3_4__;
} Celeste_Debris_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Debris_Update(Celeste_Debris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    int32_t stack3_1__;
    float stack3_2__;
    untyped_ptr stack3_3__;
    bool stack3_5__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Debris_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_0__->Rotation;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->speed;
    stack2_2__ = stack2_1__->X;
    stack2_2__ = System_Math_Abs__System_Single(stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->rotateSign;
    stack3_2__ = (float)stack3_1__;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_1__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->fadeLerp;
    stack1_1__ = 1.0f;
    if (!(stack0_2__ < stack1_1__)) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->fadeLerp;
    stack2_2__ = 1.0f;
    stack3_2__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_2__);
    frame__.stack0_0__->fadeLerp = stack1_1__;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->speed;
    stack1_1__ = stack1_3__->X;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->collideH;
    stack3_3__ = NULL;
    stack0_3__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_1__, frame__.stack2_3__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->speed;
    stack1_1__ = stack1_3__->Y;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->collideV;
    stack3_3__ = NULL;
    stack0_3__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_1__, frame__.stack2_3__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->dreaming;
    if (stack0_3__ == false) goto IL_010e;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->speed;
    stack1_1__ = stack1_3__->X;
    stack2_2__ = 0.0f;
    stack3_2__ = 50.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_2__);
    stack0_4__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->speed;
    stack1_1__ = stack1_3__->Y;
    stack2_2__ = 6.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->dreamSine;
    stack3_2__ = Monocle_SineWave_get_Value(frame__.stack3_4__);
    stack2_2__ = stack2_2__ * stack3_2__;
    stack3_2__ = 100.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_2__);
    stack0_4__->Y = stack1_1__;
    goto IL_0179;
IL_010e:
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    stack0_3__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_4__);
    flag = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->speed;
    stack1_1__ = stack1_3__->X;
    stack2_2__ = 0.0f;
    stack3_5__ = flag;
    if (stack3_5__ != false) goto IL_0136;
    stack3_2__ = 20.0f;
    goto IL_013b;
IL_0136:
    stack3_2__ = 50.0f;
IL_013b:
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_2__);
    stack0_4__->X = stack1_1__;
    stack0_3__ = flag;
    if (stack0_3__ != false) goto IL_0179;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->speed;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->speed;
    stack1_1__ = stack1_3__->Y;
    stack2_2__ = 100.0f;
    stack3_2__ = 400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_2__);
    stack0_4__->Y = stack1_1__;
IL_0179:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->lifeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_019a;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->lifeTimer;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack0_0__->lifeTimer = stack1_1__;
    goto IL_01d2;
IL_019a:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->alpha;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_01d2;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->alpha;
    stack2_2__ = 4.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack0_0__->alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->alpha;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_01d2;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_01d2:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Gray();
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->fadeLerp;
    stack1_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_4__, stack3_2__);
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->alpha;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_2__);
    frame__.stack0_1__->Color = stack1_5__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Debris_VTABLE_DECL__ Celeste_Debris_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Debris_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Debris_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Actor_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Actor_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Debris_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Debris, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Debris_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Debris, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Debris, "Celeste.Debris", IL2C_TYPE_REFERENCE, sizeof(Celeste_Debris), Celeste_Actor, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Debris, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Debris, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Debris, collideH)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Debris, collideV)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Debris, dreamSine)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Debris, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Debris, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
