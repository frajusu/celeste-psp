// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FloatingDebris

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FloatingDebris

extern /* private */ void Celeste_FloatingDebris_OnPlayer__Celeste_Player(Celeste_FloatingDebris* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FloatingDebris

///////////////////////////////////////
// [3] Celeste.FloatingDebris..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatingDebris__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* texture;
    Monocle_SineWave* local2__;
    Celeste_FloatingDebris* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_SineWave* stack0_4__;
    Celeste_FloatingDebris* stack1_2__;
    Monocle_Hitbox* stack1_3__;
    System_String* stack1_5__;
    System_Random* stack1_6__;
    Monocle_MTexture* stack1_7__;
    Monocle_Image* stack1_8__;
    Monocle_SineWave* stack1_9__;
    System_Action_Player_* stack1_10__;
    Celeste_PlayerCollider* stack1_11__;
    Monocle_MTexture* stack2_1__;
    il2c_arraytype(System_Int32)* stack2_3__;
    Monocle_SineWave* stack2_4__;
    il2c_arraytype(System_Int32)* stack3_2__;
    Monocle_SineWave* stack3_3__;
} Celeste_FloatingDebris__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatingDebris__ctor__Microsoft_Xna_Framework_Vector2(Celeste_FloatingDebris* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    intptr_t stack2_5__;
    untyped_ptr stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    untyped_ptr stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    System_RuntimeFieldHandle stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatingDebris__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->accelMult = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->start = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12.0f;
    stack2_0__ = 12.0f;
    stack3_0__ = -6.0f;
    stack4_0__ = -6.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = -5;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string2732__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_5__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.mTexture;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_1__);
    stack3_1__ = 8;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_4__ = frame__.stack1_6__->vptr0__->Next__System_Int32(frame__.stack1_6__, stack2_2__);
    stack2_2__ = 8;
    stack1_4__ = stack1_4__ * stack2_2__;
    stack2_2__ = 0;
    stack3_1__ = 8;
    stack4_1__ = 8;
    frame__.stack1_7__ = frame__.stack0_2__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_7__, stack1_4__, stack2_2__, stack3_1__, stack4_1__);
    frame__.texture = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.texture;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_0__->image = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 11;
    frame__.stack2_3__ = il2c_new_array(System_Int32, stack2_2__);
    frame__.stack3_2__ = frame__.stack2_3__;
    stack4_2__.size__ = sizeof(Scan_declaredValue3__);
    stack4_2__.field__ = Scan_declaredValue3__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack3_2__, stack4_2__);
    stack1_4__ = Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32(frame__.stack1_6__, frame__.stack2_3__);
    stack2_2__ = 40;
    stack1_4__ = stack1_4__ * stack2_2__;
    stack1_0__ = (float)stack1_4__;
    stack2_0__ = 0.017453292f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_0__->rotateSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_0__ = 0.4f;
    stack3_0__ = 0.0f;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_4__, stack2_0__, stack3_0__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_2__->sine = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sine;
    frame__.stack0_4__ = Monocle_SineWave_Randomize(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_2__ = this__;
    frame__.stack1_9__ = frame__.stack1_2__->sine;
    stack1_0__ = Monocle_SineWave_get_Value(frame__.stack1_9__);
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_5__ = (intptr_t)Celeste_FloatingDebris_OnPlayer__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_2__, stack2_5__);
    stack2_6__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_11__, frame__.stack1_10__, (Monocle_Collider*)stack2_6__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatingDebris..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatingDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatingDebris* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_FloatingDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatingDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FloatingDebris* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatingDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_FloatingDebris__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FloatingDebris.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatingDebris_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatingDebris* stack0_0__;
    Monocle_Image* stack0_3__;
    Celeste_FloatingDebris* stack1_1__;
    Monocle_Image* stack1_3__;
    Monocle_SineWave* stack1_4__;
    Celeste_FloatingDebris* stack2_0__;
    Celeste_FloatingDebris* stack4_0__;
} Celeste_FloatingDebris_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatingDebris_Update(Celeste_FloatingDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatingDebris_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pushOut;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pushOut;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_1__);
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->pushOut;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 64.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->accelMult;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__, stack3_0__);
    frame__.stack0_0__->pushOut = stack1_0__;
    goto IL_0090;
IL_0063:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->accelMult = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->start;
    stack3_0__ = 6.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Position = stack1_0__;
IL_0090:
    frame__.stack0_0__ = this__;
    if (!mgrt_anim_disabled()) { /* cel_anim_option */
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_2__ = frame__.stack1_3__->Rotation;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->rotateSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack0_3__->Rotation = stack1_2__;
    }
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->image;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->sine;
    stack1_2__ = Monocle_SineWave_get_Value(frame__.stack1_4__);
    stack2_2__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatingDebris.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatingDebris_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatingDebris* stack0_0__;
    Celeste_Player* stack1_0__;
    Celeste_FloatingDebris* stack1_4__;
} Celeste_FloatingDebris_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatingDebris_OnPlayer__Celeste_Player(Celeste_FloatingDebris* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatingDebris_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = player;
    stack1_2__ = &frame__.stack1_0__->Speed;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Length(stack1_2__);
    stack2_0__ = 0.2f;
    stack1_3__ = stack1_3__ * stack2_0__;
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_3__);
    val = stack0_1__;
    stack0_2__ = &val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack0_2__);
    frame__.stack1_4__ = this__;
    stack1_2__ = &frame__.stack1_4__->pushOut;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_LengthSquared(stack1_2__);
    if (!(stack0_3__ > stack1_3__)) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack1_1__ = val;
    frame__.stack0_0__->pushOut = stack1_1__;
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->accelMult = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatingDebris.OnExplode(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatingDebris_OnExplode__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatingDebris* stack0_0__;
    Celeste_FloatingDebris* stack1_0__;
} Celeste_FloatingDebris_OnExplode__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatingDebris_OnExplode__Microsoft_Xna_Framework_Vector2(Celeste_FloatingDebris* this__, Microsoft_Xna_Framework_Vector2 from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatingDebris_OnExplode__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = from;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 160.0f;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_0__->pushOut = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 4.0f;
    frame__.stack0_0__->accelMult = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FloatingDebris_VTABLE_DECL__ Celeste_FloatingDebris_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FloatingDebris_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FloatingDebris_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FloatingDebris, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FloatingDebris_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FloatingDebris, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FloatingDebris, "Celeste.FloatingDebris", IL2C_TYPE_REFERENCE, sizeof(Celeste_FloatingDebris), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FloatingDebris, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FloatingDebris, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FloatingDebris, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FloatingDebris, Microsoft_Xna_Framework_Vector2, pushOut)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FloatingDebris, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FloatingDebris, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
