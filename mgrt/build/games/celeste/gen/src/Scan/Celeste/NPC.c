// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC

extern /* private */ void Celeste_NPC__SetupTheoSpriteSounds_b__19_0__System_String(Celeste_NPC* this__, System_String* anim);
extern /* private */ void Celeste_NPC__SetupGrannySpriteSounds_b__20_0__System_String(Celeste_NPC* this__, System_String* anim);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* MetTheo;
    System_String* TheoKnowsName;
} Celeste_NPC_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_NPC_TheoMaxSpeed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC_MetTheo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC__TryIntialize__();
    }
    return &Celeste_NPC_STATIC_FIELDS__.MetTheo;
}

System_String** Celeste_NPC_TheoKnowsName_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC__TryIntialize__();
    }
    return &Celeste_NPC_STATIC_FIELDS__.TheoKnowsName;
}

float* Celeste_NPC_TheoMaxSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC__TryIntialize__();
    }
    return &Celeste_NPC_TheoMaxSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC

///////////////////////////////////////
// [3] Celeste.NPC.get_Session()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_get_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
} Celeste_NPC_get_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session* Celeste_NPC_get_Session(Celeste_NPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_get_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.NPC..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* stack0_0__;
    System_String* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    Monocle_Hitbox* stack1_5__;
    Celeste_MirrorReflection* stack1_6__;
} Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 80.0f;
    frame__.stack0_0__->Maxspeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->MoveY = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->UpdateLight = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_3__);
    frame__.stack0_0__->temp = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8.0f;
    stack2_0__ = 8.0f;
    stack3_0__ = -4.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_NPC_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC_Added__Monocle_Scene(Celeste_NPC* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->Level = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local2__;
    Celeste_NPC* stack0_0__;
    Celeste_VertexLight* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Sprite* stack0_7__;
    System_String* stack0_8__;
    Celeste_SoundSource* stack0_9__;
    System_String* stack1_3__;
    Celeste_NPC* stack1_4__;
    Celeste_SoundSource* stack1_5__;
    Celeste_VertexLight* stack1_6__;
    Celeste_SoundSource* stack2_1__;
    Celeste_NPC* stack2_4__;
    Celeste_Level* stack2_5__;
    Celeste_SoundSource* stack3_0__;
} Celeste_NPC_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC_Update(Celeste_NPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    untyped_ptr stack2_2__;
    bool stack2_3__;
    float stack2_6__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->UpdateLight;
    if (stack0_1__ == false) goto IL_00b3;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Light;
    if (frame__.stack0_2__ == NULL) goto IL_00b3;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Level;
    stack0_4__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_0__);
    stack2_0__ = 16;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_5__ > stack1_2__)) goto IL_0076;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_0__);
    stack2_0__ = 16;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_5__ > stack1_2__)) goto IL_0076;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_0__);
    stack2_0__ = 16;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_5__ < stack1_2__)) goto IL_0076;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_0__);
    stack2_0__ = 16;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack1_2__ = (float)stack1_1__;
    stack0_6__ = ((float)stack0_5__ < (float)stack1_2__);
    goto IL_0077;
IL_0076:
    stack0_6__ = 0;
IL_0077:
    flag = (bool)stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Light;
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->Light;
    stack1_2__ = frame__.stack1_6__->Alpha;
    stack2_3__ = flag;
    if (stack2_3__ == false) goto IL_0099;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->Level;
    stack2_3__ = Celeste_Level_get_Transitioning(frame__.stack2_5__);
    if (stack2_3__ == false) goto IL_009c;
IL_0099:
    stack2_0__ = 0;
    goto IL_009d;
IL_009c:
    stack2_0__ = 1;
IL_009d:
    stack2_6__ = (float)stack2_0__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_6__, stack3_1__);
    frame__.stack0_2__->Alpha = stack1_2__;
IL_00b3:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Sprite;
    if (frame__.stack0_7__ == NULL) goto IL_0113;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Sprite;
    frame__.stack0_8__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_7__);
    frame__.stack1_3__ = Scan_string1518__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_3__);
    if (stack0_1__ == false) goto IL_0113;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->PhoneTapSfx;
    if (frame__.stack0_9__ != NULL) goto IL_00ee;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_4__->PhoneTapSfx = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
IL_00ee:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->PhoneTapSfx;
    stack0_1__ = Celeste_SoundSource_get_Playing(frame__.stack0_9__);
    if (stack0_1__ != false) goto IL_0135;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->PhoneTapSfx;
    frame__.stack1_3__ = Scan_string3658__;
    stack2_2__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_9__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_9__, frame__.stack1_3__, (System_String*)stack2_2__, stack3_1__);
    il2c_return_unlink(&frame__);
IL_0113:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->PhoneTapSfx;
    if (frame__.stack0_9__ == NULL) goto IL_0135;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->PhoneTapSfx;
    stack0_1__ = Celeste_SoundSource_get_Playing(frame__.stack0_9__);
    if (stack0_1__ == false) goto IL_0135;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->PhoneTapSfx;
    stack1_1__ = 1;
    frame__.stack0_9__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_9__, (bool)stack1_1__);
IL_0135:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC.SetupTheoSpriteSounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_SetupTheoSpriteSounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_NPC* stack1_0__;
    System_Action_String_* stack1_1__;
} Celeste_NPC_SetupTheoSpriteSounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC_SetupTheoSpriteSounds(Celeste_NPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_SetupTheoSpriteSounds_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_NPC__SetupTheoSpriteSounds_b__19_0__System_String;
    frame__.stack1_1__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_0__, stack2_0__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC.SetupGrannySpriteSounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_SetupGrannySpriteSounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_NPC* stack1_0__;
    System_Action_String_* stack1_1__;
} Celeste_NPC_SetupGrannySpriteSounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC_SetupGrannySpriteSounds(Celeste_NPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_SetupGrannySpriteSounds_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_NPC__SetupGrannySpriteSounds_b__20_0__System_String;
    frame__.stack1_1__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_0__, stack2_0__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC.PlayerApproachRightSide(Celeste.Player,System.Boolean,System.Nullable(Single))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachRightSide_d__21* stack0_1__;
    Celeste_NPC__PlayerApproachRightSide_d__21* stack1_0__;
    Celeste_NPC* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_(Celeste_NPC* this__, Celeste_Player* player, bool turnToFace, System_Nullable_Single_ spacing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_2__;
    System_Nullable_Single_ stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC__PlayerApproachRightSide_d__21);
    Celeste_NPC__PlayerApproachRightSide_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = turnToFace;
    frame__.stack1_0__->turnToFace = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = spacing;
    frame__.stack1_0__->spacing = stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC__PlayerApproachRightSide_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC.PlayerApproachLeftSide(Celeste.Player,System.Boolean,System.Nullable(Single))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_PlayerApproachLeftSide__Celeste_Player_System_Boolean_System_Nullable_Single__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack0_1__;
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack1_0__;
    Celeste_NPC* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC_PlayerApproachLeftSide__Celeste_Player_System_Boolean_System_Nullable_Single__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC_PlayerApproachLeftSide__Celeste_Player_System_Boolean_System_Nullable_Single_(Celeste_NPC* this__, Celeste_Player* player, bool turnToFace, System_Nullable_Single_ spacing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_2__;
    System_Nullable_Single_ stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_PlayerApproachLeftSide__Celeste_Player_System_Boolean_System_Nullable_Single__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC__PlayerApproachLeftSide_d__22);
    Celeste_NPC__PlayerApproachLeftSide_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = turnToFace;
    frame__.stack1_0__->turnToFace = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = spacing;
    frame__.stack1_0__->spacing = stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC__PlayerApproachLeftSide_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC.PlayerApproach(Celeste.Player,System.Boolean,System.Nullable(Single),System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach_d__23* stack0_1__;
    Celeste_NPC__PlayerApproach_d__23* stack1_0__;
    Celeste_NPC* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_(Celeste_NPC* this__, Celeste_Player* player, bool turnToFace, System_Nullable_Single_ spacing, System_Nullable_Int32_ side)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_2__;
    System_Nullable_Single_ stack2_3__;
    System_Nullable_Int32_ stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC__PlayerApproach_d__23);
    Celeste_NPC__PlayerApproach_d__23__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = turnToFace;
    frame__.stack1_0__->turnToFace = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = spacing;
    frame__.stack1_0__->spacing = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_4__ = side;
    frame__.stack1_0__->side = stack2_4__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC__PlayerApproach_d__23, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC.PlayerApproach48px()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_PlayerApproach48px_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach48px_d__24* stack0_1__;
    Celeste_NPC__PlayerApproach48px_d__24* stack1_0__;
    Celeste_NPC* stack2_0__;
} Celeste_NPC_PlayerApproach48px_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC_PlayerApproach48px(Celeste_NPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_PlayerApproach48px_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC__PlayerApproach48px_d__24);
    Celeste_NPC__PlayerApproach48px_d__24__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC__PlayerApproach48px_d__24, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC.PlayerLeave(Celeste.Player,System.Nullable(Single))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_PlayerLeave__Celeste_Player_System_Nullable_Single__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerLeave_d__25* stack0_1__;
    Celeste_NPC__PlayerLeave_d__25* stack1_0__;
    Celeste_Player* stack2_0__;
} Celeste_NPC_PlayerLeave__Celeste_Player_System_Nullable_Single__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC_PlayerLeave__Celeste_Player_System_Nullable_Single_(Celeste_NPC* this__, Celeste_Player* player, System_Nullable_Single_ to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Nullable_Single_ stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_PlayerLeave__Celeste_Player_System_Nullable_Single__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC__PlayerLeave_d__25);
    Celeste_NPC__PlayerLeave_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = player;
    frame__.stack1_0__->player = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC__PlayerLeave_d__25, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC.MoveTo(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Nullable(Int32),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__MoveTo_d__26* stack0_1__;
    Celeste_NPC__MoveTo_d__26* stack1_0__;
    Celeste_NPC* stack2_0__;
} Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(Celeste_NPC* this__, Microsoft_Xna_Framework_Vector2 target, bool fadeIn, System_Nullable_Int32_ turnAtEndTo, bool removeAtEnd)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    bool stack2_2__;
    System_Nullable_Int32_ stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC__MoveTo_d__26);
    Celeste_NPC__MoveTo_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = target;
    frame__.stack1_0__->target = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = fadeIn;
    frame__.stack1_0__->fadeIn = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = turnAtEndTo;
    frame__.stack1_0__->turnAtEndTo = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = removeAtEnd;
    frame__.stack1_0__->removeAtEnd = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC__MoveTo_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC.MoveToAndRemove(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC_MoveToAndRemove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* stack0_0__;
    Celeste_NPC* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_NPC_MoveToAndRemove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC_MoveToAndRemove__Microsoft_Xna_Framework_Vector2(Celeste_NPC* this__, Microsoft_Xna_Framework_Vector2 target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC_MoveToAndRemove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = target;
    stack3_0__ = 0;
    stack4_0__ = &local0__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local0__;
    stack5_0__ = 1;
    frame__.stack1_1__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_0__, stack2_0__, (bool)stack3_0__, stack4_1__, (bool)stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<SetupTheoSpriteSounds>b__19_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__SetupTheoSpriteSounds_b__19_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* platformByPriority;
    Celeste_NPC* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Celeste_Platform* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Level* stack0_8__;
    System_String* stack1_0__;
    Celeste_NPC* stack1_2__;
    Celeste_NPC* stack2_1__;
    System_Collections_Generic_List_Entity_* stack2_2__;
    System_String* stack2_3__;
    Celeste_Platform* stack3_0__;
    Celeste_NPC* stack4_0__;
} Celeste_NPC__SetupTheoSpriteSounds_b__19_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__SetupTheoSpriteSounds_b__19_0__System_String(Celeste_NPC* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t currentAnimationFrame = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__SetupTheoSpriteSounds_b__19_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_1__);
    currentAnimationFrame = stack0_2__;
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string1180__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0020;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ == 0) goto IL_0034;
    stack0_2__ = currentAnimationFrame;
    stack1_1__ = 6;
    if (stack0_2__ == stack1_1__) goto IL_0034;
IL_0020:
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string3659__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0078;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ == 0) goto IL_0034;
    stack0_2__ = currentAnimationFrame;
    stack1_1__ = 4;
    if (stack0_2__ != stack1_1__) goto IL_0078;
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->temp;
    frame__.stack0_5__ = Monocle_Entity_CollideAll_Platform___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity_((Monocle_Entity*)frame__.stack0_0__, stack1_3__, frame__.stack2_2__);
    frame__.stack0_6__ = Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity_(frame__.stack0_5__);
    frame__.platformByPriority = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.platformByPriority;
    if (frame__.stack0_6__ == NULL) goto IL_00c8;
    frame__.stack0_3__ = Scan_string3660__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_3__ = Scan_string3661__;
    frame__.stack3_0__ = frame__.platformByPriority;
    frame__.stack4_0__ = this__;
    stack3_1__ = frame__.stack3_0__->vptr0__->GetStepSoundIndex__Monocle_Entity(frame__.stack3_0__, (Monocle_Entity*)frame__.stack4_0__);
    stack3_2__ = (float)stack3_1__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_3__, stack1_3__, frame__.stack2_3__, stack3_2__);
    il2c_return_unlink(&frame__);
IL_0078:
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string3662__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_00a7;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ != 0) goto IL_00a7;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Level;
    stack0_4__ = Celeste_Level_get_Transitioning(frame__.stack0_8__);
    if (stack0_4__ != false) goto IL_00c8;
    frame__.stack0_3__ = Scan_string3663__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    il2c_return_unlink(&frame__);
IL_00a7:
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string1504__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_00c8;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ != 0) goto IL_00c8;
    frame__.stack0_3__ = Scan_string3664__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
IL_00c8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<SetupGrannySpriteSounds>b__20_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__SetupGrannySpriteSounds_b__20_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* platformByPriority;
    Celeste_NPC* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Celeste_Platform* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    System_String* stack1_0__;
    Celeste_NPC* stack1_2__;
    Celeste_NPC* stack2_1__;
    System_Collections_Generic_List_Entity_* stack2_2__;
    System_String* stack2_3__;
    Celeste_Platform* stack3_0__;
    Celeste_NPC* stack4_0__;
} Celeste_NPC__SetupGrannySpriteSounds_b__20_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__SetupGrannySpriteSounds_b__20_0__System_String(Celeste_NPC* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t currentAnimationFrame = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__SetupGrannySpriteSounds_b__20_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_1__);
    currentAnimationFrame = stack0_2__;
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string1180__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0064;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ == 0) goto IL_0020;
    stack0_2__ = currentAnimationFrame;
    stack1_1__ = 4;
    if (stack0_2__ != stack1_1__) goto IL_0064;
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->temp;
    frame__.stack0_5__ = Monocle_Entity_CollideAll_Platform___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity_((Monocle_Entity*)frame__.stack0_0__, stack1_3__, frame__.stack2_2__);
    frame__.stack0_6__ = Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity_(frame__.stack0_5__);
    frame__.platformByPriority = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.platformByPriority;
    if (frame__.stack0_6__ == NULL) goto IL_0086;
    frame__.stack0_3__ = Scan_string3660__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_3__ = Scan_string3661__;
    frame__.stack3_0__ = frame__.platformByPriority;
    frame__.stack4_0__ = this__;
    stack3_1__ = frame__.stack3_0__->vptr0__->GetStepSoundIndex__Monocle_Entity(frame__.stack3_0__, (Monocle_Entity*)frame__.stack4_0__);
    stack3_2__ = (float)stack3_1__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_3__, stack1_3__, frame__.stack2_3__, stack3_2__);
    il2c_return_unlink(&frame__);
IL_0064:
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string1180__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0086;
    stack0_2__ = currentAnimationFrame;
    stack1_1__ = 2;
    if (stack0_2__ != stack1_1__) goto IL_0086;
    frame__.stack0_3__ = Scan_string3665__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
IL_0086:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC_VTABLE_DECL__ Celeste_NPC_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC, "Celeste.NPC", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC), Monocle_Entity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, Talker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, Light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, Level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, PhoneTapSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, MoveAnim)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, IdleAnim)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC, temp)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<MoveTo>d__26

extern /* public sealed */ void Celeste_NPC__MoveTo_d__26__ctor__System_Int32(Celeste_NPC__MoveTo_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__MoveTo_d__26_System_IDisposable_Dispose(Celeste_NPC__MoveTo_d__26* this__);
extern /* private sealed */ System_Object* Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__MoveTo_d__26* this__);
extern /* private sealed */ void Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_Reset(Celeste_NPC__MoveTo_d__26* this__);
extern /* private sealed */ System_Object* Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_get_Current(Celeste_NPC__MoveTo_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC.<MoveTo>d__26

///////////////////////////////////////
// [3] Celeste.NPC.<MoveTo>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__MoveTo_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__MoveTo_d__26* stack0_0__;
} Celeste_NPC__MoveTo_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__MoveTo_d__26__ctor__System_Int32(Celeste_NPC__MoveTo_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__MoveTo_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC.<MoveTo>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC__MoveTo_d__26_System_IDisposable_Dispose(Celeste_NPC__MoveTo_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC.<MoveTo>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__MoveTo_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* local1__;
    Celeste_NPC__MoveTo_d__26* stack0_0__;
    Celeste_NPC* stack0_2__;
    Monocle_Sprite* stack0_6__;
    Monocle_Scene* stack0_9__;
    Celeste_NPC* stack1_1__;
    Celeste_NPC__MoveTo_d__26* stack1_3__;
    System_String* stack1_7__;
    Monocle_BitTag* stack2_0__;
    Celeste_NPC* stack2_2__;
    Celeste_NPC__MoveTo_d__26* stack2_4__;
    Celeste_NPC__MoveTo_d__26* stack3_2__;
} Celeste_NPC__MoveTo_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC__MoveTo_d__26_MoveNext(Celeste_NPC__MoveTo_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    System_Nullable_Int32_* stack0_8__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    bool stack1_6__;
    System_Nullable_Int32_* stack1_8__;
    untyped_ptr stack1_9__;
    Microsoft_Xna_Framework_Color stack1_10__;
    int32_t stack2_1__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__MoveTo_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_01c9;
    if ((uint32_t)stack0_1__ == 2u) goto IL_028d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_02f6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->removeAtEnd;
    if (stack0_3__ == false) goto IL_004c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = Monocle_Entity_get_Tag((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
IL_004c:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->target;
    stack0_5__ = stack0_4__->X;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack0_5__ = stack0_5__ - stack1_2__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_5__);
    if (stack0_1__ == 0) goto IL_0095;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    if (frame__.stack0_6__ == NULL) goto IL_0095;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    stack0_4__ = &frame__.stack0_6__->Scale;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->target;
    stack1_2__ = stack1_4__->X;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack1_2__ = stack1_2__ - stack2_3__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_2__);
    stack1_2__ = (float)stack1_0__;
    stack0_4__->X = stack1_2__;
IL_0095:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->target;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    stack0_7__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->fadeIn;
    if (stack1_6__ != false) goto IL_00bc;
    stack1_2__ = 1.0f;
    goto IL_00c1;
IL_00bc:
    stack1_2__ = 0.0f;
IL_00c1:
    frame__.stack0_0__->_alpha_5__2 = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    if (frame__.stack0_6__ == NULL) goto IL_00f4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->MoveAnim;
    stack0_3__ = Monocle_Sprite_Has__System_String(frame__.stack0_6__, frame__.stack1_7__);
    if (stack0_3__ == false) goto IL_00f4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->MoveAnim;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_0__);
IL_00f4:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_speed_5__3 = stack1_2__;
    goto IL_01d0;
IL_0104:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_speed_5__3;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = frame__.stack2_2__->Maxspeed;
    stack3_1__ = 160.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_1__);
    frame__.stack0_0__->_speed_5__3 = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->MoveY;
    if (stack0_3__ == false) goto IL_0153;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack2_4__ = this__;
    stack2_5__ = frame__.stack2_4__->target;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_speed_5__3;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_5__, stack3_1__);
    frame__.stack0_2__->Position = stack1_5__;
    goto IL_017b;
IL_0153:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_4__ = this__;
    stack2_6__ = &frame__.stack2_4__->target;
    stack2_3__ = stack2_6__->X;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_speed_5__3;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_1__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_2__);
IL_017b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    if (frame__.stack0_6__ == NULL) goto IL_019e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    stack1_10__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_alpha_5__2;
    stack1_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_3__);
    frame__.stack0_6__->Color = stack1_10__;
IL_019e:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_alpha_5__2;
    stack2_3__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_1__);
    frame__.stack0_0__->_alpha_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01d0:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->MoveY;
    if (stack0_3__ == false) goto IL_01ee;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    frame__.stack1_3__ = this__;
    stack1_5__ = frame__.stack1_3__->target;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    if (stack0_3__ != false) goto IL_0104;
IL_01ee:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->MoveY;
    if (stack0_3__ != false) goto IL_020c;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->target;
    stack1_2__ = stack1_4__->X;
    if (stack0_5__ != stack1_2__) goto IL_0104;
IL_020c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    if (frame__.stack0_6__ == NULL) goto IL_0294;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->IdleAnim;
    stack0_3__ = Monocle_Sprite_Has__System_String(frame__.stack0_6__, frame__.stack1_7__);
    if (stack0_3__ == false) goto IL_0294;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->IdleAnim;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_0__);
    goto IL_0294;
IL_023f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    if (frame__.stack0_6__ == NULL) goto IL_0262;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    stack1_10__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_alpha_5__2;
    stack1_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_3__);
    frame__.stack0_6__->Color = stack1_10__;
IL_0262:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_alpha_5__2;
    stack2_3__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_1__);
    frame__.stack0_0__->_alpha_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0294:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_alpha_5__2;
    stack1_2__ = 1.0f;
    if (stack0_5__ < stack1_2__) goto IL_023f;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->turnAtEndTo;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_8__);
    if (stack0_3__ == false) goto IL_02d2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    if (frame__.stack0_6__ == NULL) goto IL_02d2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    stack0_4__ = &frame__.stack0_6__->Scale;
    frame__.stack1_3__ = this__;
    stack1_8__ = &frame__.stack1_3__->turnAtEndTo;
    stack1_0__ = System_Nullable_Int32__get_Value(stack1_8__);
    stack1_2__ = (float)stack1_0__;
    stack0_4__->X = stack1_2__;
IL_02d2:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->removeAtEnd;
    if (stack0_3__ == false) goto IL_02e6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_1__);
IL_02e6:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02f6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<MoveTo>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__MoveTo_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__MoveTo_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<MoveTo>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_Reset(Celeste_NPC__MoveTo_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<MoveTo>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__MoveTo_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_get_Current(Celeste_NPC__MoveTo_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC__MoveTo_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__MoveTo_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC__MoveTo_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__MoveTo_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC__MoveTo_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__MoveTo_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC__MoveTo_d__26, "Celeste.NPC+<MoveTo>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC__MoveTo_d__26), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__MoveTo_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__MoveTo_d__26, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC__MoveTo_d__26, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC__MoveTo_d__26, System_Nullable_Int32_, turnAtEndTo)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__MoveTo_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__MoveTo_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__MoveTo_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproach48px>d__24

extern /* public sealed */ void Celeste_NPC__PlayerApproach48px_d__24__ctor__System_Int32(Celeste_NPC__PlayerApproach48px_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproach48px_d__24_System_IDisposable_Dispose(Celeste_NPC__PlayerApproach48px_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproach48px_d__24* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproach48px_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproach48px_d__24* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC.<PlayerApproach48px>d__24

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach48px>d__24..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach48px_d__24__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach48px_d__24* stack0_0__;
} Celeste_NPC__PlayerApproach48px_d__24__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproach48px_d__24__ctor__System_Int32(Celeste_NPC__PlayerApproach48px_d__24* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach48px_d__24__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC.<PlayerApproach48px>d__24.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproach48px_d__24_System_IDisposable_Dispose(Celeste_NPC__PlayerApproach48px_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach48px>d__24.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach48px_d__24_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* local1__;
    Celeste_Player* entity;
    Celeste_NPC__PlayerApproach48px_d__24* stack0_0__;
    Celeste_NPC* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_NPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_Player* stack2_0__;
} Celeste_NPC__PlayerApproach48px_d__24_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC__PlayerApproach48px_d__24_MoveNext(Celeste_NPC__PlayerApproach48px_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack3_0__;
    float stack4_0__;
    System_Nullable_Single_ stack4_1__;
    System_Nullable_Int32_* stack5_0__;
    System_Nullable_Int32_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach48px_d__24_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0059;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.entity;
    stack3_0__ = 1;
    stack4_0__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    stack5_0__ = &local3__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack5_1__ = local3__;
    frame__.stack1_2__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_(frame__.stack1_1__, frame__.stack2_0__, (bool)stack3_0__, stack4_1__, stack5_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0059:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach48px>d__24.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach48px_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproach48px_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach48px>d__24.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproach48px_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach48px>d__24.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach48px_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproach48px_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC__PlayerApproach48px_d__24_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproach48px_d__24, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC__PlayerApproach48px_d__24_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproach48px_d__24, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC__PlayerApproach48px_d__24_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproach48px_d__24, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC__PlayerApproach48px_d__24, "Celeste.NPC+<PlayerApproach48px>d__24", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC__PlayerApproach48px_d__24), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproach48px_d__24, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproach48px_d__24, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproach48px_d__24, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproach48px_d__24, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproach48px_d__24, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproach>d__23

extern /* public sealed */ void Celeste_NPC__PlayerApproach_d__23__ctor__System_Int32(Celeste_NPC__PlayerApproach_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproach_d__23_System_IDisposable_Dispose(Celeste_NPC__PlayerApproach_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproach_d__23* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproach_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproach_d__23* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC.<PlayerApproach>d__23

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach>d__23..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach_d__23__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach_d__23* stack0_0__;
} Celeste_NPC__PlayerApproach_d__23__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproach_d__23__ctor__System_Int32(Celeste_NPC__PlayerApproach_d__23* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach_d__23__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC.<PlayerApproach>d__23.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproach_d__23_System_IDisposable_Dispose(Celeste_NPC__PlayerApproach_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach>d__23.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach_d__23_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* local1__;
    Celeste_NPC__PlayerApproach_d__23* stack0_0__;
    Celeste_NPC* stack0_2__;
    Celeste_Player* stack0_6__;
    Monocle_StateMachine* stack0_7__;
    Monocle_Sprite* stack0_9__;
    Celeste_NPC__PlayerApproach_d__23* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_NPC* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    Celeste_NPC* stack2_0__;
    Celeste_NPC__PlayerApproach_d__23* stack2_2__;
} Celeste_NPC__PlayerApproach_d__23_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC__PlayerApproach_d__23_MoveNext(Celeste_NPC__PlayerApproach_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t local3__ = 0;
    float local4__ = 0.0f;
    System_Nullable_Single_ local5__;
    memset(&local5__, 0x00, sizeof local5__);
    System_Nullable_Single_ local6__;
    memset(&local6__, 0x00, sizeof local6__);
    System_Nullable_Single_ local7__;
    memset(&local7__, 0x00, sizeof local7__);
    System_Nullable_Single_ local8__;
    memset(&local8__, 0x00, sizeof local8__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Nullable_Int32_* stack0_3__;
    bool stack0_4__;
    System_Nullable_Int32_ stack0_5__;
    System_Nullable_Single_* stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack0_11__;
    int32_t stack1_0__;
    float stack1_3__;
    System_Nullable_Int32_ stack1_4__;
    System_Nullable_Int32_* stack1_5__;
    bool stack1_6__;
    untyped_ptr stack1_7__;
    float stack2_1__;
    System_Nullable_Int32_ stack2_3__;
    System_Nullable_Int32_* stack2_4__;
    bool stack2_5__;
    System_Nullable_Single_* stack2_6__;
    System_Nullable_Single_ stack2_7__;
    int32_t stack2_8__;
    System_Nullable_Single_* stack3_0__;
    bool stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach_d__23_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0175;
    if ((uint32_t)stack0_1__ == 2u) goto IL_024b;
    if ((uint32_t)stack0_1__ == 3u) goto IL_02a5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->side;
    stack0_4__ = System_Nullable_Int32__get_HasValue(stack0_3__);
    if (stack0_4__ != false) goto IL_005c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_3__ = stack1_3__ - stack2_1__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_3__);
    memset(&stack1_4__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack1_4__, stack1_0__);
    frame__.stack0_0__->side = stack1_4__;
IL_005c:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->side;
    local2__ = stack0_5__;
    stack0_1__ = 0;
    local3__ = stack0_1__;
    stack0_3__ = &local2__;
    stack0_1__ = System_Nullable_Int32__GetValueOrDefault(stack0_3__);
    stack1_0__ = local3__;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    stack1_5__ = &local2__;
    stack1_6__ = System_Nullable_Int32__get_HasValue(stack1_5__);
    stack0_1__ = stack0_1__ & stack1_6__;
    if (stack0_1__ == 0) goto IL_0085;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    memset(&stack1_4__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack1_4__, stack1_0__);
    frame__.stack0_0__->side = stack1_4__;
IL_0085:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_7__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_7__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->spacing;
    stack0_4__ = System_Nullable_Single__get_HasValue(stack0_8__);
    if (stack0_4__ == false) goto IL_0181;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    local4__ = stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->side;
    local2__ = stack2_3__;
    stack2_4__ = &local2__;
    stack2_5__ = System_Nullable_Int32__get_HasValue(stack2_4__);
    if (stack2_5__ != false) goto IL_00e3;
    stack2_6__ = &local8__;
    memset(stack2_6__, 0x00, sizeof(System_Nullable_Single_));
    stack2_7__ = local8__;
    goto IL_00f0;
IL_00e3:
    stack2_4__ = &local2__;
    stack2_8__ = System_Nullable_Int32__GetValueOrDefault(stack2_4__);
    stack2_1__ = (float)stack2_8__;
    memset(&stack2_7__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack2_7__, stack2_1__);
IL_00f0:
    local6__ = stack2_7__;
    frame__.stack2_2__ = this__;
    stack2_7__ = frame__.stack2_2__->spacing;
    local7__ = stack2_7__;
    stack2_6__ = &local6__;
    stack2_5__ = System_Nullable_Single__get_HasValue(stack2_6__);
    stack3_0__ = &local7__;
    stack3_1__ = System_Nullable_Single__get_HasValue(stack3_0__);
    stack2_8__ = stack2_5__ & stack3_1__;
    if (stack2_8__ != 0) goto IL_0117;
    stack2_6__ = &local8__;
    memset(stack2_6__, 0x00, sizeof(System_Nullable_Single_));
    stack2_7__ = local8__;
    goto IL_012b;
IL_0117:
    stack2_6__ = &local6__;
    stack2_1__ = System_Nullable_Single__GetValueOrDefault(stack2_6__);
    stack3_0__ = &local7__;
    stack3_3__ = System_Nullable_Single__GetValueOrDefault(stack3_0__);
    stack2_1__ = stack2_1__ * stack3_3__;
    memset(&stack2_7__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack2_7__, stack2_1__);
IL_012b:
    local5__ = stack2_7__;
    stack2_6__ = &local5__;
    stack2_5__ = System_Nullable_Single__get_HasValue(stack2_6__);
    if (stack2_5__ != false) goto IL_0142;
    stack2_6__ = &local7__;
    memset(stack2_6__, 0x00, sizeof(System_Nullable_Single_));
    stack2_7__ = local7__;
    goto IL_0151;
IL_0142:
    stack2_1__ = local4__;
    stack3_0__ = &local5__;
    stack3_3__ = System_Nullable_Single__GetValueOrDefault(stack3_0__);
    stack2_1__ = stack2_1__ + stack3_3__;
    memset(&stack2_7__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack2_7__, stack2_1__);
IL_0151:
    local7__ = stack2_7__;
    stack2_6__ = &local7__;
    stack2_1__ = System_Nullable_Single__get_Value(stack2_6__);
    stack2_8__ = (int32_t)stack2_1__;
    stack3_2__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_9__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_8__, (bool)stack3_2__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0175:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0252;
IL_0181:
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack0_11__ = stack0_11__ - stack1_3__;
    stack0_11__ = System_Math_Abs__System_Single(stack0_11__);
    stack1_3__ = 12.0f;
    if (stack0_11__ < stack1_3__) goto IL_01c6;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack0_11__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_8__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_8__);
    stack0_11__ = stack0_11__ - stack1_3__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_11__);
    frame__.stack1_1__ = this__;
    stack1_5__ = &frame__.stack1_1__->side;
    stack1_0__ = System_Nullable_Int32__get_Value(stack1_5__);
    if (stack0_1__ == stack1_0__) goto IL_0252;
IL_01c6:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    local4__ = stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->side;
    local2__ = stack2_3__;
    stack2_4__ = &local2__;
    stack2_5__ = System_Nullable_Int32__get_HasValue(stack2_4__);
    if (stack2_5__ != false) goto IL_01f1;
    stack2_6__ = &local7__;
    memset(stack2_6__, 0x00, sizeof(System_Nullable_Single_));
    stack2_7__ = local7__;
    goto IL_0201;
IL_01f1:
    stack2_4__ = &local2__;
    stack2_8__ = System_Nullable_Int32__GetValueOrDefault(stack2_4__);
    stack3_2__ = 12;
    stack2_8__ = stack2_8__ * stack3_2__;
    stack2_1__ = (float)stack2_8__;
    memset(&stack2_7__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack2_7__, stack2_1__);
IL_0201:
    local5__ = stack2_7__;
    stack2_6__ = &local5__;
    stack2_5__ = System_Nullable_Single__get_HasValue(stack2_6__);
    if (stack2_5__ != false) goto IL_0218;
    stack2_6__ = &local7__;
    memset(stack2_6__, 0x00, sizeof(System_Nullable_Single_));
    stack2_7__ = local7__;
    goto IL_0227;
IL_0218:
    stack2_1__ = local4__;
    stack3_0__ = &local5__;
    stack3_3__ = System_Nullable_Single__GetValueOrDefault(stack3_0__);
    stack2_1__ = stack2_1__ + stack3_3__;
    memset(&stack2_7__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack2_7__, stack2_1__);
IL_0227:
    local7__ = stack2_7__;
    stack2_6__ = &local7__;
    stack2_1__ = System_Nullable_Single__get_Value(stack2_6__);
    stack2_8__ = (int32_t)stack2_1__;
    stack3_2__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_9__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_8__, (bool)stack3_2__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_024b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0252:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = this__;
    stack1_5__ = &frame__.stack1_1__->side;
    stack1_0__ = System_Nullable_Int32__get_Value(stack1_5__);
    stack1_0__ = -stack1_0__;
    frame__.stack0_6__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->turnToFace;
    if (stack0_4__ == false) goto IL_0295;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Sprite;
    if (frame__.stack0_9__ == NULL) goto IL_0295;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Sprite;
    stack0_10__ = &frame__.stack0_9__->Scale;
    frame__.stack1_1__ = this__;
    stack1_5__ = &frame__.stack1_1__->side;
    stack1_0__ = System_Nullable_Int32__get_Value(stack1_5__);
    stack1_3__ = (float)stack1_0__;
    stack0_10__->X = stack1_3__;
IL_0295:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach>d__23.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproach_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach>d__23.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproach_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproach>d__23.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproach_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproach_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC__PlayerApproach_d__23_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproach_d__23, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC__PlayerApproach_d__23_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproach_d__23, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC__PlayerApproach_d__23_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproach_d__23, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC__PlayerApproach_d__23, "Celeste.NPC+<PlayerApproach>d__23", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC__PlayerApproach_d__23), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproach_d__23, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC__PlayerApproach_d__23, System_Nullable_Int32_, side)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproach_d__23, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproach_d__23, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC__PlayerApproach_d__23, System_Nullable_Single_, spacing)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproach_d__23, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproach_d__23, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproach_d__23, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproachLeftSide>d__22

extern /* public sealed */ void Celeste_NPC__PlayerApproachLeftSide_d__22__ctor__System_Int32(Celeste_NPC__PlayerApproachLeftSide_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproachLeftSide_d__22_System_IDisposable_Dispose(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC.<PlayerApproachLeftSide>d__22

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachLeftSide>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachLeftSide_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack0_0__;
} Celeste_NPC__PlayerApproachLeftSide_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproachLeftSide_d__22__ctor__System_Int32(Celeste_NPC__PlayerApproachLeftSide_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachLeftSide_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC.<PlayerApproachLeftSide>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproachLeftSide_d__22_System_IDisposable_Dispose(Celeste_NPC__PlayerApproachLeftSide_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachLeftSide>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachLeftSide_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* local1__;
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack0_0__;
    Celeste_NPC* stack0_2__;
    Celeste_NPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack3_0__;
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack4_0__;
} Celeste_NPC__PlayerApproachLeftSide_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC__PlayerApproachLeftSide_d__22_MoveNext(Celeste_NPC__PlayerApproachLeftSide_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    bool stack3_1__;
    System_Nullable_Single_ stack4_1__;
    int32_t stack5_0__;
    System_Nullable_Int32_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachLeftSide_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_004b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->turnToFace;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->spacing;
    stack5_0__ = -1;
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack5_1__, stack5_0__);
    frame__.stack1_2__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_(frame__.stack1_1__, frame__.stack2_1__, stack3_1__, stack4_1__, stack5_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachLeftSide>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproachLeftSide_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachLeftSide>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproachLeftSide_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachLeftSide>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachLeftSide_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproachLeftSide_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC__PlayerApproachLeftSide_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproachLeftSide_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC__PlayerApproachLeftSide_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproachLeftSide_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC__PlayerApproachLeftSide_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproachLeftSide_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC__PlayerApproachLeftSide_d__22, "Celeste.NPC+<PlayerApproachLeftSide>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC__PlayerApproachLeftSide_d__22), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproachLeftSide_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproachLeftSide_d__22, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproachLeftSide_d__22, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC__PlayerApproachLeftSide_d__22, System_Nullable_Single_, spacing)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproachLeftSide_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproachLeftSide_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproachLeftSide_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproachRightSide>d__21

extern /* public sealed */ void Celeste_NPC__PlayerApproachRightSide_d__21__ctor__System_Int32(Celeste_NPC__PlayerApproachRightSide_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproachRightSide_d__21_System_IDisposable_Dispose(Celeste_NPC__PlayerApproachRightSide_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproachRightSide_d__21* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproachRightSide_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproachRightSide_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC.<PlayerApproachRightSide>d__21

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachRightSide>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachRightSide_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachRightSide_d__21* stack0_0__;
} Celeste_NPC__PlayerApproachRightSide_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproachRightSide_d__21__ctor__System_Int32(Celeste_NPC__PlayerApproachRightSide_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachRightSide_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC.<PlayerApproachRightSide>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproachRightSide_d__21_System_IDisposable_Dispose(Celeste_NPC__PlayerApproachRightSide_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachRightSide>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachRightSide_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC* local1__;
    Celeste_NPC__PlayerApproachRightSide_d__21* stack0_0__;
    Celeste_NPC* stack0_2__;
    Celeste_NPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_NPC__PlayerApproachRightSide_d__21* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_NPC__PlayerApproachRightSide_d__21* stack3_0__;
    Celeste_NPC__PlayerApproachRightSide_d__21* stack4_0__;
} Celeste_NPC__PlayerApproachRightSide_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC__PlayerApproachRightSide_d__21_MoveNext(Celeste_NPC__PlayerApproachRightSide_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    bool stack3_1__;
    System_Nullable_Single_ stack4_1__;
    int32_t stack5_0__;
    System_Nullable_Int32_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachRightSide_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_004b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->turnToFace;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->spacing;
    stack5_0__ = 1;
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack5_1__, stack5_0__);
    frame__.stack1_2__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_(frame__.stack1_1__, frame__.stack2_1__, stack3_1__, stack4_1__, stack5_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachRightSide>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachRightSide_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproachRightSide_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachRightSide>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproachRightSide_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerApproachRightSide>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerApproachRightSide_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproachRightSide_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC__PlayerApproachRightSide_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproachRightSide_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC__PlayerApproachRightSide_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproachRightSide_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC__PlayerApproachRightSide_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerApproachRightSide_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC__PlayerApproachRightSide_d__21, "Celeste.NPC+<PlayerApproachRightSide>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC__PlayerApproachRightSide_d__21), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproachRightSide_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproachRightSide_d__21, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerApproachRightSide_d__21, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC__PlayerApproachRightSide_d__21, System_Nullable_Single_, spacing)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproachRightSide_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproachRightSide_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerApproachRightSide_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerLeave>d__25

extern /* public sealed */ void Celeste_NPC__PlayerLeave_d__25__ctor__System_Int32(Celeste_NPC__PlayerLeave_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerLeave_d__25_System_IDisposable_Dispose(Celeste_NPC__PlayerLeave_d__25* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerLeave_d__25* this__);
extern /* private sealed */ void Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerLeave_d__25* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerLeave_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC.<PlayerLeave>d__25

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerLeave>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerLeave_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerLeave_d__25* stack0_0__;
} Celeste_NPC__PlayerLeave_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerLeave_d__25__ctor__System_Int32(Celeste_NPC__PlayerLeave_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerLeave_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC.<PlayerLeave>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerLeave_d__25_System_IDisposable_Dispose(Celeste_NPC__PlayerLeave_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerLeave>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerLeave_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerLeave_d__25* stack0_0__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_NPC__PlayerLeave_d__25* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_NPC__PlayerLeave_d__25* stack2_0__;
} Celeste_NPC__PlayerLeave_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC__PlayerLeave_d__25_MoveNext(Celeste_NPC__PlayerLeave_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Nullable_Single_* stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;
    System_Nullable_Single_* stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerLeave_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0095;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->to;
    stack0_3__ = System_Nullable_Single__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->to;
    stack2_2__ = System_Nullable_Single__get_Value(stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_5__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerLeave>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerLeave_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerLeave_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerLeave>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerLeave_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC.<PlayerLeave>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC__PlayerLeave_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerLeave_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC__PlayerLeave_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerLeave_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC__PlayerLeave_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerLeave_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC__PlayerLeave_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC__PlayerLeave_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC__PlayerLeave_d__25, "Celeste.NPC+<PlayerLeave>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC__PlayerLeave_d__25), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerLeave_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC__PlayerLeave_d__25, System_Nullable_Single_, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC__PlayerLeave_d__25, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerLeave_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerLeave_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC__PlayerLeave_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
