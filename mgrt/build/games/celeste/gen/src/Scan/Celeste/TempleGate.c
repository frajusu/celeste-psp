// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleGate.Types

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleGate_Types, "Celeste.TempleGate+Types", IL2C_TYPE_INTEGER, sizeof(Celeste_TempleGate_Types), System_Enum, 0, 0)
    (uintptr_t)6,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"NearestSwitch",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"CloseBehindPlayer",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"CloseBehindPlayerAlways",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"HoldingTheo",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"TouchSwitches",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"CloseBehindPlayerAndTheo",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TempleGate

extern int32_t* Celeste_TempleGate_OpenHeight_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_OpenHeight_REF__ (Celeste_TempleGate_OpenHeight_HANDLER__())

extern float* Celeste_TempleGate_HoldingWaitTime_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_HoldingWaitTime_REF__ (Celeste_TempleGate_HoldingWaitTime_HANDLER__())

extern float* Celeste_TempleGate_HoldingOpenDistSq_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_HoldingOpenDistSq_REF__ (Celeste_TempleGate_HoldingOpenDistSq_HANDLER__())

extern float* Celeste_TempleGate_HoldingCloseDistSq_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_HoldingCloseDistSq_REF__ (Celeste_TempleGate_HoldingCloseDistSq_HANDLER__())

extern int32_t* Celeste_TempleGate_MinDrawHeight_HANDLER__(void);
/* private const */ #define Celeste_TempleGate_MinDrawHeight_REF__ (Celeste_TempleGate_MinDrawHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate

extern /* private */ System_Collections_IEnumerator* Celeste_TempleGate_CloseBehindPlayer(Celeste_TempleGate* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleGate_CloseBehindPlayerAndTheo(Celeste_TempleGate* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleGate_CheckTouchSwitches(Celeste_TempleGate* this__);
extern /* private */ void Celeste_TempleGate_SetHeight__System_Int32(Celeste_TempleGate* this__, int32_t height);
extern /* private */ void Celeste_TempleGate__SwitchOpen_b__23_0(Celeste_TempleGate* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TempleGate_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_TempleGate_OpenHeight = 0;
static float Celeste_TempleGate_HoldingWaitTime = 0.0f;
static float Celeste_TempleGate_HoldingOpenDistSq = 0.0f;
static float Celeste_TempleGate_HoldingCloseDistSq = 0.0f;
static int32_t Celeste_TempleGate_MinDrawHeight = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TempleGate__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TempleGate_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_TempleGate_OpenHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleGate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleGate__TryIntialize__();
    }
    return &Celeste_TempleGate_OpenHeight;
}

float* Celeste_TempleGate_HoldingWaitTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleGate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleGate__TryIntialize__();
    }
    return &Celeste_TempleGate_HoldingWaitTime;
}

float* Celeste_TempleGate_HoldingOpenDistSq_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleGate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleGate__TryIntialize__();
    }
    return &Celeste_TempleGate_HoldingOpenDistSq;
}

float* Celeste_TempleGate_HoldingCloseDistSq_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleGate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleGate__TryIntialize__();
    }
    return &Celeste_TempleGate_HoldingCloseDistSq;
}

int32_t* Celeste_TempleGate_MinDrawHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleGate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleGate__TryIntialize__();
    }
    return &Celeste_TempleGate_MinDrawHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleGate

///////////////////////////////////////
// [3] Celeste.TempleGate..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,Celeste.TempleGate.Types,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TempleGate_Types_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Shaker* local1__;
    Celeste_TempleGate* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_4__;
    Celeste_TempleGate* stack1_5__;
    Monocle_Sprite* stack1_6__;
    Monocle_Collider* stack1_7__;
    Monocle_Shaker* stack1_8__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Monocle_Shaker* stack2_4__;
    System_String* stack2_5__;
    Celeste_TempleGate* stack2_6__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Monocle_Shaker* stack3_5__;
    System_String* stack4_1__;
} Celeste_TempleGate__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TempleGate_Types_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TempleGate_Types_System_String_System_String(Celeste_TempleGate* this__, Microsoft_Xna_Framework_Vector2 position, int32_t height, Celeste_TempleGate_Types type, System_String* spriteName, System_String* levelID)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_TempleGate_Types stack1_2__;
    int32_t stack1_3__;
    bool stack1_9__;
    float stack2_0__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    int32_t stack3_0__;
    float stack3_1__;
    untyped_ptr stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TempleGate_Types_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.2f;
    frame__.stack0_0__->holdingWaitTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = 8.0f;
    stack3_0__ = height;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_0__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = type;
    frame__.stack0_0__->Type = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = height;
    frame__.stack0_0__->closedHeight = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = levelID;
    frame__.stack0_0__->LevelID = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string5522__;
    frame__.stack4_1__ = spriteName;
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_1__);
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_5__->sprite = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = this__;
    frame__.stack1_7__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack1_5__);
    stack1_0__ = frame__.stack1_7__->vptr0__->get_Width(frame__.stack1_7__);
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = 0;
    stack3_4__ = NULL;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(frame__.stack2_4__, (bool)stack2_3__, (System_Action_Vector2_*)stack3_4__);
    frame__.stack3_5__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_5__;
    frame__.stack1_5__->shaker = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -9000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = spriteName;
    frame__.stack2_5__ = Scan_string3666__;
    stack3_0__ = 3;
    stack1_9__ = System_String_Equals__System_String_System_StringComparison(frame__.stack1_4__, frame__.stack2_5__, (System_StringComparison)stack3_0__);
    frame__.stack0_0__->theoGate = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->Position;
    frame__.stack2_6__ = this__;
    stack2_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_6__);
    stack3_1__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack3_0__ = height;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_0__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_7__);
    frame__.stack0_0__->holdingCheckFrom = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    System_String* stack5_1__;
    System_String* stack6_0__;
} Celeste_TempleGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_String(Celeste_TempleGate* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, System_String* levelID)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    Celeste_TempleGate_Types stack3_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__ frame__ =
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
    stack2_2__ = frame__.stack2_1__->Height;
    frame__.stack3_0__ = data;
    frame__.stack4_0__ = Scan_string2009__;
    stack5_0__ = 0;
    stack3_1__ = Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types(frame__.stack3_0__, frame__.stack4_0__, (Celeste_TempleGate_Types)stack5_0__);
    frame__.stack4_1__ = data;
    frame__.stack5_1__ = Scan_string2326__;
    frame__.stack6_0__ = Scan_string1065__;
    frame__.stack4_0__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack4_1__, frame__.stack5_1__, frame__.stack6_0__);
    frame__.stack5_1__ = levelID;
    Celeste_TempleGate__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TempleGate_Types_System_String_System_String(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_1__, frame__.stack4_0__, frame__.stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleGate.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_TempleGate* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_Hitbox* stack0_7__;
    Monocle_Scene* stack1_0__;
    Celeste_TempleGate* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_TempleGate* stack2_1__;
} Celeste_TempleGate_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_Awake__Monocle_Scene(Celeste_TempleGate* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TempleGate_Types stack0_1__;
    float stack0_5__;
    bool stack0_6__;
    int32_t stack1_1__;
    float stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Type;
    stack1_1__ = 1;
    if (stack0_1__ != stack1_1__) goto IL_0077;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0101;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_2__);
    if (!(stack0_5__ < stack1_3__)) goto IL_0101;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_2__);
    if (!(stack0_5__ >= stack1_3__)) goto IL_0101;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_2__);
    if (!(stack0_5__ <= stack1_3__)) goto IL_0101;
    frame__.stack0_0__ = this__;
    Celeste_TempleGate_StartOpen(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_TempleGate_CloseBehindPlayer(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    goto IL_0101;
IL_0077:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Type;
    stack1_1__ = 2;
    if (stack0_1__ != stack1_1__) goto IL_009a;
    frame__.stack0_0__ = this__;
    Celeste_TempleGate_StartOpen(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_TempleGate_CloseBehindPlayer(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    goto IL_0101;
IL_009a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Type;
    stack1_1__ = 5;
    if (stack0_1__ != stack1_1__) goto IL_00bd;
    frame__.stack0_0__ = this__;
    Celeste_TempleGate_StartOpen(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_TempleGate_CloseBehindPlayerAndTheo(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    goto IL_0101;
IL_00bd:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Type;
    stack1_1__ = 3;
    if (stack0_1__ != stack1_1__) goto IL_00e6;
    frame__.stack0_0__ = this__;
    stack0_6__ = Celeste_TempleGate_TheoIsNearby(frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_00d4;
    frame__.stack0_0__ = this__;
    Celeste_TempleGate_StartOpen(frame__.stack0_0__);
IL_00d4:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Celeste_Platform_get_Hitbox((Celeste_Platform*)frame__.stack0_0__);
    stack1_3__ = 16.0f;
    frame__.stack0_7__->vptr0__->set_Width__System_Single((Monocle_Collider*)frame__.stack0_7__, stack1_3__);
    goto IL_0101;
IL_00e6:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Type;
    stack1_1__ = 4;
    if (stack0_1__ != stack1_1__) goto IL_0101;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_TempleGate_CheckTouchSwitches(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
IL_0101:
    frame__.stack0_0__ = this__;
    stack1_3__ = 4.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack1_3__ = System_Math_Max__System_Single_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_0__->drawHeight = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.CloseBehindPlayerCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_CloseBehindPlayerCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_TempleGate_CloseBehindPlayerCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleGate_CloseBehindPlayerCheck(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_CloseBehindPlayerCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5523__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.SwitchOpen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_SwitchOpen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Alarm* stack0_2__;
    System_String* stack1_0__;
    Celeste_TempleGate* stack2_1__;
    System_Action* stack2_2__;
} Celeste_TempleGate_SwitchOpen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_SwitchOpen(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_SwitchOpen_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_TempleGate__SwitchOpen_b__23_0;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    stack3_0__ = 1;
    frame__.stack0_2__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_1__, frame__.stack2_2__, (Monocle_Alarm_AlarmMode)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.Open()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_Open_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Shaker* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_TempleGate* stack1_0__;
    System_String* stack1_4__;
} Celeste_TempleGate_Open_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_Open(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_Open_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->theoGate;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_2__ = Scan_string4913__;
    goto IL_0014;
IL_000f:
    frame__.stack0_2__ = Scan_string4917__;
IL_0014:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack0_0__->holdingWaitTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 200.0f;
    frame__.stack0_0__->drawHeightMoveSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__->drawHeight = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->shaker;
    stack1_2__ = 0.2f;
    stack2_0__ = 0;
    frame__.stack0_4__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_4__, stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Celeste_TempleGate_SetHeight__System_Int32(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->open = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.StartOpen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_StartOpen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_0__;
} Celeste_TempleGate_StartOpen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_StartOpen(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_StartOpen_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_TempleGate_SetHeight__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 4.0f;
    frame__.stack0_0__->drawHeight = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->open = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Shaker* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_TempleGate* stack1_0__;
    System_String* stack1_4__;
    Celeste_TempleGate* stack2_0__;
} Celeste_TempleGate_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_Close(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_Close_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->theoGate;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_2__ = Scan_string4915__;
    goto IL_0014;
IL_000f:
    frame__.stack0_2__ = Scan_string4919__;
IL_0014:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack0_0__->holdingWaitTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 300.0f;
    frame__.stack0_0__->drawHeightMoveSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 4.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_0__);
    stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_1__);
    frame__.stack0_0__->drawHeight = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->shaker;
    stack1_2__ = 0.2f;
    stack2_2__ = 0;
    frame__.stack0_4__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_4__, stack1_2__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->closedHeight;
    Celeste_TempleGate_SetHeight__System_Int32(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string1340__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->open = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.CloseBehindPlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_CloseBehindPlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayer_d__27* stack0_1__;
    Celeste_TempleGate__CloseBehindPlayer_d__27* stack1_0__;
    Celeste_TempleGate* stack2_0__;
} Celeste_TempleGate_CloseBehindPlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TempleGate_CloseBehindPlayer(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_CloseBehindPlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TempleGate__CloseBehindPlayer_d__27);
    Celeste_TempleGate__CloseBehindPlayer_d__27__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TempleGate__CloseBehindPlayer_d__27, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.TempleGate.CloseBehindPlayerAndTheo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_CloseBehindPlayerAndTheo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* stack0_1__;
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* stack1_0__;
    Celeste_TempleGate* stack2_0__;
} Celeste_TempleGate_CloseBehindPlayerAndTheo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TempleGate_CloseBehindPlayerAndTheo(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_CloseBehindPlayerAndTheo_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28);
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.TempleGate.CheckTouchSwitches()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_CheckTouchSwitches_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CheckTouchSwitches_d__29* stack0_1__;
    Celeste_TempleGate__CheckTouchSwitches_d__29* stack1_0__;
    Celeste_TempleGate* stack2_0__;
} Celeste_TempleGate_CheckTouchSwitches_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TempleGate_CheckTouchSwitches(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_CheckTouchSwitches_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TempleGate__CheckTouchSwitches_d__29);
    Celeste_TempleGate__CheckTouchSwitches_d__29__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TempleGate__CheckTouchSwitches_d__29, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.TempleGate.TheoIsNearby()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_TheoIsNearby_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* entity;
    Celeste_TempleGate* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_TheoCrystal* stack0_3__;
    Celeste_TempleGate* stack1_0__;
    Celeste_TheoCrystal* stack1_2__;
} Celeste_TempleGate_TheoIsNearby_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleGate_TheoIsNearby(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    int32_t stack0_6__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    bool stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_TheoIsNearby_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0050;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 10.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (stack0_4__ > stack1_1__) goto IL_0050;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->holdingCheckFrom;
    frame__.stack1_2__ = frame__.entity;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->open;
    if (stack1_4__ != false) goto IL_0048;
    stack1_1__ = 4096.0f;
    goto IL_004d;
IL_0048:
    stack1_1__ = 6400.0f;
IL_004d:
    stack0_6__ = ((float)stack0_4__ < (float)stack1_1__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0050:
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.SetHeight(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_SetHeight__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_2__;
    Monocle_Collider* stack0_3__;
    Celeste_TempleGate* stack1_0__;
    Monocle_Collider* stack1_1__;
    Celeste_TempleGate* stack3_0__;
    Monocle_Collider* stack3_1__;
} Celeste_TempleGate_SetHeight__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_SetHeight__System_Int32(Celeste_TempleGate* this__, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float y = 0.0f;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_SetHeight__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = height;
    stack0_1__ = (float)stack0_0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->vptr0__->get_Height(frame__.stack1_1__);
    if (!(stack0_1__ < stack1_2__)) goto IL_001d;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = height;
    stack1_2__ = (float)stack1_3__;
    frame__.stack0_3__->vptr0__->set_Height__System_Single(frame__.stack0_3__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_001d:
    frame__.stack0_2__ = this__;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    y = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = frame__.stack0_3__->vptr0__->get_Height(frame__.stack0_3__);
    stack0_0__ = (int32_t)stack0_1__;
    num = stack0_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = frame__.stack0_3__->vptr0__->get_Height(frame__.stack0_3__);
    stack1_2__ = 64.0f;
    if (!(stack0_1__ < stack1_2__)) goto IL_0071;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 64.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack3_0__);
    stack3_2__ = frame__.stack3_1__->vptr0__->get_Height(frame__.stack3_1__);
    stack2_0__ = stack2_0__ - stack3_2__;
    stack1_2__ = stack1_2__ - stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_2__);
    stack1_2__ = 64.0f;
    frame__.stack0_3__->vptr0__->set_Height__System_Single(frame__.stack0_3__, stack1_2__);
IL_0071:
    frame__.stack0_2__ = this__;
    stack1_3__ = height;
    stack2_1__ = num;
    stack1_3__ = stack1_3__ - stack2_1__;
    frame__.stack0_2__->vptr0__->MoveVExact__System_Int32((Celeste_Platform*)frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = this__;
    stack1_2__ = y;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = height;
    stack1_2__ = (float)stack1_3__;
    frame__.stack0_3__->vptr0__->set_Height__System_Single(frame__.stack0_3__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleGate.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_0__;
    Celeste_Player* stack0_4__;
    Celeste_PlayerDeadBody* stack0_5__;
    Celeste_TempleGate* stack1_2__;
    Celeste_Player* stack1_4__;
    Celeste_TempleGate* stack3_0__;
} Celeste_TempleGate_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_Update(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TempleGate_Types stack0_1__;
    float stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Type;
    stack1_0__ = 3;
    if (stack0_1__ != stack1_0__) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->holdingWaitTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->holdingWaitTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->holdingWaitTimer = stack1_1__;
    goto IL_009f;
IL_0036:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->lockState;
    if (stack0_3__ != false) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->open;
    if (stack0_3__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_TempleGate_TheoIsNearby(frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_0089;
    frame__.stack0_0__ = this__;
    Celeste_TempleGate_Close(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 8.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_4__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack1_4__ = frame__.stack0_4__;
    if (frame__.stack1_4__ != NULL) goto IL_007a;
    goto IL_009f;
IL_007a:
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_2__ = 0;
    stack3_2__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_3__, (bool)stack2_2__, (bool)stack3_2__);
    goto IL_009f;
IL_0089:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->open;
    if (stack0_3__ != false) goto IL_009f;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_TempleGate_TheoIsNearby(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_009f;
    frame__.stack0_0__ = this__;
    Celeste_TempleGate_Open(frame__.stack0_0__);
IL_009f:
    stack0_2__ = 4.0f;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_2__);
    stack0_2__ = System_Math_Max__System_Single_System_Single(stack0_2__, stack1_1__);
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->drawHeight;
    stack1_1__ = num;
    if (stack0_2__ == stack1_1__) goto IL_00df;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->lockState = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->drawHeight;
    stack2_0__ = num;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->drawHeightMoveSpeed;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->drawHeight = stack1_1__;
    il2c_return_unlink(&frame__);
IL_00df:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->lockState = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleGate.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_1__;
    Monocle_Sprite* stack0_3__;
    Celeste_TempleGate* stack1_0__;
    Monocle_Shaker* stack1_1__;
    Celeste_TempleGate* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Celeste_TempleGate* stack4_1__;
    Monocle_Sprite* stack4_3__;
    Celeste_TempleGate* stack5_0__;
} Celeste_TempleGate_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate_Render(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    int32_t stack4_4__;
    float stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->shaker;
    stack1_2__ = &frame__.stack1_1__->Value;
    stack1_3__ = stack1_2__->X;
    stack1_4__ = System_Math_Sign__System_Single(stack1_3__);
    stack1_3__ = (float)stack1_4__;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_3__, stack2_0__);
    frame__.stack0_1__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    stack1_3__ = 2.0f;
    stack0_2__ = stack0_2__ - stack1_3__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = 14.0f;
    stack3_0__ = 10.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->sprite;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_1__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    stack2_2__ = 0;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->sprite;
    stack3_0__ = frame__.stack3_2__->vptr0__->get_Height((Monocle_Image*)frame__.stack3_2__);
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->drawHeight;
    stack3_0__ = stack3_0__ - stack4_2__;
    stack3_3__ = (int32_t)stack3_0__;
    frame__.stack4_1__ = this__;
    frame__.stack4_3__ = frame__.stack4_1__->sprite;
    stack4_2__ = frame__.stack4_3__->vptr0__->get_Width((Monocle_Image*)frame__.stack4_3__);
    stack4_4__ = (int32_t)stack4_2__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->drawHeight;
    stack5_2__ = (int32_t)stack5_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_3__, stack2_2__, stack3_3__, stack4_4__, stack5_2__);
    Monocle_Sprite_DrawSubrect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle(frame__.stack0_3__, stack1_5__, stack2_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<SwitchOpen>b__23_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__SwitchOpen_b__23_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* stack0_0__;
    Monocle_Shaker* stack0_1__;
    Monocle_Alarm* stack0_2__;
    Celeste_TempleGate* stack2_1__;
    System_Action* stack2_2__;
} Celeste_TempleGate__SwitchOpen_b__23_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__SwitchOpen_b__23_0(Celeste_TempleGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack2_0__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__SwitchOpen_b__23_0_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shaker;
    stack1_0__ = 0.2f;
    stack2_0__ = 0;
    frame__.stack0_1__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_1__, stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.2f;
    frame__.stack2_1__ = this__;
    stack3_0__ = (intptr_t)Celeste_TempleGate_Open;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_2__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_0__, frame__.stack2_2__, (Monocle_Alarm_AlarmMode)stack3_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleGate_VTABLE_DECL__ Celeste_TempleGate_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleGate_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TempleGate_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TempleGate_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleGate_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleGate_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleGate, "Celeste.TempleGate", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleGate), Celeste_Solid, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate, LevelID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleGate, Celeste_TempleGate_Types, Type)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate, shaker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleGate, Microsoft_Xna_Framework_Vector2, holdingCheckFrom)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate.<CheckTouchSwitches>d__29

extern /* public sealed */ void Celeste_TempleGate__CheckTouchSwitches_d__29__ctor__System_Int32(Celeste_TempleGate__CheckTouchSwitches_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleGate__CheckTouchSwitches_d__29_System_IDisposable_Dispose(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);
extern /* private sealed */ void Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CheckTouchSwitches_d__29* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleGate.<CheckTouchSwitches>d__29

///////////////////////////////////////
// [3] Celeste.TempleGate.<CheckTouchSwitches>d__29..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CheckTouchSwitches_d__29__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CheckTouchSwitches_d__29* stack0_0__;
} Celeste_TempleGate__CheckTouchSwitches_d__29__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CheckTouchSwitches_d__29__ctor__System_Int32(Celeste_TempleGate__CheckTouchSwitches_d__29* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CheckTouchSwitches_d__29__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TempleGate.<CheckTouchSwitches>d__29.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CheckTouchSwitches_d__29_System_IDisposable_Dispose(Celeste_TempleGate__CheckTouchSwitches_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CheckTouchSwitches>d__29.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CheckTouchSwitches_d__29_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* local1__;
    Celeste_TempleGate__CheckTouchSwitches_d__29* stack0_0__;
    Celeste_TempleGate* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Sprite* stack0_5__;
    Monocle_Shaker* stack0_6__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_TempleGate__CheckTouchSwitches_d__29_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleGate__CheckTouchSwitches_d__29_MoveNext(Celeste_TempleGate__CheckTouchSwitches_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CheckTouchSwitches_d__29_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0043;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0082;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b4;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00cd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_004a;
IL_0033:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_004a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack0_4__ = Celeste_Switch_Check__Monocle_Scene(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0033;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0082:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->shaker;
    stack1_2__ = 0.2f;
    stack2_0__ = 0;
    frame__.stack0_6__ = Monocle_Shaker_ShakeFor__System_Single_System_Boolean(frame__.stack0_6__, stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_4__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00d4;
IL_00bd:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d4:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->lockState;
    if (stack0_4__ != false) goto IL_00bd;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_TempleGate_Open(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CheckTouchSwitches>d__29.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CheckTouchSwitches_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CheckTouchSwitches_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CheckTouchSwitches>d__29.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CheckTouchSwitches_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CheckTouchSwitches>d__29.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CheckTouchSwitches_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CheckTouchSwitches_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TempleGate__CheckTouchSwitches_d__29_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CheckTouchSwitches_d__29, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TempleGate__CheckTouchSwitches_d__29_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CheckTouchSwitches_d__29, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TempleGate__CheckTouchSwitches_d__29_MoveNext,
    .Reset = (void (*)(void*))Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CheckTouchSwitches_d__29, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleGate__CheckTouchSwitches_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleGate__CheckTouchSwitches_d__29, "Celeste.TempleGate+<CheckTouchSwitches>d__29", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleGate__CheckTouchSwitches_d__29), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate__CheckTouchSwitches_d__29, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate__CheckTouchSwitches_d__29, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CheckTouchSwitches_d__29, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CheckTouchSwitches_d__29, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CheckTouchSwitches_d__29, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate.<CloseBehindPlayer>d__27

extern /* public sealed */ void Celeste_TempleGate__CloseBehindPlayer_d__27__ctor__System_Int32(Celeste_TempleGate__CloseBehindPlayer_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayer_d__27_System_IDisposable_Dispose(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CloseBehindPlayer_d__27* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleGate.<CloseBehindPlayer>d__27

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayer>d__27..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayer_d__27__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayer_d__27* stack0_0__;
} Celeste_TempleGate__CloseBehindPlayer_d__27__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CloseBehindPlayer_d__27__ctor__System_Int32(Celeste_TempleGate__CloseBehindPlayer_d__27* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayer_d__27__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TempleGate.<CloseBehindPlayer>d__27.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CloseBehindPlayer_d__27_System_IDisposable_Dispose(Celeste_TempleGate__CloseBehindPlayer_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayer>d__27.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayer_d__27_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* local1__;
    Celeste_Player* entity;
    Celeste_TempleGate__CloseBehindPlayer_d__27* stack0_0__;
    Celeste_TempleGate* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_TempleGate* stack1_1__;
} Celeste_TempleGate__CloseBehindPlayer_d__27_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleGate__CloseBehindPlayer_d__27_MoveNext(Celeste_TempleGate__CloseBehindPlayer_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayer_d__27_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if (stack0_1__ == stack1_0__) goto IL_005e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_001e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->lockState;
    if (stack0_6__ != false) goto IL_004e;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_004e;
    frame__.stack0_5__ = frame__.entity;
    stack0_7__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (stack0_7__ > stack1_2__) goto IL_0067;
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_001e;
IL_0067:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_TempleGate_Close(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayer>d__27.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayer_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CloseBehindPlayer_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayer>d__27.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CloseBehindPlayer_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayer>d__27.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayer_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CloseBehindPlayer_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayer_d__27_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CloseBehindPlayer_d__27, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TempleGate__CloseBehindPlayer_d__27_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CloseBehindPlayer_d__27, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TempleGate__CloseBehindPlayer_d__27_MoveNext,
    .Reset = (void (*)(void*))Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CloseBehindPlayer_d__27, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleGate__CloseBehindPlayer_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleGate__CloseBehindPlayer_d__27, "Celeste.TempleGate+<CloseBehindPlayer>d__27", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleGate__CloseBehindPlayer_d__27), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate__CloseBehindPlayer_d__27, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate__CloseBehindPlayer_d__27, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CloseBehindPlayer_d__27, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CloseBehindPlayer_d__27, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CloseBehindPlayer_d__27, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28

extern /* public sealed */ void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28__ctor__System_Int32(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_IDisposable_Dispose(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);
extern /* private sealed */ void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* stack0_0__;
} Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28__ctor__System_Int32(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_IDisposable_Dispose(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* local1__;
    Celeste_Player* entity;
    Celeste_TheoCrystal* entity2;
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* stack0_0__;
    Celeste_TempleGate* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_TheoCrystal* stack0_7__;
    Celeste_TempleGate* stack1_1__;
} Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_MoveNext(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    bool stack0_8__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0089;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0021:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0079;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0079;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_4__);
    frame__.entity2 = frame__.stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->lockState;
    if (stack0_8__ != false) goto IL_0079;
    frame__.stack0_7__ = frame__.entity2;
    if (frame__.stack0_7__ == NULL) goto IL_0079;
    frame__.stack0_7__ = frame__.entity2;
    stack0_6__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_7__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (stack0_6__ > stack1_2__) goto IL_0092;
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0021;
IL_0092:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_TempleGate_Close(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_Reset(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TempleGate.<CloseBehindPlayerAndTheo>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_get_Current(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, "Celeste.TempleGate+<CloseBehindPlayerAndTheo>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleGate__CloseBehindPlayerAndTheo_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
