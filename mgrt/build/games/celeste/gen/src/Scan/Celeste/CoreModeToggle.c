// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CoreModeToggle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CoreModeToggle

extern float* Celeste_CoreModeToggle_Cooldown_HANDLER__(void);
/* private const */ #define Celeste_CoreModeToggle_Cooldown_REF__ (Celeste_CoreModeToggle_Cooldown_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CoreModeToggle

extern /* private */ bool Celeste_CoreModeToggle_get_Usable(Celeste_CoreModeToggle* this__);
extern /* private */ void Celeste_CoreModeToggle_OnChangeMode__Celeste_Session_CoreModes(Celeste_CoreModeToggle* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_CoreModeToggle_SetSprite__System_Boolean(Celeste_CoreModeToggle* this__, bool animate);
extern /* private */ void Celeste_CoreModeToggle_OnPlayer__Celeste_Player(Celeste_CoreModeToggle* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CoreModeToggle_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CoreModeToggle_Cooldown = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CoreModeToggle__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CoreModeToggle_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_CoreModeToggle_Cooldown_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CoreModeToggle_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CoreModeToggle__TryIntialize__();
    }
    return &Celeste_CoreModeToggle_Cooldown;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CoreModeToggle

///////////////////////////////////////
// [3] Celeste.CoreModeToggle.get_Usable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle_get_Usable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreModeToggle* stack0_0__;
} Celeste_CoreModeToggle_get_Usable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CoreModeToggle_get_Usable(Celeste_CoreModeToggle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle_get_Usable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->onlyFire;
    if (stack0_1__ == false) goto IL_0010;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ == false) goto IL_0024;
IL_0010:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->onlyIce;
    if (stack0_1__ == false) goto IL_0022;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0022:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0024:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CoreModeToggle..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_CoreModeToggle* stack0_0__;
    Monocle_Hitbox* stack1_3__;
    Celeste_CoreModeToggle* stack1_4__;
    System_Action_Session_CoreModes_* stack1_5__;
    Celeste_CoreModeListener* stack1_6__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    Monocle_Sprite* stack1_9__;
    Monocle_SpriteBank* stack2_3__;
    Monocle_Sprite* stack2_4__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
} Celeste_CoreModeToggle__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreModeToggle__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean(Celeste_CoreModeToggle* this__, Microsoft_Xna_Framework_Vector2 position, bool onlyFire, bool onlyIce, bool persistent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    bool stack1_1__;
    float stack1_2__;
    int32_t stack1_10__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = onlyFire;
    frame__.stack0_0__->onlyFire = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = onlyIce;
    frame__.stack0_0__->onlyIce = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = persistent;
    frame__.stack0_0__->persistent = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 16.0f;
    stack2_0__ = 24.0f;
    stack3_0__ = -8.0f;
    stack4_0__ = -12.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_CoreModeToggle_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_6__, frame__.stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_CoreModeToggle_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string2111__;
    frame__.stack2_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_4__->sprite = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_10__ = 2000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CoreModeToggle..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreModeToggle* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_1__;
    Celeste_EntityData* stack4_2__;
    System_String* stack5_1__;
} Celeste_CoreModeToggle__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreModeToggle__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CoreModeToggle* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    bool stack3_2__;
    int32_t stack4_0__;
    bool stack4_3__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2112__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_1__ = Scan_string2113__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_1__, (bool)stack5_0__);
    frame__.stack4_2__ = data;
    frame__.stack5_1__ = Scan_string2114__;
    stack6_0__ = 0;
    stack4_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack4_2__, frame__.stack5_1__, (bool)stack6_0__);
    Celeste_CoreModeToggle__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__, stack4_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CoreModeToggle.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreModeToggle* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_CoreModeToggle* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_CoreModeToggle_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreModeToggle_Added__Monocle_Scene(Celeste_CoreModeToggle* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    stack2_0__ = 2;
    stack1_4__ = (int32_t)stack1_3__ == (int32_t)stack2_0__;
    frame__.stack0_0__->iceMode = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    Celeste_CoreModeToggle_SetSprite__System_Boolean(frame__.stack0_0__, (bool)stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CoreModeToggle.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreModeToggle* stack0_0__;
} Celeste_CoreModeToggle_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreModeToggle_OnChangeMode__Celeste_Session_CoreModes(Celeste_CoreModeToggle* this__, Celeste_Session_CoreModes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = mode;
    stack2_0__ = 2;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->iceMode = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Celeste_CoreModeToggle_SetSprite__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CoreModeToggle.SetSprite(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle_SetSprite__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreModeToggle* stack0_1__;
    System_String* stack0_2__;
    Monocle_Sprite* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_CoreModeToggle* stack1_0__;
    System_String* stack1_2__;
} Celeste_CoreModeToggle_SetSprite__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreModeToggle_SetSprite__System_Boolean(Celeste_CoreModeToggle* this__, bool animate)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    bool stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle_SetSprite__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = animate;
    if (stack0_0__ == false) goto IL_0098;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->playSounds;
    if (stack0_0__ == false) goto IL_002e;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->iceMode;
    if (stack0_0__ != false) goto IL_001d;
    frame__.stack0_2__ = Scan_string2115__;
    goto IL_0022;
IL_001d:
    frame__.stack0_2__ = Scan_string2118__;
IL_0022:
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
IL_002e:
    frame__.stack0_1__ = this__;
    stack0_0__ = Celeste_CoreModeToggle_get_Usable(frame__.stack0_1__);
    if (stack0_0__ == false) goto IL_005c;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceMode;
    if (stack1_1__ != false) goto IL_004b;
    frame__.stack1_2__ = Scan_string2117__;
    goto IL_0050;
IL_004b:
    frame__.stack1_2__ = Scan_string2123__;
IL_0050:
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_00e4;
IL_005c:
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->playSounds;
    if (stack0_0__ == false) goto IL_0075;
    frame__.stack0_2__ = Scan_string2121__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
IL_0075:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceMode;
    if (stack1_1__ != false) goto IL_008a;
    frame__.stack1_2__ = Scan_string2122__;
    goto IL_008f;
IL_008a:
    frame__.stack1_2__ = Scan_string2125__;
IL_008f:
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_00e4;
IL_0098:
    frame__.stack0_1__ = this__;
    stack0_0__ = Celeste_CoreModeToggle_get_Usable(frame__.stack0_1__);
    if (stack0_0__ == false) goto IL_00c3;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceMode;
    if (stack1_1__ != false) goto IL_00b5;
    frame__.stack1_2__ = Scan_string2116__;
    goto IL_00ba;
IL_00b5:
    frame__.stack1_2__ = Scan_string2120__;
IL_00ba:
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_00e4;
IL_00c3:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceMode;
    if (stack1_1__ != false) goto IL_00d8;
    frame__.stack1_2__ = Scan_string2119__;
    goto IL_00dd;
IL_00d8:
    frame__.stack1_2__ = Scan_string2124__;
IL_00dd:
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
IL_00e4:
    frame__.stack0_1__ = this__;
    stack1_4__ = 0;
    frame__.stack0_1__->playSounds = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CoreModeToggle.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_CoreModeToggle* stack0_0__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_5__;
    Celeste_Level* stack1_2__;
} Celeste_CoreModeToggle_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreModeToggle_OnPlayer__Celeste_Player(Celeste_CoreModeToggle* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Celeste_Session_CoreModes stack0_4__;
    int32_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;
    Celeste_Session_CoreModes stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_CoreModeToggle_get_Usable(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_008a;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->cooldownTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_008a;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->playSounds = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.level;
    stack0_4__ = Celeste_Level_get_CoreMode(frame__.stack0_3__);
    stack1_1__ = 2;
    if (stack0_4__ != stack1_1__) goto IL_0038;
    frame__.stack0_3__ = frame__.level;
    stack1_1__ = 1;
    Celeste_Level_set_CoreMode__Celeste_Session_CoreModes(frame__.stack0_3__, (Celeste_Session_CoreModes)stack1_1__);
    goto IL_003f;
IL_0038:
    frame__.stack0_3__ = frame__.level;
    stack1_1__ = 2;
    Celeste_Level_set_CoreMode__Celeste_Session_CoreModes(frame__.stack0_3__, (Celeste_Session_CoreModes)stack1_1__);
IL_003f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->persistent;
    if (stack0_1__ == false) goto IL_0058;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_3__->Session;
    frame__.stack1_2__ = frame__.level;
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    frame__.stack0_5__->CoreMode = stack1_3__;
IL_0058:
    stack0_6__ = 1;
    stack1_1__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_6__, (Celeste_RumbleLength)stack1_1__);
    frame__.stack0_3__ = frame__.level;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.15f;
    stack1_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_4__, stack2_0__);
    stack2_1__ = 1;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_3__, stack1_4__, (bool)stack2_1__);
    stack0_2__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->cooldownTimer = stack1_0__;
IL_008a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CoreModeToggle.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreModeToggle_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreModeToggle* stack0_0__;
    Celeste_CoreModeToggle* stack1_1__;
} Celeste_CoreModeToggle_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreModeToggle_Update(Celeste_CoreModeToggle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreModeToggle_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cooldownTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->cooldownTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->cooldownTimer = stack1_0__;
IL_0025:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CoreModeToggle_VTABLE_DECL__ Celeste_CoreModeToggle_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CoreModeToggle_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CoreModeToggle_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CoreModeToggle_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CoreModeToggle, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CoreModeToggle_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CoreModeToggle, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CoreModeToggle, "Celeste.CoreModeToggle", IL2C_TYPE_REFERENCE, sizeof(Celeste_CoreModeToggle), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CoreModeToggle, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CoreModeToggle, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CoreModeToggle, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
