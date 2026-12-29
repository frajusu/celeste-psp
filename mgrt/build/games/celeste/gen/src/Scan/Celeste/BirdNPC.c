// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.Modes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC_Modes, "Celeste.BirdNPC+Modes", IL2C_TYPE_INTEGER, sizeof(Celeste_BirdNPC_Modes), System_Enum, 0, 0)
    (uintptr_t)10,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"ClimbingTutorial",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"DashingTutorial",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"DreamJumpTutorial",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"SuperWallJumpTutorial",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"HyperJumpTutorial",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"FlyAway",
    (uintptr_t)(intptr_t)(6), (uintptr_t)"None",
    (uintptr_t)(intptr_t)(7), (uintptr_t)"Sleeping",
    (uintptr_t)(intptr_t)(8), (uintptr_t)"MoveToNodes",
    (uintptr_t)(intptr_t)(9), (uintptr_t)"WaitForLightningOff",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BirdNPC

extern System_String** Celeste_BirdNPC_FlownFlag_HANDLER__(void);
/* private static */ #define Celeste_BirdNPC_FlownFlag_REF__ (Celeste_BirdNPC_FlownFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC

extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_ClimbingTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_DashingTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_DreamJumpTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_SuperWallJumpTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_HyperJumpTutorial(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_WaitRoutine(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_MoveToNodesRoutine(Celeste_BirdNPC* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BirdNPC_WaitForLightningOffRoutine(Celeste_BirdNPC* this__);
static void Celeste_BirdNPC__cctor(void);
extern /* private */ void Celeste_BirdNPC___ctor_b__20_0__System_String(Celeste_BirdNPC* this__, System_String* spr);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BirdNPC_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BirdNPC_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Feather;
    System_String* FlownFlag;
} Celeste_BirdNPC_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BirdNPC__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BirdNPC_TYPE_INITIALIZER_INFORMATION__, &Celeste_BirdNPC_STATIC_FIELDS__, Celeste_BirdNPC__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_BirdNPC_P_Feather_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BirdNPC_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BirdNPC__TryIntialize__();
    }
    return &Celeste_BirdNPC_STATIC_FIELDS__.P_Feather;
}

System_String** Celeste_BirdNPC_FlownFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BirdNPC_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BirdNPC__TryIntialize__();
    }
    return &Celeste_BirdNPC_STATIC_FIELDS__.FlownFlag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC

///////////////////////////////////////
// [3] Celeste.BirdNPC..ctor(Microsoft.Xna.Framework.Vector2,Celeste.BirdNPC.Modes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_VertexLight* local1__;
    Celeste_BirdNPC* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_BirdNPC* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_Action_String_* stack1_6__;
    Celeste_VertexLight* stack1_7__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    Celeste_VertexLight* stack2_5__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_VertexLight* stack3_4__;
} Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(Celeste_BirdNPC* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_BirdNPC_Modes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_Facings stack1_4__;
    float stack1_5__;
    Celeste_BirdNPC_Modes stack1_8__;
    intptr_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->FlyAwayUp = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1211__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->Sprite = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->Facing;
    stack1_5__ = (float)stack1_4__;
    stack0_2__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_0__ = 1;
    frame__.stack0_1__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_2__ = this__;
    stack2_2__ = (intptr_t)Celeste_BirdNPC___ctor_b__20_0__System_String;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_2__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = 0.0f;
    stack3_2__ = -8.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_2__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 8;
    stack6_0__ = 32;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_5__, stack2_4__, stack3_3__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_2__->Light = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->StartPosition = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_8__ = mode;
    Celeste_BirdNPC_SetMode__Celeste_BirdNPC_Modes(frame__.stack0_0__, stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_LevelData* stack1_2__;
    System_String* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_5__;
    Celeste_EntityData* stack2_1__;
    System_String* stack2_4__;
    System_String* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_EntityID* stack1_4___value_ptr__;
} Celeste_BirdNPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BirdNPC* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_EntityID stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    bool stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Celeste_BirdNPC_Modes stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string1212__;
    stack4_0__ = 6;
    stack2_2__ = Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes(frame__.stack2_1__, frame__.stack3_0__, (Celeste_BirdNPC_Modes)stack4_0__);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack0_0__, stack1_1__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack1_2__ = frame__.stack1_0__->Level;
    frame__.stack1_3__ = frame__.stack1_2__->Name;
    frame__.stack2_1__ = data;
    stack2_3__ = frame__.stack2_1__->ID;
    memset(&stack1_4__, 0x00, sizeof(Celeste_EntityID));
    Celeste_EntityID__ctor__System_String_System_Int32(&stack1_4__, frame__.stack1_3__, stack2_3__);
    frame__.stack0_0__->EntityID = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    frame__.stack1_5__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__->nodes = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_4__ = Scan_string1213__;
    stack3_1__ = 0;
    stack1_6__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_4__, (bool)stack3_1__);
    frame__.stack0_0__->onlyOnce = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_4__ = Scan_string1214__;
    stack3_1__ = 0;
    stack1_6__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_4__, (bool)stack3_1__);
    frame__.stack0_0__->onlyIfPlayerLeft = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.SetMode(Celeste.BirdNPC.Modes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_SetMode__Celeste_BirdNPC_Modes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_BirdNPC* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Monocle_Sprite* stack0_3__;
    Celeste_BirdNPC* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    System_String* stack1_3__;
    Celeste_BirdNPC* stack2_0__;
    System_Collections_IEnumerator* stack2_1__;
    Monocle_Coroutine* stack2_2__;
    Monocle_Coroutine* stack3_1__;
} Celeste_BirdNPC_SetMode__Celeste_BirdNPC_Modes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC_SetMode__Celeste_BirdNPC_Modes(Celeste_BirdNPC* this__, Celeste_BirdNPC_Modes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BirdNPC_Modes stack0_2__;
    Celeste_BirdNPC_Modes stack1_0__;
    int32_t stack1_4__;
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_SetMode__Celeste_BirdNPC_Modes_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = mode;
    frame__.stack0_0__->mode = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tutorialRoutine;
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tutorialRoutine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_1__);
IL_001a:
    stack0_2__ = mode;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0049;
    if ((uint32_t)stack0_2__ == 1u) goto IL_0065;
    if ((uint32_t)stack0_2__ == 2u) goto IL_0081;
    if ((uint32_t)stack0_2__ == 3u) goto IL_009d;
    if ((uint32_t)stack0_2__ == 4u) goto IL_00b9;
    if ((uint32_t)stack0_2__ == 5u) goto IL_00d5;
    if ((uint32_t)stack0_2__ == 6u) goto IL_0142;
    if ((uint32_t)stack0_2__ == 7u) goto IL_00f1;
    if ((uint32_t)stack0_2__ == 8u) goto IL_010b;
    if ((uint32_t)stack0_2__ == 9u) goto IL_0127;
    il2c_return_unlink(&frame__);
IL_0049:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_ClimbingTutorial(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_0065:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_DashingTutorial(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_0081:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_DreamJumpTutorial(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_SuperWallJumpTutorial(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_00b9:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_HyperJumpTutorial(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_00d5:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_WaitRoutine(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_00f1:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_3__ = Scan_string1215__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_3__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->Facing = (Celeste_Facings)stack1_4__;
    il2c_return_unlink(&frame__);
IL_010b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_MoveToNodesRoutine(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_0127:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_BirdNPC_WaitForLightningOffRoutine(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->tutorialRoutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
IL_0142:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdNPC.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    System_String* stack1_2__;
    Celeste_BirdNPC* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_Session* stack2_2__;
    System_String* stack2_3__;
} Celeste_BirdNPC_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC_Added__Monocle_Scene(Celeste_BirdNPC* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BirdNPC_Modes stack0_1__;
    bool stack0_4__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    if (stack0_1__ != 0) goto IL_0039;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_2__ = Scan_string241__;
    stack0_4__ = Celeste_Session_GetLevelFlag__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_0039;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0039:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_3__ = 5;
    if (stack0_1__ != stack1_3__) goto IL_0074;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_2__ = *Celeste_BirdNPC_FlownFlag_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->level;
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    frame__.stack2_3__ = frame__.stack2_2__->Level;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_3__);
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_0074;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0074:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdNPC.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Player* entity2;
    Celeste_BirdNPC* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Level* stack0_7__;
    Monocle_Scene* stack1_0__;
    Celeste_BirdNPC* stack1_2__;
} Celeste_BirdNPC_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC_Awake__Monocle_Scene(Celeste_BirdNPC* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BirdNPC_Modes stack0_1__;
    float stack0_5__;
    bool stack0_6__;
    int32_t stack1_1__;
    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_1__ = 3;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0039;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 32.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_5__ < stack1_3__)) goto IL_0039;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0039:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->onlyIfPlayerLeft;
    if (stack0_6__ == false) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_7__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity2;
    if (frame__.stack0_4__ == NULL) goto IL_0069;
    frame__.stack0_4__ = frame__.entity2;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    if (!(stack0_5__ > stack1_3__)) goto IL_0069;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0069:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdNPC.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_BirdNPC* stack1_0__;
    Celeste_BirdNPC* stack2_1__;
    Celeste_Solid* stack2_3__;
} Celeste_BirdNPC_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC_IsRiding__Celeste_Solid(Celeste_BirdNPC* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_0__ = (int32_t)stack2_2__;
    stack3_0__ = 8;
    stack4_0__ = 2;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack2_3__ = solid;
    stack0_2__ = Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(frame__.stack0_1__, stack1_3__, (Monocle_Entity*)frame__.stack2_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdNPC.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_BirdNPC* stack1_0__;
} Celeste_BirdNPC_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC_Update(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Celeste_Facings stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Facing;
    stack1_2__ = (float)stack1_1__;
    stack0_2__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.Caw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_Caw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Caw_d__27* stack0_1__;
    Celeste_BirdNPC__Caw_d__27* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_Caw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_Caw(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_Caw_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__Caw_d__27);
    Celeste_BirdNPC__Caw_d__27__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__Caw_d__27, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.ShowTutorial(Celeste.BirdTutorialGui,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ShowTutorial_d__28* stack0_1__;
    Celeste_BirdNPC__ShowTutorial_d__28* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
    Celeste_BirdTutorialGui* stack2_1__;
} Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(Celeste_BirdNPC* this__, Celeste_BirdTutorialGui* gui, bool caw)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__ShowTutorial_d__28);
    Celeste_BirdNPC__ShowTutorial_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = gui;
    frame__.stack1_0__->gui = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = caw;
    frame__.stack1_0__->caw = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__ShowTutorial_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.HideTutorial()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_HideTutorial_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HideTutorial_d__29* stack0_1__;
    Celeste_BirdNPC__HideTutorial_d__29* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_HideTutorial_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_HideTutorial(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_HideTutorial_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__HideTutorial_d__29);
    Celeste_BirdNPC__HideTutorial_d__29__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__HideTutorial_d__29, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.StartleAndFlyAway()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_StartleAndFlyAway_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__StartleAndFlyAway_d__30* stack0_1__;
    Celeste_BirdNPC__StartleAndFlyAway_d__30* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_StartleAndFlyAway_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_StartleAndFlyAway(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_StartleAndFlyAway_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__StartleAndFlyAway_d__30);
    Celeste_BirdNPC__StartleAndFlyAway_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__StartleAndFlyAway_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.FlyAway(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_FlyAway__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyAway_d__31* stack0_1__;
    Celeste_BirdNPC__FlyAway_d__31* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_FlyAway__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_FlyAway__System_Single(Celeste_BirdNPC* this__, float upwardsMultiplier)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_FlyAway__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__FlyAway_d__31);
    Celeste_BirdNPC__FlyAway_d__31__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = upwardsMultiplier;
    frame__.stack1_0__->upwardsMultiplier = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__FlyAway_d__31, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.ClimbingTutorial()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_ClimbingTutorial_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack0_1__;
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_ClimbingTutorial_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_ClimbingTutorial(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_ClimbingTutorial_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__ClimbingTutorial_d__32);
    Celeste_BirdNPC__ClimbingTutorial_d__32__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__ClimbingTutorial_d__32, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.DashingTutorial()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_DashingTutorial_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DashingTutorial_d__33* stack0_1__;
    Celeste_BirdNPC__DashingTutorial_d__33* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_DashingTutorial_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_DashingTutorial(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_DashingTutorial_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__DashingTutorial_d__33);
    Celeste_BirdNPC__DashingTutorial_d__33__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__DashingTutorial_d__33, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.DreamJumpTutorial()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_DreamJumpTutorial_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DreamJumpTutorial_d__34* stack0_1__;
    Celeste_BirdNPC__DreamJumpTutorial_d__34* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_DreamJumpTutorial_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_DreamJumpTutorial(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_DreamJumpTutorial_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__DreamJumpTutorial_d__34);
    Celeste_BirdNPC__DreamJumpTutorial_d__34__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__DreamJumpTutorial_d__34, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.SuperWallJumpTutorial()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_SuperWallJumpTutorial_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack0_1__;
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_SuperWallJumpTutorial_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_SuperWallJumpTutorial(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_SuperWallJumpTutorial_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__SuperWallJumpTutorial_d__35);
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__SuperWallJumpTutorial_d__35, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.HyperJumpTutorial()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_HyperJumpTutorial_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HyperJumpTutorial_d__36* stack0_1__;
    Celeste_BirdNPC__HyperJumpTutorial_d__36* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_HyperJumpTutorial_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_HyperJumpTutorial(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_HyperJumpTutorial_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__HyperJumpTutorial_d__36);
    Celeste_BirdNPC__HyperJumpTutorial_d__36__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__HyperJumpTutorial_d__36, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.WaitRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_WaitRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitRoutine_d__37* stack0_1__;
    Celeste_BirdNPC__WaitRoutine_d__37* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_WaitRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_WaitRoutine(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_WaitRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__WaitRoutine_d__37);
    Celeste_BirdNPC__WaitRoutine_d__37__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__WaitRoutine_d__37, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.Startle(System.String,System.Single,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Startle_d__38* stack0_1__;
    Celeste_BirdNPC__Startle_d__38* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
    System_String* stack2_1__;
} Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2_(Celeste_BirdNPC* this__, System_String* startleSound, float duration, System_Nullable_Vector2_ multiplier)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_2__;
    System_Nullable_Vector2_ stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__Startle_d__38);
    Celeste_BirdNPC__Startle_d__38__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = startleSound;
    frame__.stack1_0__->startleSound = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = duration;
    frame__.stack1_0__->duration = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = multiplier;
    frame__.stack1_0__->multiplier = stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__Startle_d__38, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.FlyTo(Microsoft.Xna.Framework.Vector2,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyTo_d__39* stack0_1__;
    Celeste_BirdNPC__FlyTo_d__39* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean(Celeste_BirdNPC* this__, Microsoft_Xna_Framework_Vector2 target, float durationMult, bool relocateSfx)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    bool stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__FlyTo_d__39);
    Celeste_BirdNPC__FlyTo_d__39__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = target;
    frame__.stack1_0__->target = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = durationMult;
    frame__.stack1_0__->durationMult = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = relocateSfx;
    frame__.stack1_0__->relocateSfx = stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__FlyTo_d__39, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.MoveToNodesRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_MoveToNodesRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack0_1__;
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_MoveToNodesRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_MoveToNodesRoutine(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_MoveToNodesRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__MoveToNodesRoutine_d__40);
    Celeste_BirdNPC__MoveToNodesRoutine_d__40__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__MoveToNodesRoutine_d__40, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.WaitForLightningOffRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_WaitForLightningOffRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack0_1__;
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack1_0__;
    Celeste_BirdNPC* stack2_0__;
} Celeste_BirdNPC_WaitForLightningOffRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdNPC_WaitForLightningOffRoutine(Celeste_BirdNPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_WaitForLightningOffRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41);
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdNPC.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_BirdNPC_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC_SceneEnd__Monocle_Scene(Celeste_BirdNPC* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdNPC.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* stack0_0__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack1_0__;
} Celeste_BirdNPC_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC_DebugRender__Monocle_Camera(Celeste_BirdNPC* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    float num5 = 0.0f;
    float num6 = 0.0f;
    float y = 0.0f;
    float num7 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BirdNPC_Modes stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    Microsoft_Xna_Framework_Rectangle* stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = camera;
    Monocle_Entity_DebugRender__Monocle_Camera((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_1__ = 1;
    if (stack0_1__ != stack1_1__) goto IL_017c;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->StartPosition;
    stack0_3__ = stack0_2__->X;
    stack1_2__ = 92.0f;
    stack0_3__ = stack0_3__ - stack1_2__;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_5__;
    stack0_6__ = &bounds;
    stack0_7__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_6__);
    stack0_3__ = (float)stack0_7__;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->StartPosition;
    stack0_3__ = stack0_2__->Y;
    stack1_2__ = 20.0f;
    stack0_3__ = stack0_3__ - stack1_2__;
    num3 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->StartPosition;
    stack0_3__ = stack0_2__->Y;
    stack1_2__ = 10.0f;
    stack0_3__ = stack0_3__ - stack1_2__;
    num4 = stack0_3__;
    stack0_3__ = num;
    stack1_2__ = num3;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num;
    stack2_0__ = num4;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
    stack0_3__ = num;
    stack1_2__ = num3;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num2;
    stack2_0__ = num3;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
    stack0_3__ = num2;
    stack1_2__ = num3;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num2;
    stack2_0__ = num4;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
    stack0_3__ = num;
    stack1_2__ = num4;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num2;
    stack2_0__ = num4;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->StartPosition;
    stack0_3__ = stack0_2__->X;
    stack1_2__ = 60.0f;
    stack0_3__ = stack0_3__ - stack1_2__;
    num5 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_5__;
    stack0_6__ = &bounds;
    stack0_7__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_6__);
    stack0_3__ = (float)stack0_7__;
    num6 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->StartPosition;
    stack0_3__ = stack0_2__->Y;
    y = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->StartPosition;
    stack0_3__ = stack0_2__->Y;
    stack1_2__ = 34.0f;
    stack0_3__ = stack0_3__ + stack1_2__;
    num7 = stack0_3__;
    stack0_3__ = num5;
    stack1_2__ = y;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num5;
    stack2_0__ = num7;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
    stack0_3__ = num5;
    stack1_2__ = y;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num6;
    stack2_0__ = y;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
    stack0_3__ = num6;
    stack1_2__ = y;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num6;
    stack2_0__ = num7;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
    stack0_3__ = num5;
    stack1_2__ = num7;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_3__, stack1_2__);
    stack1_2__ = num6;
    stack2_0__ = num7;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_8__, stack1_3__, stack2_1__);
IL_017c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.FlapSfxCheck(Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* currentAnimationID;
    Monocle_Camera* camera;
    Monocle_Sprite* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_10__;
    Monocle_Camera* stack1_0__;
    System_String* stack1_2__;
    Monocle_Sprite* stack1_3__;
} Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite(Monocle_Sprite* sprite)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t currentAnimationFrame = 0;
    Microsoft_Xna_Framework_Vector2 renderPosition;
    memset(&renderPosition, 0x00, sizeof renderPosition);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack0_6__;
    int32_t stack0_8__;
    bool stack0_9__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = sprite;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0095;
    frame__.stack0_0__ = sprite;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_1__);
    if (frame__.stack0_2__ == NULL) goto IL_0095;
    frame__.stack0_0__ = sprite;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    frame__.camera = frame__.stack0_4__;
    frame__.stack0_0__ = sprite;
    stack0_5__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_0__);
    renderPosition = stack0_5__;
    stack0_5__ = renderPosition;
    stack0_6__ = stack0_5__.X;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_6__ < stack1_1__) goto IL_0094;
    stack0_5__ = renderPosition;
    stack0_6__ = stack0_5__.Y;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_6__ < stack1_1__) goto IL_0094;
    stack0_5__ = renderPosition;
    stack0_6__ = stack0_5__.X;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    stack2_0__ = 320.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (stack0_6__ > stack1_1__) goto IL_0094;
    stack0_5__ = renderPosition;
    stack0_6__ = stack0_5__.Y;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_0__ = 180.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_6__ > stack1_1__)) goto IL_0095;
IL_0094:
    il2c_return_unlink(&frame__);
IL_0095:
    frame__.stack0_0__ = sprite;
    frame__.stack0_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_0__);
    frame__.currentAnimationID = frame__.stack0_7__;
    frame__.stack0_0__ = sprite;
    stack0_8__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_0__);
    currentAnimationFrame = stack0_8__;
    frame__.stack0_7__ = frame__.currentAnimationID;
    frame__.stack1_2__ = Scan_string1216__;
    stack0_9__ = System_String_op_Equality__System_String_System_String(frame__.stack0_7__, frame__.stack1_2__);
    if (stack0_9__ == false) goto IL_00b3;
    stack0_8__ = currentAnimationFrame;
    if (stack0_8__ == 0) goto IL_00d3;
IL_00b3:
    frame__.stack0_7__ = frame__.currentAnimationID;
    frame__.stack1_2__ = Scan_string1217__;
    stack0_9__ = System_String_op_Equality__System_String_System_String(frame__.stack0_7__, frame__.stack1_2__);
    if (stack0_9__ == false) goto IL_00c3;
    stack0_8__ = currentAnimationFrame;
    if (stack0_8__ == 0) goto IL_00d3;
IL_00c3:
    frame__.stack0_7__ = frame__.currentAnimationID;
    frame__.stack1_2__ = Scan_string1218__;
    stack0_9__ = System_String_op_Equality__System_String_System_String(frame__.stack0_7__, frame__.stack1_2__);
    if (stack0_9__ == false) goto IL_00e4;
    stack0_8__ = currentAnimationFrame;
    if (stack0_8__ != 0) goto IL_00e4;
IL_00d3:
    frame__.stack0_7__ = Scan_string1219__;
    frame__.stack1_3__ = sprite;
    stack1_4__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack1_3__);
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_4__);
IL_00e4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_BirdNPC__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1220__;
    Celeste_BirdNPC_STATIC_FIELDS__.FlownFlag = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<.ctor>b__20_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC___ctor_b__20_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* stack0_0__;
    Celeste_Level* stack0_1__;
    System_String* stack0_3__;
    Monocle_Sprite* stack0_5__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Session* stack0_8__;
    Celeste_BirdNPC* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_Camera* stack1_2__;
    System_String* stack1_4__;
} Celeste_BirdNPC___ctor_b__20_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC___ctor_b__20_0__System_String(Celeste_BirdNPC* this__, System_String* spr)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_4__;
    int32_t stack0_6__;
    Celeste_AreaKey* stack0_9__;
    float stack1_3__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC___ctor_b__20_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    if (frame__.stack0_1__ == NULL) goto IL_0080;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_3__ = Monocle_Camera_get_Left(frame__.stack1_2__);
    stack2_0__ = 64.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_2__ > stack1_3__)) goto IL_0080;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_3__ = Monocle_Camera_get_Right(frame__.stack1_2__);
    stack2_0__ = 64.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (!(stack0_2__ < stack1_3__)) goto IL_0080;
    frame__.stack0_3__ = spr;
    frame__.stack1_4__ = Scan_string1221__;
    stack0_4__ = System_String_Equals__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ != false) goto IL_0061;
    frame__.stack0_3__ = spr;
    frame__.stack1_4__ = Scan_string1222__;
    stack0_4__ = System_String_Equals__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ == false) goto IL_0080;
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Sprite;
    stack0_6__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_5__);
    stack1_5__ = 6;
    if (stack0_6__ != stack1_5__) goto IL_0080;
    frame__.stack0_3__ = Scan_string1223__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_6__);
IL_0080:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    if (frame__.stack0_1__ == NULL) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_1__->Session;
    stack0_9__ = &frame__.stack0_8__->Area;
    stack0_6__ = stack0_9__->ID;
    stack1_5__ = 10;
    if (stack0_6__ != stack1_5__) goto IL_00b4;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->DisableFlapSfx;
    if (stack0_4__ != false) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Sprite;
    Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite(frame__.stack0_5__);
IL_00b4:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BirdNPC_VTABLE_DECL__ Celeste_BirdNPC_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_BirdNPC_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BirdNPC_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Celeste_BirdNPC_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BirdNPC_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BirdNPC_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_BirdNPC_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Actor_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BirdNPC_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BirdNPC_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC, "Celeste.BirdNPC", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC), Celeste_Actor, 11, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC, Celeste_Facings, Facing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC, Microsoft_Xna_Framework_Vector2, StartPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC, Light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC, Celeste_EntityID, EntityID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC, tutorialRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC, Celeste_BirdNPC_Modes, mode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC, gui)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC, staticMover)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<>c__DisplayClass38_0

extern /* public sealed */ void Celeste_BirdNPC___c__DisplayClass38_0__ctor(Celeste_BirdNPC___c__DisplayClass38_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<>c__DisplayClass38_0

///////////////////////////////////////
// [3] Celeste.BirdNPC.<>c__DisplayClass38_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC___c__DisplayClass38_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC___c__DisplayClass38_0* stack0_0__;
} Celeste_BirdNPC___c__DisplayClass38_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC___c__DisplayClass38_0__ctor(Celeste_BirdNPC___c__DisplayClass38_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC___c__DisplayClass38_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<>c__DisplayClass38_0.<Startle>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC___c__DisplayClass38_0__Startle_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
    Celeste_BirdNPC___c__DisplayClass38_0* stack0_2__;
    Celeste_BirdNPC* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Monocle_ParticleType* stack1_1__;
    Celeste_BirdNPC___c__DisplayClass38_0* stack1_2__;
    Celeste_BirdNPC* stack1_6__;
    Celeste_BirdNPC___c__DisplayClass38_0* stack2_2__;
    Monocle_Tween* stack2_5__;
    Celeste_BirdNPC___c__DisplayClass38_0* stack3_0__;
    Celeste_BirdNPC* stack3_1__;
} Celeste_BirdNPC___c__DisplayClass38_0__Startle_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC___c__DisplayClass38_0__Startle_b__0__Monocle_Tween(Celeste_BirdNPC___c__DisplayClass38_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_10__;
    float stack1_0__;
    System_Nullable_Vector2_* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float* stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    System_Nullable_Vector2_* stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Celeste_Facings stack3_3__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC___c__DisplayClass38_0__Startle_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = t;
    stack0_1__ = Monocle_Tween_get_Eased(frame__.stack0_0__);
    stack1_0__ = 0.5f;
    if (!(stack0_1__ < stack1_0__)) goto IL_006d;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = 0.05f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_0__);
    if (stack0_5__ == false) goto IL_006d;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_6__ = frame__.stack0_3__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Particles;
    frame__.stack1_1__ = *Celeste_BirdNPC_P_Feather_REF__;
    stack2_0__ = 2;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    stack3_2__ = frame__.stack3_1__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = -6.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_1__, stack2_0__, stack3_2__, stack4_0__);
IL_006d:
    stack0_1__ = 100.0f;
    stack1_0__ = -100.0f;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_1__, stack1_0__);
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->multiplier;
    stack1_4__ = System_Nullable_Vector2__get_Value(stack1_3__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_4__);
    stack1_0__ = 20.0f;
    stack2_1__ = -20.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->multiplier;
    stack2_4__ = System_Nullable_Vector2__get_Value(stack2_3__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    frame__.stack2_5__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_5__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_8__, stack1_4__, stack2_1__);
    val = stack0_8__;
    stack0_9__ = &val;
    stack0_10__ = &stack0_9__->X;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    stack3_3__ = frame__.stack3_1__->Facing;
    stack2_0__ = stack2_0__ - stack3_3__;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = stack1_0__ * stack2_1__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->__4__this;
    stack1_4__ = frame__.stack1_6__->Position;
    stack2_4__ = val;
    stack3_4__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_4__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    frame__.stack0_3__->Position = stack1_4__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC___c__DisplayClass38_0, "Celeste.BirdNPC+<>c__DisplayClass38_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC___c__DisplayClass38_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC___c__DisplayClass38_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC___c__DisplayClass38_0, System_Nullable_Vector2_, multiplier)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<Caw>d__27

extern /* public sealed */ void Celeste_BirdNPC__Caw_d__27__ctor__System_Int32(Celeste_BirdNPC__Caw_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__Caw_d__27_System_IDisposable_Dispose(Celeste_BirdNPC__Caw_d__27* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__Caw_d__27* this__);
extern /* private sealed */ void Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__Caw_d__27* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__Caw_d__27* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<Caw>d__27

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Caw>d__27..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Caw_d__27__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Caw_d__27* stack0_0__;
} Celeste_BirdNPC__Caw_d__27__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__Caw_d__27__ctor__System_Int32(Celeste_BirdNPC__Caw_d__27* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Caw_d__27__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<Caw>d__27.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__Caw_d__27_System_IDisposable_Dispose(Celeste_BirdNPC__Caw_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Caw>d__27.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Caw_d__27_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__Caw_d__27* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Monocle_Sprite* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    System_String* stack1_1__;
    Celeste_BirdNPC* stack1_2__;
} Celeste_BirdNPC__Caw_d__27_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__Caw_d__27_MoveNext(Celeste_BirdNPC__Caw_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Caw_d__27_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0042;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string1224__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_0049;
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0049:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack0_1__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_3__);
    stack1_0__ = 9;
    if (stack0_1__ < stack1_0__) goto IL_0032;
    frame__.stack0_4__ = Scan_string1225__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Caw>d__27.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Caw_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__Caw_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Caw>d__27.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__Caw_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Caw>d__27.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Caw_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__Caw_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__Caw_d__27_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__Caw_d__27, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__Caw_d__27_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__Caw_d__27, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__Caw_d__27_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__Caw_d__27_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__Caw_d__27, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__Caw_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__Caw_d__27, "Celeste.BirdNPC+<Caw>d__27", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__Caw_d__27), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__Caw_d__27, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__Caw_d__27, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__Caw_d__27, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__Caw_d__27, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__Caw_d__27, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<ClimbingTutorial>d__32

extern /* public sealed */ void Celeste_BirdNPC__ClimbingTutorial_d__32__ctor__System_Int32(Celeste_BirdNPC__ClimbingTutorial_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__ClimbingTutorial_d__32_System_IDisposable_Dispose(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);
extern /* private sealed */ void Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__ClimbingTutorial_d__32* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<ClimbingTutorial>d__32

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ClimbingTutorial>d__32..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ClimbingTutorial_d__32__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack0_0__;
} Celeste_BirdNPC__ClimbingTutorial_d__32__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ClimbingTutorial_d__32__ctor__System_Int32(Celeste_BirdNPC__ClimbingTutorial_d__32* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ClimbingTutorial_d__32__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<ClimbingTutorial>d__32.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ClimbingTutorial_d__32_System_IDisposable_Dispose(Celeste_BirdNPC__ClimbingTutorial_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ClimbingTutorial>d__32.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ClimbingTutorial_d__32_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Scene* stack0_8__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_BirdNPC* stack1_3__;
    Monocle_Scene* stack1_4__;
    Monocle_Tracker* stack1_5__;
    Celeste_Player* stack1_6__;
    Celeste_BirdTutorialGui* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack1_9__;
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack2_2__;
    Celeste_BirdTutorialGui* stack2_3__;
    Celeste_BirdNPC* stack2_4__;
    System_String* stack3_1__;
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack3_2__;
    il2c_arraytype(System_Object)* stack4_2__;
    il2c_arraytype(System_Object)* stack5_0__;
    System_String* stack7_0__;
    il2c_boxedtype(System_Int32)* stack7_2__;
    il2c_boxedtype(System_Int32)* stack7_3__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack7_6__;
} Celeste_BirdNPC__ClimbingTutorial_d__32_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__ClimbingTutorial_d__32_MoveNext(Celeste_BirdNPC__ClimbingTutorial_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    bool stack0_9__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_5__;
    float stack3_0__;
    bool stack3_3__;
    int32_t stack3_4__;
    untyped_ptr stack4_0__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    int32_t stack7_1__;
    float stack7_4__;
    Microsoft_Xna_Framework_Vector2 stack7_5__;
    untyped_ptr stack8_0__;
    float stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ClimbingTutorial_d__32_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0171;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0191;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01f1;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0214;
    if ((uint32_t)stack0_1__ == 7u) goto IL_022d;
    if ((uint32_t)stack0_1__ == 8u) goto IL_02ac;
    if ((uint32_t)stack0_1__ == 9u) goto IL_02d4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Scene_get_Tracker(frame__.stack1_4__);
    frame__.stack1_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_5__);
    frame__.stack0_0__->_p_5__2 = frame__.stack1_6__;
    goto IL_0094;
IL_007d:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0094:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    stack0_4__ = stack0_4__ - stack1_1__;
    stack0_4__ = System_Math_Abs__System_Single(stack0_4__);
    stack1_1__ = 120.0f;
    if (stack0_4__ > stack1_1__) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = Scan_string1226__;
    stack4_0__ = NULL;
    frame__.stack3_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_1__, (Celeste_Language*)stack4_0__);
    stack4_1__ = 2;
    frame__.stack4_2__ = il2c_new_array(System_Object, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 0;
    frame__.stack7_0__ = Scan_string1227__;
    stack8_0__ = NULL;
    frame__.stack7_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack7_0__, (Celeste_Language*)stack8_0__);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_0__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 1;
    stack7_1__ = 2;
    frame__.stack7_2__ = il2c_box(&stack7_1__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_2__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack1_7__, (Monocle_Entity*)frame__.stack1_3__, stack2_1__, (System_Object*)frame__.stack3_1__, frame__.stack4_2__);
    frame__.stack0_0__->_tut1_5__3 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = Scan_string1226__;
    stack4_0__ = NULL;
    frame__.stack3_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_1__, (Celeste_Language*)stack4_0__);
    stack4_1__ = 3;
    frame__.stack4_2__ = il2c_new_array(System_Object, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 0;
    stack7_1__ = 2;
    frame__.stack7_3__ = il2c_box(&stack7_1__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_3__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 1;
    frame__.stack7_0__ = Scan_string231__;
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_0__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 2;
    stack7_4__ = 0.0f;
    stack8_1__ = -1.0f;
    memset(&stack7_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_5__, stack7_4__, stack8_1__);
    frame__.stack7_6__ = il2c_box(&stack7_5__, Microsoft_Xna_Framework_Vector2);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_6__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack1_7__, (Monocle_Entity*)frame__.stack1_3__, stack2_1__, (System_Object*)frame__.stack3_1__, frame__.stack4_2__);
    frame__.stack0_0__->_tut2_5__4 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_first_5__5 = (bool)stack1_0__;
IL_0150:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_tut1_5__3;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_first_5__5;
    frame__.stack1_8__ = Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(frame__.stack1_3__, frame__.stack2_3__, stack3_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0171:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_first_5__5 = (bool)stack1_0__;
    goto IL_0198;
IL_0181:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0191:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0198:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p_5__2;
    frame__.stack0_5__ = frame__.stack0_3__->StateMachine;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_5__);
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_01be;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    if (stack0_4__ > stack1_1__) goto IL_0181;
IL_01be:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    if (!(stack0_4__ > stack1_1__)) goto IL_0234;
    frame__.stack0_6__ = Scan_string1228__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_BirdNPC_HideTutorial(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_tut2_5__4;
    stack3_4__ = 0;
    frame__.stack1_8__ = Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(frame__.stack1_3__, frame__.stack2_3__, (bool)stack3_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0214:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0234;
IL_021d:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_022d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0234:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p_5__2;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    if (frame__.stack0_8__ == NULL) goto IL_0262;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack1_0__ = 1;
    stack0_9__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_9__ == false) goto IL_021d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p_5__2;
    frame__.stack0_5__ = frame__.stack0_3__->StateMachine;
    stack0_1__ = Monocle_StateMachine_get_State(frame__.stack0_5__);
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_021d;
IL_0262:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_6__ = frame__.stack1_9__->_p_5__2;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    frame__.stack2_4__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_4__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = !((float)stack1_1__ <= (float)stack2_0__);
    stack2_5__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_5__;
    frame__.stack0_0__->_willEnd_5__6 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_willEnd_5__6;
    if (stack0_9__ != false) goto IL_0297;
    frame__.stack0_6__ = Scan_string1229__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
IL_0297:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_BirdNPC_HideTutorial(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_willEnd_5__6;
    if (stack0_9__ == false) goto IL_0150;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02d4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ClimbingTutorial>d__32.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__ClimbingTutorial_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ClimbingTutorial>d__32.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__ClimbingTutorial_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ClimbingTutorial>d__32.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ClimbingTutorial_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__ClimbingTutorial_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__ClimbingTutorial_d__32_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__ClimbingTutorial_d__32, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__ClimbingTutorial_d__32_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__ClimbingTutorial_d__32, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__ClimbingTutorial_d__32_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__ClimbingTutorial_d__32, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__ClimbingTutorial_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__ClimbingTutorial_d__32, "Celeste.BirdNPC+<ClimbingTutorial>d__32", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__ClimbingTutorial_d__32), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ClimbingTutorial_d__32, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ClimbingTutorial_d__32, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ClimbingTutorial_d__32, _p_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ClimbingTutorial_d__32, _tut1_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ClimbingTutorial_d__32, _tut2_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__ClimbingTutorial_d__32, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__ClimbingTutorial_d__32, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__ClimbingTutorial_d__32, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<DashingTutorial>d__33

extern /* public sealed */ void Celeste_BirdNPC__DashingTutorial_d__33__ctor__System_Int32(Celeste_BirdNPC__DashingTutorial_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__DashingTutorial_d__33_System_IDisposable_Dispose(Celeste_BirdNPC__DashingTutorial_d__33* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__DashingTutorial_d__33* this__);
extern /* private sealed */ void Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__DashingTutorial_d__33* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__DashingTutorial_d__33* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<DashingTutorial>d__33

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DashingTutorial>d__33..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DashingTutorial_d__33__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DashingTutorial_d__33* stack0_0__;
} Celeste_BirdNPC__DashingTutorial_d__33__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__DashingTutorial_d__33__ctor__System_Int32(Celeste_BirdNPC__DashingTutorial_d__33* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DashingTutorial_d__33__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<DashingTutorial>d__33.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__DashingTutorial_d__33_System_IDisposable_Dispose(Celeste_BirdNPC__DashingTutorial_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DashingTutorial>d__33.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DashingTutorial_d__33_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__DashingTutorial_d__33* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_SaveData* stack0_5__;
    Monocle_Scene* stack0_8__;
    Celeste_BirdNPC* stack1_1__;
    Celeste_Level* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Monocle_Scene* stack1_7__;
    Monocle_Tracker* stack1_8__;
    Celeste_Player* stack1_9__;
    Monocle_EntityList* stack1_10__;
    Celeste_Bridge* stack1_11__;
    Celeste_BirdNPC__DashingTutorial_d__33* stack1_13__;
    Celeste_CS00_Ending* stack1_14__;
    Celeste_BirdNPC* stack2_1__;
    Celeste_BirdNPC__DashingTutorial_d__33* stack3_0__;
    Celeste_Bridge* stack3_1__;
} Celeste_BirdNPC__DashingTutorial_d__33_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__DashingTutorial_d__33_MoveNext(Celeste_BirdNPC__DashingTutorial_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    Celeste_Assists* stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_12__;
    untyped_ptr stack1_15__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DashingTutorial_d__33_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_006e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_5__ = (float)stack1_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 32.0f;
    stack1_5__ = stack1_5__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_8__ = Monocle_Scene_get_Tracker(frame__.stack1_7__);
    frame__.stack1_9__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_8__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_10__ = Monocle_Scene_get_Entities(frame__.stack1_7__);
    frame__.stack1_11__ = Monocle_EntityList_FindFirst_Bridge_(frame__.stack1_10__);
    frame__.stack0_0__->_bridge_5__3 = frame__.stack1_11__;
    goto IL_00ba;
IL_00a3:
    frame__.stack0_0__ = this__;
    stack1_15__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    if (frame__.stack0_3__ == NULL) goto IL_011c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = &frame__.stack1_1__->StartPosition;
    stack1_5__ = stack1_12__->X;
    stack2_0__ = 92.0f;
    stack1_5__ = stack1_5__ - stack2_0__;
    if (!(stack0_4__ > stack1_5__)) goto IL_011c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = &frame__.stack1_1__->StartPosition;
    stack1_5__ = stack1_12__->Y;
    stack2_0__ = 20.0f;
    stack1_5__ = stack1_5__ - stack2_0__;
    if (!(stack0_4__ > stack1_5__)) goto IL_011c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = &frame__.stack1_1__->StartPosition;
    stack1_5__ = stack1_12__->Y;
    stack2_0__ = 10.0f;
    stack1_5__ = stack1_5__ - stack2_0__;
    if (stack0_4__ < stack1_5__) goto IL_0198;
IL_011c:
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = &frame__.stack0_5__->Assists;
    stack0_7__ = stack0_6__->Invincible;
    if (stack0_7__ == false) goto IL_00a3;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    if (frame__.stack0_3__ == NULL) goto IL_00a3;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = &frame__.stack1_1__->StartPosition;
    stack1_5__ = stack1_12__->X;
    stack2_0__ = 60.0f;
    stack1_5__ = stack1_5__ - stack2_0__;
    if (!(stack0_4__ > stack1_5__)) goto IL_00a3;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = &frame__.stack1_1__->StartPosition;
    stack1_5__ = stack1_12__->Y;
    if (!(stack0_4__ > stack1_5__)) goto IL_00a3;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = &frame__.stack1_1__->StartPosition;
    stack1_5__ = stack1_12__->Y;
    stack2_0__ = 34.0f;
    stack1_5__ = stack1_5__ + stack2_0__;
    if (!(stack0_4__ < stack1_5__)) goto IL_00a3;
IL_0198:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_13__ = this__;
    frame__.stack1_9__ = frame__.stack1_13__->_player_5__2;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->_bridge_5__3;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_CS00_Ending);
    Celeste_CS00_Ending__ctor__Celeste_Player_Celeste_BirdNPC_Celeste_Bridge(frame__.stack1_14__, frame__.stack1_9__, frame__.stack2_1__, frame__.stack3_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_14__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DashingTutorial>d__33.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DashingTutorial_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__DashingTutorial_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DashingTutorial>d__33.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__DashingTutorial_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DashingTutorial>d__33.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DashingTutorial_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__DashingTutorial_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__DashingTutorial_d__33_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__DashingTutorial_d__33, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__DashingTutorial_d__33_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__DashingTutorial_d__33, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__DashingTutorial_d__33_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__DashingTutorial_d__33, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__DashingTutorial_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__DashingTutorial_d__33, "Celeste.BirdNPC+<DashingTutorial>d__33", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__DashingTutorial_d__33), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__DashingTutorial_d__33, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__DashingTutorial_d__33, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__DashingTutorial_d__33, _player_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__DashingTutorial_d__33, _bridge_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__DashingTutorial_d__33, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__DashingTutorial_d__33, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__DashingTutorial_d__33, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<DreamJumpTutorial>d__34

extern /* public sealed */ void Celeste_BirdNPC__DreamJumpTutorial_d__34__ctor__System_Int32(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__DreamJumpTutorial_d__34_System_IDisposable_Dispose(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);
extern /* private sealed */ void Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<DreamJumpTutorial>d__34

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DreamJumpTutorial>d__34..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DreamJumpTutorial_d__34__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DreamJumpTutorial_d__34* stack0_0__;
} Celeste_BirdNPC__DreamJumpTutorial_d__34__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__DreamJumpTutorial_d__34__ctor__System_Int32(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DreamJumpTutorial_d__34__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<DreamJumpTutorial>d__34.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__DreamJumpTutorial_d__34_System_IDisposable_Dispose(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DreamJumpTutorial>d__34.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DreamJumpTutorial_d__34_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_Player* entity;
    Celeste_Player* entity2;
    Celeste_BirdNPC__DreamJumpTutorial_d__34* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_BirdNPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_Player* stack1_4__;
    Celeste_BirdNPC* stack2_0__;
    Celeste_BirdTutorialGui* stack2_1__;
    System_String* stack4_1__;
    il2c_arraytype(System_Object)* stack5_2__;
    il2c_arraytype(System_Object)* stack6_0__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack8_2__;
    System_String* stack8_3__;
    il2c_boxedtype(System_Int32)* stack8_5__;
} Celeste_BirdNPC__DreamJumpTutorial_d__34_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__DreamJumpTutorial_d__34_MoveNext(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    untyped_ptr stack5_0__;
    int32_t stack5_1__;
    int32_t stack7_0__;
    float stack8_0__;
    Microsoft_Xna_Framework_Vector2 stack8_1__;
    int32_t stack8_4__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DreamJumpTutorial_d__34_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0099;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00f2;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0110;
    if ((uint32_t)stack0_1__ == 4u) goto IL_015e;
    if ((uint32_t)stack0_1__ == 5u) goto IL_017c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    stack3_0__ = 0.0f;
    stack4_0__ = -16.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    frame__.stack4_1__ = Scan_string1230__;
    stack5_0__ = NULL;
    frame__.stack4_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack4_1__, (Celeste_Language*)stack5_0__);
    stack5_1__ = 3;
    frame__.stack5_2__ = il2c_new_array(System_Object, stack5_1__);
    frame__.stack6_0__ = frame__.stack5_2__;
    stack7_0__ = 0;
    stack8_0__ = 1.0f;
    stack9_0__ = 0.0f;
    memset(&stack8_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack8_1__, stack8_0__, stack9_0__);
    frame__.stack8_2__ = il2c_box(&stack8_1__, Microsoft_Xna_Framework_Vector2);
    il2c_array_item(frame__.stack6_0__, System_Object*, stack7_0__) = (System_Object*)frame__.stack8_2__;
    frame__.stack6_0__ = frame__.stack5_2__;
    stack7_0__ = 1;
    frame__.stack8_3__ = Scan_string231__;
    il2c_array_item(frame__.stack6_0__, System_Object*, stack7_0__) = (System_Object*)frame__.stack8_3__;
    frame__.stack6_0__ = frame__.stack5_2__;
    stack7_0__ = 2;
    stack8_4__ = 1;
    frame__.stack8_5__ = il2c_box(&stack8_4__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack6_0__, System_Object*, stack7_0__) = (System_Object*)frame__.stack8_5__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack2_1__, (Monocle_Entity*)frame__.stack2_0__, stack3_1__, (System_Object*)frame__.stack4_1__, frame__.stack5_2__);
    stack3_2__ = 1;
    frame__.stack1_2__ = Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0099:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_00e2;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_6__ > stack1_3__) goto IL_00fb;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    frame__.stack1_4__ = frame__.entity;
    stack1_5__ = frame__.stack1_4__->Position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    val = stack0_7__;
    stack0_8__ = &val;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_8__);
    stack1_3__ = 32.0f;
    if (stack0_6__ < stack1_3__) goto IL_00fb;
IL_00e2:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00a0;
IL_00fb:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_BirdNPC_HideTutorial(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0110:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0117:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity2 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity2;
    if (frame__.stack0_5__ == NULL) goto IL_014e;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    frame__.stack1_4__ = frame__.entity2;
    stack1_5__ = frame__.stack1_4__->Position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    val = stack0_7__;
    stack0_8__ = &val;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_8__);
    stack1_3__ = 24.0f;
    if (stack0_6__ < stack1_3__) goto IL_0167;
IL_014e:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0117;
IL_0167:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DreamJumpTutorial>d__34.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DreamJumpTutorial_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DreamJumpTutorial>d__34.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<DreamJumpTutorial>d__34.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__DreamJumpTutorial_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__DreamJumpTutorial_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__DreamJumpTutorial_d__34_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__DreamJumpTutorial_d__34, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__DreamJumpTutorial_d__34_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__DreamJumpTutorial_d__34, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__DreamJumpTutorial_d__34_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__DreamJumpTutorial_d__34, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__DreamJumpTutorial_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__DreamJumpTutorial_d__34, "Celeste.BirdNPC+<DreamJumpTutorial>d__34", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__DreamJumpTutorial_d__34), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__DreamJumpTutorial_d__34, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__DreamJumpTutorial_d__34, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__DreamJumpTutorial_d__34, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__DreamJumpTutorial_d__34, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__DreamJumpTutorial_d__34, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<FlyAway>d__31

extern /* public sealed */ void Celeste_BirdNPC__FlyAway_d__31__ctor__System_Int32(Celeste_BirdNPC__FlyAway_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__FlyAway_d__31_System_IDisposable_Dispose(Celeste_BirdNPC__FlyAway_d__31* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__FlyAway_d__31* this__);
extern /* private sealed */ void Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__FlyAway_d__31* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__FlyAway_d__31* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<FlyAway>d__31

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyAway>d__31..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyAway_d__31__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyAway_d__31* stack0_0__;
} Celeste_BirdNPC__FlyAway_d__31__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__FlyAway_d__31__ctor__System_Int32(Celeste_BirdNPC__FlyAway_d__31* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyAway_d__31__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<FlyAway>d__31.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__FlyAway_d__31_System_IDisposable_Dispose(Celeste_BirdNPC__FlyAway_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyAway>d__31.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyAway_d__31_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__FlyAway_d__31* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_StaticMover* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack1_2__;
    Celeste_BirdNPC* stack1_3__;
    Celeste_Level* stack1_7__;
    Celeste_BirdNPC__FlyAway_d__31* stack1_10__;
    Celeste_BirdNPC* stack2_1__;
    Celeste_BirdNPC__FlyAway_d__31* stack2_5__;
    Celeste_BirdNPC__FlyAway_d__31* stack3_1__;
    Celeste_BirdNPC__FlyAway_d__31* stack4_0__;
} Celeste_BirdNPC__FlyAway_d__31_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__FlyAway_d__31_MoveNext(Celeste_BirdNPC__FlyAway_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    Celeste_Facings stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack1_9__;
    int32_t stack2_0__;
    Celeste_Facings stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyAway_d__31_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if (stack0_1__ == stack1_0__) goto IL_0102;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->staticMover;
    if (frame__.stack0_3__ == NULL) goto IL_003b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->staticMover;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->staticMover = (Celeste_StaticMover*)stack1_1__;
IL_003b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    frame__.stack1_2__ = Scan_string1218__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->Facing;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_2__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Facing;
    stack2_0__ = 20;
    stack1_0__ = stack1_4__ * stack2_0__;
    stack1_5__ = (float)stack1_0__;
    stack2_3__ = -40.0f;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->upwardsMultiplier;
    stack2_3__ = stack2_3__ * stack3_2__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_3__);
    frame__.stack0_0__->_speed_5__2 = stack1_6__;
IL_007c:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_9__);
    stack1_5__ = (float)stack1_0__;
    if (!(stack0_5__ > stack1_5__)) goto IL_010e;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    stack1_6__ = frame__.stack1_10__->_speed_5__2;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->Facing;
    stack3_0__ = 140;
    stack2_0__ = stack2_2__ * stack3_0__;
    stack2_3__ = (float)stack2_0__;
    stack3_2__ = -120.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->upwardsMultiplier;
    stack3_2__ = stack3_2__ * stack4_1__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_2__);
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    frame__.stack0_0__->_speed_5__2 = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack2_5__ = this__;
    stack2_4__ = frame__.stack2_5__->_speed_5__2;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    frame__.stack0_2__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0102:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_007c;
IL_010e:
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyAway>d__31.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyAway_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__FlyAway_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyAway>d__31.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__FlyAway_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyAway>d__31.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyAway_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__FlyAway_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__FlyAway_d__31_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__FlyAway_d__31, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__FlyAway_d__31_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__FlyAway_d__31, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__FlyAway_d__31_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__FlyAway_d__31_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__FlyAway_d__31, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__FlyAway_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__FlyAway_d__31, "Celeste.BirdNPC+<FlyAway>d__31", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__FlyAway_d__31), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__FlyAway_d__31, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__FlyAway_d__31, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC__FlyAway_d__31, Microsoft_Xna_Framework_Vector2, _speed_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__FlyAway_d__31, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__FlyAway_d__31, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__FlyAway_d__31, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<FlyTo>d__39

extern /* public sealed */ void Celeste_BirdNPC__FlyTo_d__39__ctor__System_Int32(Celeste_BirdNPC__FlyTo_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__FlyTo_d__39_System_IDisposable_Dispose(Celeste_BirdNPC__FlyTo_d__39* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__FlyTo_d__39* this__);
extern /* private sealed */ void Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__FlyTo_d__39* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__FlyTo_d__39* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<FlyTo>d__39

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyTo>d__39..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyTo_d__39__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyTo_d__39* stack0_0__;
} Celeste_BirdNPC__FlyTo_d__39__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__FlyTo_d__39__ctor__System_Int32(Celeste_BirdNPC__FlyTo_d__39* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyTo_d__39__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<FlyTo>d__39.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__FlyTo_d__39_System_IDisposable_Dispose(Celeste_BirdNPC__FlyTo_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyTo>d__39.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyTo_d__39_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__FlyTo_d__39* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Monocle_Sprite* stack0_3__;
    System_String* stack1_1__;
    Celeste_SoundSource* stack1_2__;
    Celeste_BirdNPC* stack1_3__;
    Celeste_BirdNPC__FlyTo_d__39* stack1_8__;
    System_String* stack2_1__;
    Celeste_BirdNPC__FlyTo_d__39* stack2_4__;
    Monocle_Ease_Easer* stack2_5__;
    Celeste_BirdNPC__FlyTo_d__39* stack3_3__;
} Celeste_BirdNPC__FlyTo_d__39_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__FlyTo_d__39_MoveNext(Celeste_BirdNPC__FlyTo_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Monocle_SimpleCurve stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Monocle_SimpleCurve* stack1_9__;
    untyped_ptr stack1_10__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyTo_d__39_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0145;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string1218__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->relocateSfx;
    if (stack0_4__ == false) goto IL_0056;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_2__);
    frame__.stack2_1__ = Scan_string1231__;
    stack3_1__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_2__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack1_2__, frame__.stack2_1__, (System_String*)stack3_1__, stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->target;
    stack0_6__ = stack0_5__->X;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    stack0_6__ = stack0_6__ - stack1_4__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_6__);
    num = stack0_1__;
    stack0_1__ = num;
    if (stack0_1__ == 0) goto IL_0078;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = num;
    frame__.stack0_2__->Facing = (Celeste_Facings)stack1_0__;
IL_0078:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    position = stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->target;
    val = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = position;
    stack2_2__ = val;
    stack3_2__ = position;
    stack4_1__ = val;
    stack5_0__ = position;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_0__);
    stack5_1__ = 0.75f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_1__ = 30.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    memset(&stack1_6__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_6__, stack1_5__, stack2_2__, stack3_2__);
    frame__.stack0_0__->_curve_5__2 = stack1_6__;
    stack0_7__ = val;
    stack1_5__ = position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    val2 = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = &val2;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_Length(stack1_7__);
    stack2_3__ = 100.0f;
    stack1_4__ = stack1_4__ / stack2_3__;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->durationMult;
    stack1_4__ = stack1_4__ * stack2_3__;
    frame__.stack0_0__->_duration_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
    goto IL_0165;
IL_00f2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    stack1_9__ = &frame__.stack1_8__->_curve_5__2;
    frame__.stack2_5__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_p_5__4;
    stack2_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_5__, stack3_4__);
    stack1_5__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_9__, stack2_3__);
    stack1_5__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_5__);
    frame__.stack0_2__->Position = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack1_4__ = 1.0f;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_p_5__4;
    stack3_4__ = 0.5f;
    stack2_3__ = stack2_3__ * stack3_4__;
    stack1_4__ = stack1_4__ - stack2_3__;
    frame__.stack0_3__->Rate = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0145:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_4__ = frame__.stack1_8__->_p_5__4;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_duration_5__3;
    stack2_3__ = stack2_3__ / stack3_4__;
    stack1_4__ = stack1_4__ + stack2_3__;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
IL_0165:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__4;
    stack1_4__ = 0.95f;
    if (stack0_6__ < stack1_4__) goto IL_00f2;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    stack1_4__ = -1.5707964f;
    stack2_0__ = 8;
    stack3_1__ = NULL;
    Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(stack0_7__, stack1_4__, stack2_0__, (Monocle_ParticleType*)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    stack1_5__ = frame__.stack1_8__->target;
    frame__.stack0_2__->Position = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1;
    frame__.stack0_2__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack1_4__ = 1.0f;
    frame__.stack0_3__->Rate = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyTo>d__39.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyTo_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__FlyTo_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyTo>d__39.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__FlyTo_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<FlyTo>d__39.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__FlyTo_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__FlyTo_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__FlyTo_d__39_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__FlyTo_d__39, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__FlyTo_d__39_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__FlyTo_d__39, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__FlyTo_d__39_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__FlyTo_d__39_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__FlyTo_d__39, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__FlyTo_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__FlyTo_d__39, "Celeste.BirdNPC+<FlyTo>d__39", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__FlyTo_d__39), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__FlyTo_d__39, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__FlyTo_d__39, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC__FlyTo_d__39, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC__FlyTo_d__39, Monocle_SimpleCurve, _curve_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__FlyTo_d__39, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__FlyTo_d__39, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__FlyTo_d__39, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<HideTutorial>d__29

extern /* public sealed */ void Celeste_BirdNPC__HideTutorial_d__29__ctor__System_Int32(Celeste_BirdNPC__HideTutorial_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__HideTutorial_d__29_System_IDisposable_Dispose(Celeste_BirdNPC__HideTutorial_d__29* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__HideTutorial_d__29* this__);
extern /* private sealed */ void Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__HideTutorial_d__29* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__HideTutorial_d__29* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<HideTutorial>d__29

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HideTutorial>d__29..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HideTutorial_d__29__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HideTutorial_d__29* stack0_0__;
} Celeste_BirdNPC__HideTutorial_d__29__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__HideTutorial_d__29__ctor__System_Int32(Celeste_BirdNPC__HideTutorial_d__29* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HideTutorial_d__29__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<HideTutorial>d__29.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__HideTutorial_d__29_System_IDisposable_Dispose(Celeste_BirdNPC__HideTutorial_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HideTutorial>d__29.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HideTutorial_d__29_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__HideTutorial_d__29* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_BirdTutorialGui* stack0_3__;
    Monocle_Scene* stack0_5__;
    Celeste_BirdNPC* stack1_2__;
    Celeste_BirdTutorialGui* stack1_3__;
} Celeste_BirdNPC__HideTutorial_d__29_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__HideTutorial_d__29_MoveNext(Celeste_BirdNPC__HideTutorial_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HideTutorial_d__29_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if (stack0_1__ == stack1_0__) goto IL_0044;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->gui;
    if (frame__.stack0_3__ == NULL) goto IL_0075;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->gui;
    stack1_0__ = 0;
    frame__.stack0_3__->Open = (bool)stack1_0__;
    goto IL_004b;
IL_0034:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0044:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_004b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->gui;
    stack0_4__ = frame__.stack0_3__->Scale;
    stack1_1__ = 0.0f;
    if (stack0_4__ > stack1_1__) goto IL_0034;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->gui;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = NULL;
    frame__.stack0_2__->gui = (Celeste_BirdTutorialGui*)stack1_4__;
IL_0075:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HideTutorial>d__29.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HideTutorial_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__HideTutorial_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HideTutorial>d__29.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__HideTutorial_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HideTutorial>d__29.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HideTutorial_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__HideTutorial_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__HideTutorial_d__29_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__HideTutorial_d__29, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__HideTutorial_d__29_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__HideTutorial_d__29, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__HideTutorial_d__29_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__HideTutorial_d__29_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__HideTutorial_d__29, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__HideTutorial_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__HideTutorial_d__29, "Celeste.BirdNPC+<HideTutorial>d__29", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__HideTutorial_d__29), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__HideTutorial_d__29, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__HideTutorial_d__29, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__HideTutorial_d__29, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__HideTutorial_d__29, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__HideTutorial_d__29, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<HyperJumpTutorial>d__36

extern /* public sealed */ void Celeste_BirdNPC__HyperJumpTutorial_d__36__ctor__System_Int32(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__HyperJumpTutorial_d__36_System_IDisposable_Dispose(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);
extern /* private sealed */ void Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<HyperJumpTutorial>d__36

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HyperJumpTutorial>d__36..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HyperJumpTutorial_d__36__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HyperJumpTutorial_d__36* stack0_0__;
} Celeste_BirdNPC__HyperJumpTutorial_d__36__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__HyperJumpTutorial_d__36__ctor__System_Int32(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HyperJumpTutorial_d__36__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<HyperJumpTutorial>d__36.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__HyperJumpTutorial_d__36_System_IDisposable_Dispose(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HyperJumpTutorial>d__36.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HyperJumpTutorial_d__36_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__HyperJumpTutorial_d__36* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_BirdNPC* stack1_1__;
    Celeste_BirdTutorialGui* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_BirdNPC__HyperJumpTutorial_d__36* stack2_2__;
    Celeste_BirdTutorialGui* stack2_3__;
    System_String* stack3_1__;
    il2c_arraytype(System_Object)* stack4_2__;
    il2c_arraytype(System_Object)* stack5_0__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack7_2__;
    System_String* stack7_3__;
    il2c_boxedtype(System_Int32)* stack7_5__;
    Monocle_Atlas* stack7_6__;
    Monocle_MTexture* stack7_7__;
    il2c_boxedtype(System_Int32)* stack7_8__;
    System_String* stack8_1__;
} Celeste_BirdNPC__HyperJumpTutorial_d__36_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__HyperJumpTutorial_d__36_MoveNext(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    int32_t stack3_2__;
    untyped_ptr stack4_0__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    float stack7_0__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    int32_t stack7_4__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HyperJumpTutorial_d__36_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b8;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00db;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1;
    frame__.stack0_2__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = Scan_string1232__;
    stack4_0__ = NULL;
    frame__.stack3_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_1__, (Celeste_Language*)stack4_0__);
    stack4_1__ = 5;
    frame__.stack4_2__ = il2c_new_array(System_Object, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 0;
    stack7_0__ = 1.0f;
    stack8_0__ = 1.0f;
    memset(&stack7_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_1__, stack7_0__, stack8_0__);
    frame__.stack7_2__ = il2c_box(&stack7_1__, Microsoft_Xna_Framework_Vector2);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_2__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 1;
    frame__.stack7_3__ = Scan_string231__;
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_3__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 2;
    stack7_4__ = 0;
    frame__.stack7_5__ = il2c_box(&stack7_4__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_5__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 3;
    frame__.stack7_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack8_1__ = Scan_string1233__;
    frame__.stack7_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack7_6__, frame__.stack8_1__);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_7__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 4;
    stack7_4__ = 1;
    frame__.stack7_8__ = il2c_box(&stack7_4__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_8__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack1_2__, (Monocle_Entity*)frame__.stack1_1__, stack2_1__, (System_Object*)frame__.stack3_1__, frame__.stack4_2__);
    frame__.stack0_0__->_tut_5__2 = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.3f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_tut_5__2;
    stack3_2__ = 1;
    frame__.stack1_5__ = Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(frame__.stack1_1__, frame__.stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00db:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HyperJumpTutorial>d__36.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HyperJumpTutorial_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HyperJumpTutorial>d__36.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<HyperJumpTutorial>d__36.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__HyperJumpTutorial_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__HyperJumpTutorial_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__HyperJumpTutorial_d__36_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__HyperJumpTutorial_d__36, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__HyperJumpTutorial_d__36_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__HyperJumpTutorial_d__36, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__HyperJumpTutorial_d__36_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__HyperJumpTutorial_d__36, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__HyperJumpTutorial_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__HyperJumpTutorial_d__36, "Celeste.BirdNPC+<HyperJumpTutorial>d__36", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__HyperJumpTutorial_d__36), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__HyperJumpTutorial_d__36, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__HyperJumpTutorial_d__36, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__HyperJumpTutorial_d__36, _tut_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__HyperJumpTutorial_d__36, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__HyperJumpTutorial_d__36, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__HyperJumpTutorial_d__36, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<MoveToNodesRoutine>d__40

extern /* public sealed */ void Celeste_BirdNPC__MoveToNodesRoutine_d__40__ctor__System_Int32(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_IDisposable_Dispose(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);
extern /* private sealed */ void Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<MoveToNodesRoutine>d__40

///////////////////////////////////////
// [3] Celeste.BirdNPC.<MoveToNodesRoutine>d__40..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__MoveToNodesRoutine_d__40__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack0_0__;
} Celeste_BirdNPC__MoveToNodesRoutine_d__40__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__MoveToNodesRoutine_d__40__ctor__System_Int32(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__MoveToNodesRoutine_d__40__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<MoveToNodesRoutine>d__40.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_IDisposable_Dispose(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<MoveToNodesRoutine>d__40.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__MoveToNodesRoutine_d__40_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_Player* entity;
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_Level* stack0_10__;
    Celeste_Session* stack0_11__;
    System_Collections_Generic_HashSet_EntityID_* stack0_12__;
    Monocle_Sprite* stack0_13__;
    Celeste_BirdNPC* stack1_1__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_5__;
    Monocle_BitTag* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    System_String* stack1_11__;
    Celeste_Level* stack1_13__;
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack1_16__;
    System_String* stack2_0__;
    Celeste_BirdNPC* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack2_7__;
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_10___type__;
    const Celeste_EntityID* stack1_10___value_ptr__;
} Celeste_BirdNPC__MoveToNodesRoutine_d__40_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__MoveToNodesRoutine_d__40_MoveNext(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    System_Nullable_Vector2_ local4__;
    memset(&local4__, 0x00, sizeof local4__);
    int32_t local5__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack0_8__;
    bool stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    uintptr_t stack1_6__;
    untyped_ptr stack1_7__;
    Celeste_EntityID stack1_10__;
    memset(&stack1_10__, 0, sizeof stack1_10__);
    Celeste_Facings stack1_12__;
    Microsoft_Xna_Framework_Rectangle stack1_14__;
    Microsoft_Xna_Framework_Rectangle* stack1_15__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack2_5__;
    Celeste_Facings stack2_6__;
    float stack3_0__;
    int32_t stack3_2__;
    untyped_ptr stack3_3__;
    System_Nullable_Vector2_* stack4_0__;
    System_Nullable_Vector2_ stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__MoveToNodesRoutine_d__40_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_10___value_ptr__ = &stack1_10__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00a6;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_020f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0236;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_index_5__2 = stack1_0__;
IL_0038:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0226;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
    val = stack0_6__;
    stack0_7__ = &val;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Length(stack0_7__);
    stack1_3__ = 80.0f;
    if (!(stack0_8__ < stack1_3__)) goto IL_0226;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1234__;
    stack3_0__ = 0.2f;
    stack4_0__ = &local4__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack4_1__ = local4__;
    frame__.stack1_4__ = Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2_(frame__.stack1_1__, frame__.stack2_0__, stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__2;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->nodes;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_0__ = (int32_t)stack1_6__;
    if (stack0_1__ >= stack1_0__) goto IL_0107;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->nodes;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_index_5__2;
    stack2_3__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Vector2, stack3_2__);
    stack3_0__ = 0.6f;
    stack4_2__ = 1;
    frame__.stack1_4__ = Celeste_BirdNPC_FlyTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean(frame__.stack1_1__, stack2_3__, stack3_0__, (bool)stack4_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__2;
    local5__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local5__;
    stack2_4__ = 1;
    stack1_0__ = stack1_0__ + stack2_4__;
    frame__.stack0_0__->_index_5__2 = stack1_0__;
    goto IL_0038;
IL_0107:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = *Celeste_Tags_Persistent_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_8__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_9__);
    frame__.stack2_0__ = Scan_string1231__;
    stack3_3__ = NULL;
    stack4_3__ = 0.0f;
    frame__.stack1_9__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack1_9__, frame__.stack2_0__, (System_String*)stack3_3__, stack4_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_9__ = frame__.stack0_2__->onlyOnce;
    if (stack0_9__ == false) goto IL_0156;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->level;
    frame__.stack0_11__ = frame__.stack0_10__->Session;
    frame__.stack0_12__ = frame__.stack0_11__->DoNotLoad;
    frame__.stack1_1__ = frame__.local1__;
    stack1_10__ = frame__.stack1_1__->EntityID;
    stack0_9__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_12__, stack1_10__);
IL_0156:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->Sprite;
    frame__.stack1_11__ = Scan_string1218__;
    stack2_4__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_13__, frame__.stack1_11__, (bool)stack2_4__, (bool)stack3_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = frame__.stack1_1__->Facing;
    stack2_4__ = 20;
    stack1_0__ = stack1_12__ * stack2_4__;
    stack1_3__ = (float)stack1_0__;
    stack2_5__ = -40.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_5__);
    frame__.stack0_0__->_speed_5__3 = stack1_2__;
IL_0189:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_1__->level;
    stack1_14__ = Celeste_Level_get_Bounds(frame__.stack1_13__);
    bounds = stack1_14__;
    stack1_15__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_15__);
    stack2_4__ = 200;
    stack1_0__ = stack1_0__ - stack2_4__;
    stack1_3__ = (float)stack1_0__;
    if (!(stack0_8__ > stack1_3__)) goto IL_021b;
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = this__;
    stack1_2__ = frame__.stack1_16__->_speed_5__3;
    frame__.stack2_1__ = frame__.local1__;
    stack2_6__ = frame__.stack2_1__->Facing;
    stack3_2__ = 140;
    stack2_4__ = stack2_6__ * stack3_2__;
    stack2_5__ = (float)stack2_4__;
    stack3_0__ = -60.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_5__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_0__->_speed_5__3 = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_7__ = this__;
    stack2_3__ = frame__.stack2_7__->_speed_5__3;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_020f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0189;
IL_021b:
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    goto IL_0038;
IL_0226:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0236:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0038;
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<MoveToNodesRoutine>d__40.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<MoveToNodesRoutine>d__40.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<MoveToNodesRoutine>d__40.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__MoveToNodesRoutine_d__40* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__MoveToNodesRoutine_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__MoveToNodesRoutine_d__40, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__MoveToNodesRoutine_d__40, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__MoveToNodesRoutine_d__40_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__MoveToNodesRoutine_d__40, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__MoveToNodesRoutine_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__MoveToNodesRoutine_d__40, "Celeste.BirdNPC+<MoveToNodesRoutine>d__40", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__MoveToNodesRoutine_d__40), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__MoveToNodesRoutine_d__40, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__MoveToNodesRoutine_d__40, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC__MoveToNodesRoutine_d__40, Microsoft_Xna_Framework_Vector2, _speed_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__MoveToNodesRoutine_d__40, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__MoveToNodesRoutine_d__40, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__MoveToNodesRoutine_d__40, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<ShowTutorial>d__28

extern /* public sealed */ void Celeste_BirdNPC__ShowTutorial_d__28__ctor__System_Int32(Celeste_BirdNPC__ShowTutorial_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__ShowTutorial_d__28_System_IDisposable_Dispose(Celeste_BirdNPC__ShowTutorial_d__28* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__ShowTutorial_d__28* this__);
extern /* private sealed */ void Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__ShowTutorial_d__28* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__ShowTutorial_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<ShowTutorial>d__28

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ShowTutorial>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ShowTutorial_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ShowTutorial_d__28* stack0_0__;
} Celeste_BirdNPC__ShowTutorial_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ShowTutorial_d__28__ctor__System_Int32(Celeste_BirdNPC__ShowTutorial_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ShowTutorial_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<ShowTutorial>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ShowTutorial_d__28_System_IDisposable_Dispose(Celeste_BirdNPC__ShowTutorial_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ShowTutorial>d__28.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ShowTutorial_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__ShowTutorial_d__28* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_BirdTutorialGui* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_BirdNPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_BirdNPC__ShowTutorial_d__28* stack1_3__;
    Celeste_BirdTutorialGui* stack1_4__;
} Celeste_BirdNPC__ShowTutorial_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__ShowTutorial_d__28_MoveNext(Celeste_BirdNPC__ShowTutorial_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_5__;
    untyped_ptr stack1_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ShowTutorial_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0088;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->caw;
    if (stack0_3__ == false) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_BirdNPC_Caw(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_004d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->gui;
    frame__.stack0_2__->gui = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->gui;
    stack1_0__ = 1;
    frame__.stack0_4__->Open = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->gui;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_4__);
    goto IL_008f;
IL_0078:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008f:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->gui;
    stack0_6__ = frame__.stack0_4__->Scale;
    stack1_5__ = 1.0f;
    if (stack0_6__ < stack1_5__) goto IL_0078;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ShowTutorial>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ShowTutorial_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__ShowTutorial_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ShowTutorial>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__ShowTutorial_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<ShowTutorial>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__ShowTutorial_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__ShowTutorial_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__ShowTutorial_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__ShowTutorial_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__ShowTutorial_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__ShowTutorial_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__ShowTutorial_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__ShowTutorial_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__ShowTutorial_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__ShowTutorial_d__28, "Celeste.BirdNPC+<ShowTutorial>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__ShowTutorial_d__28), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ShowTutorial_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ShowTutorial_d__28, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__ShowTutorial_d__28, gui)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__ShowTutorial_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__ShowTutorial_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__ShowTutorial_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<Startle>d__38

extern /* public sealed */ void Celeste_BirdNPC__Startle_d__38__ctor__System_Int32(Celeste_BirdNPC__Startle_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__Startle_d__38_System_IDisposable_Dispose(Celeste_BirdNPC__Startle_d__38* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__Startle_d__38* this__);
extern /* private sealed */ void Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__Startle_d__38* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__Startle_d__38* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<Startle>d__38

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Startle>d__38..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Startle_d__38__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Startle_d__38* stack0_0__;
} Celeste_BirdNPC__Startle_d__38__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__Startle_d__38__ctor__System_Int32(Celeste_BirdNPC__Startle_d__38* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Startle_d__38__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<Startle>d__38.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__Startle_d__38_System_IDisposable_Dispose(Celeste_BirdNPC__Startle_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Startle>d__38.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Startle_d__38_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC___c__DisplayClass38_0* CS___8__locals0;
    Celeste_BirdNPC__Startle_d__38* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_BirdNPC___c__DisplayClass38_0* stack0_3__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Sprite* stack0_9__;
    Monocle_Tween* stack0_10__;
    Celeste_BirdNPC__Startle_d__38* stack1_1__;
    Celeste_BirdNPC* stack1_2__;
    System_String* stack1_6__;
    Monocle_Tween* stack1_7__;
    Celeste_BirdNPC___c__DisplayClass38_0* stack1_8__;
    System_Action_Tween_* stack1_9__;
    Monocle_Ease_Easer* stack2_2__;
    Celeste_BirdNPC__Startle_d__38* stack3_2__;
} Celeste_BirdNPC__Startle_d__38_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__Startle_d__38_MoveNext(Celeste_BirdNPC__Startle_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Nullable_Vector2_* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    int32_t stack1_0__;
    System_Nullable_Vector2_ stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_10__;
    float stack2_0__;
    int32_t stack2_1__;
    intptr_t stack2_3__;
    untyped_ptr stack3_0__;
    int32_t stack3_1__;
    float stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Startle_d__38_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if (stack0_1__ == stack1_0__) goto IL_00f6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_BirdNPC___c__DisplayClass38_0);
    Celeste_BirdNPC___c__DisplayClass38_0__ctor(frame__.stack0_3__);
    frame__.CS___8__locals0 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_2__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->multiplier;
    frame__.stack0_3__->multiplier = stack1_3__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    stack0_4__ = &frame__.stack0_3__->multiplier;
    stack0_5__ = System_Nullable_Vector2__get_HasValue(stack0_4__);
    if (stack0_5__ != false) goto IL_0066;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    stack1_4__ = 1.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    memset(&stack1_3__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_3__, stack1_5__);
    frame__.stack0_3__->multiplier = stack1_3__;
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->startleSound;
    stack0_5__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_6__);
    if (stack0_5__ != false) goto IL_0085;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->startleSound;
    frame__.stack1_2__ = frame__.local1__;
    stack1_5__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_5__);
IL_0085:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->Position;
    stack1_4__ = -1.5707964f;
    stack2_1__ = 8;
    stack3_0__ = NULL;
    Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(stack0_8__, stack1_4__, stack2_1__, (Monocle_ParticleType*)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Sprite;
    frame__.stack1_6__ = Scan_string1235__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->duration;
    stack4_0__ = 1;
    frame__.stack1_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, frame__.stack2_2__, stack3_3__, (bool)stack4_0__);
    frame__.stack0_0__->_tween_5__2 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_tween_5__2;
    frame__.stack1_8__ = frame__.CS___8__locals0;
    stack2_3__ = (intptr_t)Celeste_BirdNPC___c__DisplayClass38_0__Startle_b__0__Monocle_Tween;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_8__, stack2_3__);
    frame__.stack0_10__->OnUpdate = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = frame__.stack1_1__->_tween_5__2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    goto IL_00fd;
IL_00e6:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00fd:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_tween_5__2;
    stack0_5__ = frame__.stack0_10__->Active;
    if (stack0_5__ != false) goto IL_00e6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Startle>d__38.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Startle_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__Startle_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Startle>d__38.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__Startle_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<Startle>d__38.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__Startle_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__Startle_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__Startle_d__38_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__Startle_d__38, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__Startle_d__38_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__Startle_d__38, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__Startle_d__38_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__Startle_d__38_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__Startle_d__38, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__Startle_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__Startle_d__38, "Celeste.BirdNPC+<Startle>d__38", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__Startle_d__38), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__Startle_d__38, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__Startle_d__38, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC__Startle_d__38, System_Nullable_Vector2_, multiplier)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__Startle_d__38, startleSound)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__Startle_d__38, _tween_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__Startle_d__38, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__Startle_d__38, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__Startle_d__38, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<StartleAndFlyAway>d__30

extern /* public sealed */ void Celeste_BirdNPC__StartleAndFlyAway_d__30__ctor__System_Int32(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__StartleAndFlyAway_d__30_System_IDisposable_Dispose(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);
extern /* private sealed */ void Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<StartleAndFlyAway>d__30

///////////////////////////////////////
// [3] Celeste.BirdNPC.<StartleAndFlyAway>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__StartleAndFlyAway_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__StartleAndFlyAway_d__30* stack0_0__;
} Celeste_BirdNPC__StartleAndFlyAway_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__StartleAndFlyAway_d__30__ctor__System_Int32(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__StartleAndFlyAway_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<StartleAndFlyAway>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__StartleAndFlyAway_d__30_System_IDisposable_Dispose(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<StartleAndFlyAway>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__StartleAndFlyAway_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__StartleAndFlyAway_d__30* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    System_String* stack1_1__;
    Celeste_BirdNPC* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_BirdNPC* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_Session* stack2_2__;
    System_String* stack2_3__;
} Celeste_BirdNPC__StartleAndFlyAway_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__StartleAndFlyAway_d__30_MoveNext(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Vector2_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_4__;
    float stack2_5__;
    float stack3_0__;
    System_Nullable_Vector2_* stack4_0__;
    System_Nullable_Vector2_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__StartleAndFlyAway_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0087;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = *Celeste_BirdNPC_FlownFlag_REF__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->level;
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    frame__.stack2_3__ = frame__.stack2_2__->Level;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_3__);
    stack2_4__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_3__ = Scan_string1236__;
    stack3_0__ = 0.8f;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack4_1__ = local2__;
    frame__.stack1_3__ = Celeste_BirdNPC_Startle__System_String_System_Single_System_Nullable_Vector2_(frame__.stack1_2__, frame__.stack2_3__, stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_5__ = 1.0f;
    frame__.stack1_3__ = Celeste_BirdNPC_FlyAway__System_Single(frame__.stack1_2__, stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<StartleAndFlyAway>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__StartleAndFlyAway_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<StartleAndFlyAway>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<StartleAndFlyAway>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__StartleAndFlyAway_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__StartleAndFlyAway_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__StartleAndFlyAway_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__StartleAndFlyAway_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__StartleAndFlyAway_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__StartleAndFlyAway_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__StartleAndFlyAway_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__StartleAndFlyAway_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__StartleAndFlyAway_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__StartleAndFlyAway_d__30, "Celeste.BirdNPC+<StartleAndFlyAway>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__StartleAndFlyAway_d__30), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__StartleAndFlyAway_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__StartleAndFlyAway_d__30, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__StartleAndFlyAway_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__StartleAndFlyAway_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__StartleAndFlyAway_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<SuperWallJumpTutorial>d__35

extern /* public sealed */ void Celeste_BirdNPC__SuperWallJumpTutorial_d__35__ctor__System_Int32(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_IDisposable_Dispose(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);
extern /* private sealed */ void Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<SuperWallJumpTutorial>d__35

///////////////////////////////////////
// [3] Celeste.BirdNPC.<SuperWallJumpTutorial>d__35..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__SuperWallJumpTutorial_d__35__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack0_0__;
} Celeste_BirdNPC__SuperWallJumpTutorial_d__35__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__SuperWallJumpTutorial_d__35__ctor__System_Int32(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__SuperWallJumpTutorial_d__35__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<SuperWallJumpTutorial>d__35.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_IDisposable_Dispose(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<SuperWallJumpTutorial>d__35.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__SuperWallJumpTutorial_d__35_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_Player* entity;
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_BirdTutorialGui* stack0_4__;
    Monocle_Scene* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_BirdNPC* stack1_3__;
    Celeste_BirdTutorialGui* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack2_2__;
    Celeste_BirdTutorialGui* stack2_3__;
    Monocle_Atlas* stack3_1__;
    Monocle_MTexture* stack3_2__;
    System_String* stack4_0__;
    il2c_arraytype(System_Object)* stack4_2__;
    il2c_arraytype(System_Object)* stack5_0__;
    System_String* stack7_0__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack7_3__;
} Celeste_BirdNPC__SuperWallJumpTutorial_d__35_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__SuperWallJumpTutorial_d__35_MoveNext(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool caw = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_4__;
    float stack3_0__;
    bool stack3_3__;
    int32_t stack3_4__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    float stack7_1__;
    Microsoft_Xna_Framework_Vector2 stack7_2__;
    untyped_ptr stack8_0__;
    float stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__SuperWallJumpTutorial_d__35_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0061;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0119;
    if ((uint32_t)stack0_1__ == 3u) goto IL_014b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_019b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01e8;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0204;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0224;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0281;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0061:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    caw = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack4_0__ = Scan_string1237__;
    frame__.stack3_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_1__, frame__.stack4_0__);
    stack4_1__ = 2;
    frame__.stack4_2__ = il2c_new_array(System_Object, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 0;
    frame__.stack7_0__ = Scan_string1238__;
    stack8_0__ = NULL;
    frame__.stack7_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack7_0__, (Celeste_Language*)stack8_0__);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_0__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 1;
    stack7_1__ = 0.0f;
    stack8_1__ = -1.0f;
    memset(&stack7_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_2__, stack7_1__, stack8_1__);
    frame__.stack7_3__ = il2c_box(&stack7_2__, Microsoft_Xna_Framework_Vector2);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_3__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack1_4__, (Monocle_Entity*)frame__.stack1_3__, stack2_1__, (System_Object*)frame__.stack3_2__, frame__.stack4_2__);
    frame__.stack0_0__->_tut1_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack4_0__ = Scan_string1239__;
    frame__.stack3_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_1__, frame__.stack4_0__);
    stack4_1__ = 1;
    frame__.stack4_2__ = il2c_new_array(System_Object, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 0;
    frame__.stack7_0__ = Scan_string1232__;
    stack8_0__ = NULL;
    frame__.stack7_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack7_0__, (Celeste_Language*)stack8_0__);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_0__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack1_4__, (Monocle_Entity*)frame__.stack1_3__, stack2_1__, (System_Object*)frame__.stack3_2__, frame__.stack4_2__);
    frame__.stack0_0__->_tut2_5__3 = frame__.stack1_4__;
IL_00fd:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_tut1_5__2;
    stack3_3__ = caw;
    frame__.stack1_5__ = Celeste_BirdNPC_ShowTutorial__Celeste_BirdTutorialGui_System_Boolean(frame__.stack1_3__, frame__.stack2_3__, stack3_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0119:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_6__ = Scan_string1240__;
    stack2_4__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    frame__.stack1_4__ = frame__.stack1_8__->_tut2_5__3;
    frame__.stack0_2__->gui = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->gui;
    stack1_0__ = 1;
    frame__.stack0_4__->Open = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->gui;
    stack1_1__ = 1.0f;
    frame__.stack0_4__->Scale = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->gui;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_019b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_tut1_5__2;
    stack1_0__ = 0;
    frame__.stack0_4__->Open = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_tut1_5__2;
    stack1_1__ = 0.0f;
    frame__.stack0_4__->Scale = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_8__ = this__;
    frame__.stack1_4__ = frame__.stack1_8__->_tut1_5__2;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_BirdNPC_HideTutorial(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0204:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0224:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    caw = (bool)stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_00fd;
    frame__.stack0_7__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_7__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    if (!(stack0_8__ <= stack1_1__)) goto IL_00fd;
    frame__.stack0_7__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_7__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 144.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_8__ > stack1_1__)) goto IL_00fd;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0281:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<SuperWallJumpTutorial>d__35.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<SuperWallJumpTutorial>d__35.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<SuperWallJumpTutorial>d__35.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__SuperWallJumpTutorial_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__SuperWallJumpTutorial_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__SuperWallJumpTutorial_d__35_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__SuperWallJumpTutorial_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, "Celeste.BirdNPC+<SuperWallJumpTutorial>d__35", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__SuperWallJumpTutorial_d__35), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, _tut1_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, _tut2_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__SuperWallJumpTutorial_d__35, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41

extern /* public sealed */ void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41__ctor__System_Int32(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_IDisposable_Dispose(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);
extern /* private sealed */ void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitForLightningOffRoutine_d__41__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack0_0__;
} Celeste_BirdNPC__WaitForLightningOffRoutine_d__41__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41__ctor__System_Int32(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_IDisposable_Dispose(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_EntityList* stack0_5__;
    Celeste_Lightning* stack0_6__;
    System_String* stack1_1__;
    Celeste_BirdNPC* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_Level* stack1_7__;
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack1_10__;
    Celeste_BirdNPC* stack2_2__;
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack2_5__;
} Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_MoveNext(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_0__;
    float stack1_2__;
    Celeste_Facings stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack1_9__;
    untyped_ptr stack1_11__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_Facings stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0055;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0095;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0152;
    if ((uint32_t)stack0_1__ == 4u) goto IL_020d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string1217__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_005c;
IL_0045:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0055:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Entities(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_EntityList_FindFirst_Lightning_(frame__.stack0_5__);
    if (frame__.stack0_6__ != NULL) goto IL_0045;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->WaitForLightningPostDelay;
    stack1_2__ = 0.0f;
    if (!(stack0_7__ > stack1_2__)) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_2__ = frame__.stack1_3__->WaitForLightningPostDelay;
    frame__.stack1_4__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_009c:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->FlyAwayUp;
    if (stack0_8__ != false) goto IL_016f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string1218__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = frame__.stack1_3__->Facing;
    stack2_0__ = 20;
    stack1_0__ = stack1_5__ * stack2_0__;
    stack1_2__ = (float)stack1_0__;
    stack2_1__ = -10.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__);
    frame__.stack0_0__->_speed_5__2 = stack1_6__;
IL_00d3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_9__);
    stack1_2__ = (float)stack1_0__;
    if (!(stack0_7__ > stack1_2__)) goto IL_015e;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    stack1_6__ = frame__.stack1_10__->_speed_5__2;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = frame__.stack2_2__->Facing;
    stack3_0__ = 140;
    stack2_0__ = stack2_3__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = -10.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_1__);
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    frame__.stack0_0__->_speed_5__2 = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack2_5__ = this__;
    stack2_4__ = frame__.stack2_5__->_speed_5__2;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    frame__.stack0_2__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0152:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00d3;
IL_015e:
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->_speed_5__2;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    goto IL_0225;
IL_016f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string1241__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_1__ = -32.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_2__, stack2_1__);
    frame__.stack0_0__->_speed_5__2 = stack1_6__;
IL_0196:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_9__);
    stack1_2__ = (float)stack1_0__;
    if (!(stack0_7__ > stack1_2__)) goto IL_0219;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = this__;
    stack1_6__ = frame__.stack1_10__->_speed_5__2;
    stack2_1__ = 0.0f;
    stack3_1__ = -100.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_1__);
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    frame__.stack0_0__->_speed_5__2 = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_6__ = frame__.stack1_3__->Position;
    frame__.stack2_5__ = this__;
    stack2_4__ = frame__.stack2_5__->_speed_5__2;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    frame__.stack0_2__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_020d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0196;
IL_0219:
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->_speed_5__2;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_0225:
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitForLightningOffRoutine>d__41.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__WaitForLightningOffRoutine_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, "Celeste.BirdNPC+<WaitForLightningOffRoutine>d__41", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, Microsoft_Xna_Framework_Vector2, _speed_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__WaitForLightningOffRoutine_d__41, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdNPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdNPC.<WaitRoutine>d__37

extern /* public sealed */ void Celeste_BirdNPC__WaitRoutine_d__37__ctor__System_Int32(Celeste_BirdNPC__WaitRoutine_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdNPC__WaitRoutine_d__37_System_IDisposable_Dispose(Celeste_BirdNPC__WaitRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__WaitRoutine_d__37* this__);
extern /* private sealed */ void Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__WaitRoutine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__WaitRoutine_d__37* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdNPC.<WaitRoutine>d__37

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitRoutine>d__37..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitRoutine_d__37__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitRoutine_d__37* stack0_0__;
} Celeste_BirdNPC__WaitRoutine_d__37__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__WaitRoutine_d__37__ctor__System_Int32(Celeste_BirdNPC__WaitRoutine_d__37* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitRoutine_d__37__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdNPC.<WaitRoutine>d__37.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__WaitRoutine_d__37_System_IDisposable_Dispose(Celeste_BirdNPC__WaitRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitRoutine>d__37.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitRoutine_d__37_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC* local1__;
    Celeste_Player* entity;
    Celeste_Player* entity2;
    Celeste_BirdNPC__WaitRoutine_d__37* stack0_0__;
    Celeste_BirdNPC* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_BirdNPC* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
} Celeste_BirdNPC__WaitRoutine_d__37_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdNPC__WaitRoutine_d__37_MoveNext(Celeste_BirdNPC__WaitRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitRoutine_d__37_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0070;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0094;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00e2;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0106;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0077;
IL_0033:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0060;
    frame__.stack0_6__ = frame__.entity;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack0_7__ = stack0_7__ - stack1_3__;
    stack0_7__ = System_Math_Abs__System_Single(stack0_7__);
    stack1_3__ = 120.0f;
    if (stack0_7__ < stack1_3__) goto IL_007f;
IL_0060:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0070:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0077:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->AutoFly;
    if (stack0_3__ == false) goto IL_0033;
IL_007f:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_BirdNPC_Caw(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00e9;
IL_009d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity2 = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity2;
    if (frame__.stack0_6__ == NULL) goto IL_00d2;
    frame__.stack0_6__ = frame__.entity2;
    stack0_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_5__);
    val = stack0_8__;
    stack0_9__ = &val;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_Length(stack0_9__);
    stack1_3__ = 32.0f;
    if (stack0_7__ < stack1_3__) goto IL_00f1;
IL_00d2:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e9:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->AutoFly;
    if (stack0_3__ == false) goto IL_009d;
IL_00f1:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0106:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitRoutine>d__37.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitRoutine_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdNPC__WaitRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitRoutine>d__37.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_Reset(Celeste_BirdNPC__WaitRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdNPC.<WaitRoutine>d__37.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdNPC__WaitRoutine_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_get_Current(Celeste_BirdNPC__WaitRoutine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdNPC__WaitRoutine_d__37_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__WaitRoutine_d__37, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdNPC__WaitRoutine_d__37_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__WaitRoutine_d__37, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdNPC__WaitRoutine_d__37_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdNPC__WaitRoutine_d__37, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdNPC__WaitRoutine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdNPC__WaitRoutine_d__37, "Celeste.BirdNPC+<WaitRoutine>d__37", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdNPC__WaitRoutine_d__37), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__WaitRoutine_d__37, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdNPC__WaitRoutine_d__37, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__WaitRoutine_d__37, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__WaitRoutine_d__37, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdNPC__WaitRoutine_d__37, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
