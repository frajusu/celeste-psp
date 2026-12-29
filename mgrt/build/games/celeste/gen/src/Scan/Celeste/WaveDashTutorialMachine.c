// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashTutorialMachine

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashTutorialMachine

extern /* private */ void Celeste_WaveDashTutorialMachine_OnInteract__Celeste_Player(Celeste_WaveDashTutorialMachine* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashTutorialMachine_InteractRoutine__Celeste_Player(Celeste_WaveDashTutorialMachine* this__, Celeste_Player* player);
extern /* private */ void Celeste_WaveDashTutorialMachine_SkipInteraction__Celeste_Level(Celeste_WaveDashTutorialMachine* this__, Celeste_Level* level);
extern /* private */ void Celeste_WaveDashTutorialMachine_Dispose(Celeste_WaveDashTutorialMachine* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashTutorialMachine

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Monocle_Sprite* local1__;
    Celeste_TalkComponent* local2__;
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Monocle_Hitbox* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_TalkComponent* stack0_4__;
    Monocle_BitTag* stack1_1__;
    Celeste_WaveDashTutorialMachine* stack1_4__;
    Monocle_Image* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_String* stack1_7__;
    Celeste_TalkComponent* stack1_9__;
    Monocle_Atlas* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Monocle_Image* stack2_4__;
    Monocle_Sprite* stack2_5__;
    System_String* stack2_6__;
    Celeste_TalkComponent* stack2_8__;
    System_String* stack3_1__;
    Monocle_Image* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Celeste_TalkComponent* stack3_6__;
    Celeste_WaveDashTutorialMachine* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_WaveDashTutorialMachine__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine__ctor__Microsoft_Xna_Framework_Vector2(Celeste_WaveDashTutorialMachine* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack2_7__;
    int32_t stack3_0__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = 88;
    stack3_0__ = 1;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Platform_get_Hitbox((Celeste_Platform*)frame__.stack0_0__);
    stack1_3__ = -41.0f;
    stack2_1__ = -59.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_3__, stack2_1__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5644__;
    frame__.stack2_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_4__->backSprite = frame__.stack2_4__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->backSprite;
    stack1_3__ = 0.5f;
    stack2_1__ = 1.0f;
    frame__.stack0_2__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5645__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_5__, frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_4__->noise = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->noise;
    frame__.stack1_7__ = Scan_string2764__;
    frame__.stack2_6__ = Scan_string18__;
    stack3_4__ = 0.05f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_7__, frame__.stack2_6__, stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->noise;
    frame__.stack1_7__ = Scan_string2764__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->noise;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->noise;
    stack1_3__ = 0.0f;
    stack2_1__ = -30.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_3__, stack2_1__);
    frame__.stack0_3__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->noise;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0.5f;
    stack1_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_8__, stack2_1__);
    frame__.stack0_3__->Color = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5646__;
    frame__.stack2_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_4__->frontLeftSprite = frame__.stack2_4__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->frontLeftSprite;
    stack1_3__ = 0.5f;
    stack2_1__ = 1.0f;
    frame__.stack0_2__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = -12;
    stack3_0__ = -8;
    stack4_0__ = 24;
    stack5_0__ = 8;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_7__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack3_4__ = 0.0f;
    stack4_1__ = -50.0f;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_4__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_WaveDashTutorialMachine_OnInteract__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_8__, stack2_7__, stack3_5__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_6__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_6__;
    frame__.stack1_4__->talk = frame__.stack2_8__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->talk;
    stack1_2__ = 0;
    frame__.stack0_4__->Enabled = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 42;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_WaveDashTutorialMachine__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WaveDashTutorialMachine* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_WaveDashTutorialMachine__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashTutorialMachine.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local0__;
    Monocle_Image* local1__;
    Monocle_Sprite* local2__;
    Celeste_Solid* local3__;
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_Solid* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_WaveDashTutorialMachine* stack1_1__;
    Monocle_Entity* stack1_2__;
    Monocle_BitTag* stack1_3__;
    Monocle_Image* stack1_5__;
    Monocle_Sprite* stack1_7__;
    System_String* stack1_8__;
    Celeste_Solid* stack1_9__;
    Celeste_WaveDashTutorialMachine* stack2_0__;
    Monocle_Entity* stack2_2__;
    Monocle_Atlas* stack2_3__;
    Monocle_MTexture* stack2_4__;
    Monocle_Image* stack2_5__;
    Monocle_Sprite* stack2_7__;
    System_String* stack2_8__;
    Celeste_Solid* stack2_10__;
    Monocle_Entity* stack3_0__;
    System_String* stack3_1__;
    Monocle_Image* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Celeste_Solid* stack3_7__;
} Celeste_WaveDashTutorialMachine_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_Added__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_4__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_6__;
    int32_t stack2_9__;
    float stack3_4__;
    int32_t stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->frontEntity = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->frontEntity;
    frame__.stack1_3__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    Monocle_Entity_set_Tag__System_Int32(frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->frontEntity;
    stack1_4__ = -10500;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->frontEntity;
    frame__.stack1_1__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5647__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_1__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_1__->frontRightSprite = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->frontRightSprite;
    stack1_6__ = 0.5f;
    stack2_6__ = 1.0f;
    frame__.stack0_3__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_3__, stack1_6__, stack2_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->frontEntity;
    frame__.stack1_1__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5648__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_7__, frame__.stack2_3__, frame__.stack3_1__);
    frame__.stack3_3__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_1__->neon = frame__.stack2_7__;
    frame__.stack1_7__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->neon;
    frame__.stack1_8__ = Scan_string1298__;
    frame__.stack2_8__ = Scan_string18__;
    stack3_4__ = 0.07f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_8__, frame__.stack2_8__, stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->neon;
    frame__.stack1_8__ = Scan_string1298__;
    stack2_9__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_8__, (bool)stack2_9__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->neon;
    stack1_6__ = 0.5f;
    stack2_6__ = 1.0f;
    frame__.stack0_3__ = Monocle_Image_JustifyOrigin__System_Single_System_Single((Monocle_Image*)frame__.stack0_4__, stack1_6__, stack2_6__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_4__ = -41.0f;
    stack4_0__ = -59.0f;
    memset(&stack3_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_6__, stack3_4__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_6__);
    stack3_4__ = 88.0f;
    stack4_0__ = 38.0f;
    stack5_0__ = 1;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Celeste_Solid);
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack2_10__, stack2_1__, stack3_4__, stack4_0__, (bool)stack5_0__);
    frame__.stack3_7__ = frame__.stack2_10__;
    frame__.local3__ = frame__.stack3_7__;
    frame__.stack1_1__->frontWall = frame__.stack2_10__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->frontWall;
    stack1_4__ = 42;
    frame__.stack0_5__->SurfaceSoundIndex = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashTutorialMachine.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_WaveDashTutorialMachine* stack1_1__;
    Celeste_SoundSource* stack1_2__;
    Celeste_SoundSource* stack2_2__;
    System_String* stack3_1__;
    Celeste_SoundSource* stack3_2__;
} Celeste_WaveDashTutorialMachine_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_Awake__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_JumpThru_Awake__Monocle_Scene((Celeste_JumpThru*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 8.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = Scan_string5199__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack2_2__, stack2_1__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_1__->signSfx = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashTutorialMachine.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Solid* stack0_5__;
    Celeste_TalkComponent* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_SoundSource* stack0_10__;
    FMOD_Studio_EventInstance* stack0_11__;
    Monocle_Image* stack0_12__;
    Monocle_Sprite* stack0_13__;
    Celeste_WaveDashTutorialMachine* stack1_1__;
    Celeste_Player* stack1_3__;
    System_String* stack1_6__;
    FMOD_Studio_EventInstance* stack1_7__;
    Monocle_Image* stack1_10__;
    System_Random* stack1_11__;
    Celeste_WaveDashTutorialMachine* stack2_2__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_WaveDashTutorialMachine* stack3_2__;
    Celeste_WaveDashTutorialMachine* stack4_0__;
} Celeste_WaveDashTutorialMachine_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_Update(Celeste_WaveDashTutorialMachine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_6__;
    int32_t stack0_9__;
    int32_t stack1_0__;
    float stack1_2__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Color stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_3__;
    untyped_ptr stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->inCutscene;
    if (stack0_1__ != false) goto IL_0117;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_00e1;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->frontWall;
    stack1_0__ = 1;
    frame__.stack0_5__->Collidable = (bool)stack1_0__;
    frame__.stack0_4__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 37.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0070;
    frame__.stack0_4__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 46.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_6__ < stack1_2__)) goto IL_0070;
    frame__.stack0_4__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 58.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (stack0_6__ > stack1_2__) goto IL_007e;
IL_0070:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->frontWall;
    frame__.stack1_3__ = frame__.entity;
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_3__);
    { stack0_9__ = (int)stack0_1__; goto IL_007f; };
IL_007e:
    stack0_9__ = 1;
IL_007f:
    flag = (bool)stack0_9__;
    stack0_1__ = flag;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->playerInside;
    if (stack0_1__ == stack1_4__) goto IL_00e1;
    frame__.stack0_0__ = this__;
    stack1_4__ = flag;
    frame__.stack0_0__->playerInside = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerInside;
    if (stack0_1__ == false) goto IL_00b8;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->signSfx;
    stack1_0__ = 1;
    frame__.stack0_10__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_10__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string5649__;
    stack2_1__ = 1;
    frame__.stack1_7__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack1_6__, (bool)stack2_1__);
    frame__.stack0_0__->snapshot = frame__.stack1_7__;
    goto IL_00e1;
IL_00b8:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->signSfx;
    frame__.stack1_6__ = Scan_string5199__;
    stack2_4__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_10__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_10__, frame__.stack1_6__, (System_String*)stack2_4__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_11__);
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_8__;
IL_00e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 160.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_0__);
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = *Monocle_Ease_QuadInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->cameraEase;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack4_1__ = 0.75f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_0__ = stack2_0__ + stack3_1__;
    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, stack1_5__, stack2_0__);
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->talk;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->playerInside;
    frame__.stack0_7__->Enabled = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->frontWall;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->playerInside;
    stack2_1__ = 0;
    stack1_0__ = (int32_t)stack1_4__ == (int32_t)stack2_1__;
    frame__.stack0_5__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->insideEase;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->playerInside;
    if (stack2_3__ != false) goto IL_0152;
    stack2_0__ = 0.0f;
    goto IL_0157;
IL_0152:
    stack2_0__ = 1.0f;
IL_0157:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_1__);
    frame__.stack0_0__->insideEase = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->cameraEase;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->playerInside;
    if (stack2_3__ != false) goto IL_0182;
    stack2_0__ = 0.0f;
    goto IL_0187;
IL_0182:
    stack2_0__ = 1.0f;
IL_0187:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_1__);
    frame__.stack0_0__->cameraEase = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->frontRightSprite;
    stack1_9__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->insideEase;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_9__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_9__, stack2_0__);
    frame__.stack0_12__->Color = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->frontLeftSprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->frontRightSprite;
    stack1_9__ = frame__.stack1_10__->Color;
    frame__.stack0_12__->Color = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->neon;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->frontRightSprite;
    stack1_9__ = frame__.stack1_10__->Color;
    frame__.stack0_13__->Color = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->frontRightSprite;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->insideEase;
    stack2_0__ = 1.0f;
    stack1_0__ = ((float)stack1_2__ < (float)stack2_0__);
    frame__.stack0_12__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->frontLeftSprite;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->insideEase;
    stack2_0__ = 1.0f;
    stack1_0__ = ((float)stack1_2__ < (float)stack2_0__);
    frame__.stack0_12__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->neon;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->insideEase;
    stack2_0__ = 1.0f;
    stack1_0__ = ((float)stack1_2__ < (float)stack2_0__);
    frame__.stack0_13__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.05f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_2__);
    if (stack0_1__ == false) goto IL_0294;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->noise;
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 1.0f;
    stack3_1__ = 1.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_0__, stack3_1__);
    stack3_1__ = -1.0f;
    stack4_1__ = 1.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_1__);
    stack4_1__ = 1.0f;
    stack5_0__ = -1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_0__);
    stack5_0__ = -1.0f;
    stack6_0__ = -1.0f;
    memset(&stack5_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_1__, stack5_0__, stack6_0__);
    stack1_5__ = Monocle_Calc_Choose_Vector2___System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_11__, stack2_5__, stack3_3__, stack4_2__, stack5_1__);
    frame__.stack0_13__->Scale = stack1_5__;
IL_0294:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.OnInteract(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_OnInteract__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Coroutine* local1__;
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    System_String* stack1_1__;
    Celeste_Level* stack1_3__;
    Celeste_WaveDashTutorialMachine* stack1_5__;
    System_Action_Level_* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    Celeste_WaveDashTutorialMachine* stack2_3__;
    System_Collections_IEnumerator* stack2_4__;
    Monocle_Coroutine* stack2_5__;
    Celeste_Player* stack3_1__;
    Monocle_Coroutine* stack3_2__;
} Celeste_WaveDashTutorialMachine_OnInteract__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_OnInteract__Celeste_Player(Celeste_WaveDashTutorialMachine* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack1_0__;
    int32_t stack1_2__;
    float stack1_4__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_OnInteract__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->inCutscene;
    if (stack0_1__ != false) goto IL_008a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->usingSfx;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_4__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->usingSfx;
    frame__.stack1_1__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_4__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->usingSfx;
    stack1_2__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_4__, (bool)stack1_2__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->inCutscene = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = frame__.stack1_3__->ZoomTarget;
    frame__.stack0_0__->interactStartZoom = stack1_4__;
    frame__.stack0_3__ = frame__.level;
    frame__.stack1_5__ = this__;
    stack2_1__ = (intptr_t)Celeste_WaveDashTutorialMachine_SkipInteraction__Celeste_Level;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_5__, stack2_1__);
    stack2_2__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 0;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack3_1__ = player;
    frame__.stack2_4__ = Celeste_WaveDashTutorialMachine_InteractRoutine__Celeste_Player(frame__.stack2_3__, frame__.stack3_1__);
    stack3_0__ = 1;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_5__, frame__.stack2_4__, (bool)stack3_0__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_5__->routine = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
IL_008a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.InteractRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_InteractRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack0_1__;
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack1_0__;
    Celeste_WaveDashTutorialMachine* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_WaveDashTutorialMachine_InteractRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_WaveDashTutorialMachine_InteractRoutine__Celeste_Player(Celeste_WaveDashTutorialMachine* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_InteractRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24);
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.SkipInteraction(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_SkipInteraction__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_WaveDashTutorialMachine* stack0_1__;
    Celeste_Level* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_WaveDashPresentation* stack0_6__;
    Monocle_Coroutine* stack0_7__;
    Monocle_Tracker* stack0_8__;
    Celeste_Player* stack0_9__;
    Monocle_StateMachine* stack0_10__;
    System_String* stack1_4__;
    Celeste_WaveDashTutorialMachine* stack2_1__;
} Celeste_WaveDashTutorialMachine_SkipInteraction__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_SkipInteraction__Celeste_Level(Celeste_WaveDashTutorialMachine* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_4__;
    FMOD_RESULT stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_SkipInteraction__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    Celeste_Audio_SetAltMusic__System_String((System_String*)stack0_0__);
    frame__.stack0_1__ = this__;
    stack1_0__ = 0;
    frame__.stack0_1__->inCutscene = (bool)stack1_0__;
    frame__.stack0_2__ = level;
    stack1_1__ = 160.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->interactStartZoom;
    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, stack1_2__, stack2_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->usingSfx;
    stack1_3__ = NULL;
    stack0_4__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_3__, (FMOD_Studio_HandleBase*)stack1_3__);
    if (stack0_4__ == false) goto IL_0057;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->usingSfx;
    frame__.stack1_4__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_3__, frame__.stack1_4__, stack2_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->usingSfx;
    stack0_5__ = FMOD_Studio_EventInstance_release(frame__.stack0_3__);
IL_0057:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->presentation;
    if (frame__.stack0_6__ == NULL) goto IL_006a;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->presentation;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_6__);
IL_006a:
    frame__.stack0_1__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_1__->presentation = (Celeste_WaveDashPresentation*)stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = frame__.stack0_1__->routine;
    if (frame__.stack0_7__ == NULL) goto IL_0084;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = frame__.stack0_1__->routine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_7__);
IL_0084:
    frame__.stack0_1__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_1__->routine = (Monocle_Coroutine*)stack1_3__;
    frame__.stack0_2__ = level;
    frame__.stack0_8__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_8__);
    frame__.entity = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.entity;
    if (frame__.stack0_9__ == NULL) goto IL_00b2;
    frame__.stack0_9__ = frame__.entity;
    frame__.stack0_10__ = frame__.stack0_9__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_10__->Locked = (bool)stack1_0__;
    frame__.stack0_9__ = frame__.entity;
    frame__.stack0_10__ = frame__.stack0_9__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_10__, stack1_0__);
IL_00b2:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashTutorialMachine.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_WaveDashTutorialMachine_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_Removed__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_WaveDashTutorialMachine_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaveDashTutorialMachine.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_WaveDashTutorialMachine_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_SceneEnd__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_WaveDashTutorialMachine_Dispose(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack1_1__;
} Celeste_WaveDashTutorialMachine_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine_Dispose(Celeste_WaveDashTutorialMachine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    untyped_ptr stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->usingSfx;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->usingSfx;
    frame__.stack1_1__ = Scan_string5650__;
    stack2_0__ = 1.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_1__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->usingSfx;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->usingSfx = (FMOD_Studio_EventInstance*)stack1_0__;
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaveDashTutorialMachine_VTABLE_DECL__ Celeste_WaveDashTutorialMachine_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_WaveDashTutorialMachine_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WaveDashTutorialMachine_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_WaveDashTutorialMachine_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WaveDashTutorialMachine_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_WaveDashTutorialMachine_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WaveDashTutorialMachine_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashTutorialMachine, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WaveDashTutorialMachine_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashTutorialMachine, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashTutorialMachine, "Celeste.WaveDashTutorialMachine", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashTutorialMachine), Celeste_JumpThru, 13, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, frontEntity)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, backSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, frontRightSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, frontLeftSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, noise)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, neon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, frontWall)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, presentation)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, snapshot)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, usingSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, signSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine, talk)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashTutorialMachine, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashTutorialMachine, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashTutorialMachine

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24

extern /* public sealed */ void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24__ctor__System_Int32(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_IDisposable_Dispose(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);
extern /* private sealed */ void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_Reset(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_get_Current(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine__InteractRoutine_d__24__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack0_0__;
} Celeste_WaveDashTutorialMachine__InteractRoutine_d__24__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24__ctor__System_Int32(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_IDisposable_Dispose(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine* local1__;
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack0_0__;
    Celeste_WaveDashTutorialMachine* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Monocle_Scene* stack0_7__;
    Celeste_WaveDashPresentation* stack0_8__;
    Celeste_Level* stack0_10__;
    Celeste_WaveDashTutorialMachine* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    System_Collections_IEnumerator* stack1_6__;
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack1_7__;
    System_String* stack1_8__;
    FMOD_Studio_EventInstance* stack1_9__;
    Celeste_Player* stack1_10__;
    Celeste_WaveDashPresentation* stack1_11__;
    Celeste_WaveDashTutorialMachine* stack2_0__;
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack2_3__;
    Celeste_Player* stack2_4__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_WaveDashTutorialMachine* stack3_2__;
} Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_MoveNext(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_9__;
    untyped_ptr stack0_11__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_12__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b3;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ed;
    if ((uint32_t)stack0_1__ == 3u) goto IL_016f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01b7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 30.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack2_1__ = 160.0f;
    stack3_0__ = 90.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_1__ = 0.25f;
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_5__, stack2_1__, frame__.stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    stack2_1__ = 160.0f;
    stack3_0__ = 90.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 10.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_6__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_3__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ed:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = Scan_string5206__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->player;
    stack2_2__ = frame__.stack2_4__->Position;
    frame__.stack1_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_8__, stack2_2__);
    frame__.stack0_2__->usingSfx = frame__.stack1_9__;
    frame__.stack0_5__ = Scan_string5112__;
    frame__.stack1_7__ = this__;
    frame__.stack1_10__ = frame__.stack1_7__->player;
    stack1_5__ = frame__.stack1_10__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_5__);
    frame__.stack0_5__ = Scan_string5114__;
    frame__.stack1_7__ = this__;
    frame__.stack1_10__ = frame__.stack1_7__->player;
    stack1_5__ = frame__.stack1_10__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_1__->usingSfx;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_WaveDashPresentation);
    Celeste_WaveDashPresentation__ctor__FMOD_Studio_EventInstance(frame__.stack1_11__, frame__.stack1_9__);
    frame__.stack0_2__->presentation = frame__.stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_1__->presentation;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_11__);
    goto IL_0176;
IL_015f:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0176:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->presentation;
    stack0_9__ = Celeste_WaveDashPresentation_get_Viewing(frame__.stack0_8__);
    if (stack0_9__ != false) goto IL_015f;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    stack2_1__ = 160.0f;
    stack3_0__ = 90.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    frame__.stack3_2__ = frame__.local1__;
    stack3_0__ = frame__.stack3_2__->interactStartZoom;
    stack4_0__ = 1.0f;
    frame__.stack1_6__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_3__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->inCutscene = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    Celeste_Level_EndCutscene(frame__.stack0_10__);
    stack0_11__ = NULL;
    Celeste_Audio_SetAltMusic__System_String((System_String*)stack0_11__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_Reset(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_get_Current(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_MoveNext,
    .Reset = (void (*)(void*))Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, "Celeste.WaveDashTutorialMachine+<InteractRoutine>d__24", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
