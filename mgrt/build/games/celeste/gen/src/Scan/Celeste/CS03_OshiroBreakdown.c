// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroBreakdown

extern int32_t* Celeste_CS03_OshiroBreakdown_PlayerWalkTo_HANDLER__(void);
/* private const */ #define Celeste_CS03_OshiroBreakdown_PlayerWalkTo_REF__ (Celeste_CS03_OshiroBreakdown_PlayerWalkTo_HANDLER__())

extern int32_t* Celeste_CS03_OshiroBreakdown_DustAmountA_HANDLER__(void);
/* private const */ #define Celeste_CS03_OshiroBreakdown_DustAmountA_REF__ (Celeste_CS03_OshiroBreakdown_DustAmountA_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_Cutscene__Celeste_Level(Celeste_CS03_OshiroBreakdown* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_PanCamera__System_Single(Celeste_CS03_OshiroBreakdown* this__, float to);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_WalkLeft(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_WalkRight(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_CreateDustA(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_CreateDustB(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2(Celeste_CS03_OshiroBreakdown* this__, Celeste_DustStaticSpinner* creature, Microsoft_Xna_Framework_Vector2 to);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_OshiroBreakdown_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_OshiroBreakdown_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS03_OshiroBreakdown_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_CS03_OshiroBreakdown_PlayerWalkTo = 0;
static int32_t Celeste_CS03_OshiroBreakdown_DustAmountA = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_OshiroBreakdown__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_OshiroBreakdown_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_OshiroBreakdown_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS03_OshiroBreakdown_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroBreakdown_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroBreakdown__TryIntialize__();
    }
    return &Celeste_CS03_OshiroBreakdown_STATIC_FIELDS__.Flag;
}

int32_t* Celeste_CS03_OshiroBreakdown_PlayerWalkTo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroBreakdown_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroBreakdown__TryIntialize__();
    }
    return &Celeste_CS03_OshiroBreakdown_PlayerWalkTo;
}

int32_t* Celeste_CS03_OshiroBreakdown_DustAmountA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroBreakdown_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroBreakdown__TryIntialize__();
    }
    return &Celeste_CS03_OshiroBreakdown_DustAmountA;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown..ctor(Celeste.Player,Celeste.NPC)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__ctor__Celeste_Player_Celeste_NPC_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* stack0_0__;
    System_Collections_Generic_List_DustStaticSpinner_* stack1_0__;
    System_Collections_Generic_List_Vector2_* stack1_1__;
    Celeste_NPC* stack1_3__;
    Celeste_Player* stack1_4__;
} Celeste_CS03_OshiroBreakdown__ctor__Celeste_Player_Celeste_NPC_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__ctor__Celeste_Player_Celeste_NPC(Celeste_CS03_OshiroBreakdown* this__, Celeste_Player* player, Celeste_NPC* oshiro)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__ctor__Celeste_Player_Celeste_NPC_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustStaticSpinner_);
    System_Collections_Generic_List_DustStaticSpinner___ctor(frame__.stack1_0__);
    frame__.stack0_0__->creatures = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_1__);
    frame__.stack0_0__->creatureHomes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = oshiro;
    frame__.stack0_0__->oshiro = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = player;
    frame__.stack0_0__->player = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = oshiro;
    stack1_5__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->origin = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroBreakdown.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS03_OshiroBreakdown_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown_OnBegin__Celeste_Level(Celeste_CS03_OshiroBreakdown* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS03_OshiroBreakdown_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10* stack0_1__;
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10* stack1_0__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS03_OshiroBreakdown_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_Cutscene__Celeste_Level(Celeste_CS03_OshiroBreakdown* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown__Cutscene_d__10);
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroBreakdown__Cutscene_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.PanCamera(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_PanCamera__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack0_1__;
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack1_0__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
} Celeste_CS03_OshiroBreakdown_PanCamera__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_PanCamera__System_Single(Celeste_CS03_OshiroBreakdown* this__, float to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_PanCamera__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown__PanCamera_d__11);
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroBreakdown__PanCamera_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.WalkLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_WalkLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* stack0_1__;
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* stack1_0__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
} Celeste_CS03_OshiroBreakdown_WalkLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_WalkLeft(Celeste_CS03_OshiroBreakdown* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_WalkLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12);
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.WalkRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_WalkRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13* stack0_1__;
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13* stack1_0__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
} Celeste_CS03_OshiroBreakdown_WalkRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_WalkRight(Celeste_CS03_OshiroBreakdown* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_WalkRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown__WalkRight_d__13);
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroBreakdown__WalkRight_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.CreateDustA()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_CreateDustA_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack0_1__;
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack1_0__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
} Celeste_CS03_OshiroBreakdown_CreateDustA_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_CreateDustA(Celeste_CS03_OshiroBreakdown* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_CreateDustA_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14);
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.CreateDustB()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_CreateDustB_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack0_1__;
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack1_0__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
} Celeste_CS03_OshiroBreakdown_CreateDustB_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_CreateDustB(Celeste_CS03_OshiroBreakdown* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_CreateDustB_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15);
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.MoveDust(Celeste.DustStaticSpinner,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack0_1__;
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack1_0__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
    Celeste_DustStaticSpinner* stack2_1__;
} Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2(Celeste_CS03_OshiroBreakdown* this__, Celeste_DustStaticSpinner* creature, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown__MoveDust_d__16);
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = creature;
    frame__.stack1_0__->creature = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = to;
    frame__.stack1_0__->to = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroBreakdown__MoveDust_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroBreakdown.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Celeste_Session* stack0_6__;
    System_Collections_Generic_List_DustStaticSpinner_* stack0_8__;
    Celeste_DustStaticSpinner* stack0_9__;
    Celeste_Level* stack1_1__;
    Celeste_CS03_OshiroBreakdown* stack1_5__;
    Celeste_Player* stack1_6__;
    Celeste_NPC* stack1_8__;
    System_String* stack1_9__;
    System_Collections_Generic_List_DustStaticSpinner_* stack1_10__;
    System_Collections_Generic_List_Vector2_* stack1_11__;
} Celeste_CS03_OshiroBreakdown_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown_OnEnd__Celeste_Level(Celeste_CS03_OshiroBreakdown* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float local1__ = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_2__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->WasSkipped;
    if (stack0_3__ == false) goto IL_00cc;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 200;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_4__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_4__);
    goto IL_0068;
IL_004f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack1_6__ = frame__.stack0_1__;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    local1__ = stack1_4__;
    stack1_4__ = local1__;
    stack2_1__ = 1.0f;
    stack1_4__ = stack1_4__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_4__);
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    stack0_3__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_1__, stack1_0__);
    if (stack0_3__ == false) goto IL_004f;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_00be;
IL_007a:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->creatures;
    stack1_0__ = i;
    frame__.stack0_9__ = System_Collections_Generic_List_DustStaticSpinner__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    Celeste_DustStaticSpinner_ForceInstantiate(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->creatures;
    stack1_0__ = i;
    frame__.stack0_9__ = System_Collections_Generic_List_DustStaticSpinner__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    stack1_0__ = 1;
    frame__.stack0_9__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->creatures;
    stack1_0__ = i;
    frame__.stack0_9__ = System_Collections_Generic_List_DustStaticSpinner__get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack1_5__ = this__;
    frame__.stack1_11__ = frame__.stack1_5__->creatureHomes;
    stack2_0__ = i;
    stack1_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_11__, stack2_0__);
    frame__.stack0_9__->Position = stack1_7__;
    stack0_7__ = i;
    stack1_0__ = 1;
    stack0_7__ = stack0_7__ + stack1_0__;
    i = stack0_7__;
IL_00be:
    stack0_7__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_10__ = frame__.stack1_5__->creatures;
    stack1_0__ = System_Collections_Generic_List_DustStaticSpinner__get_Count(frame__.stack1_10__);
    if (stack0_7__ < stack1_0__) goto IL_007a;
IL_00cc:
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->player;
    stack1_7__ = Celeste_Player_get_CameraTarget(frame__.stack1_6__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_7__);
    frame__.stack0_4__ = level;
    frame__.stack1_5__ = this__;
    frame__.stack1_8__ = frame__.stack1_5__->oshiro;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_4__ = level;
    frame__.stack0_6__ = frame__.stack0_4__->Session;
    frame__.stack1_9__ = Scan_string1436__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_9__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_OshiroBreakdown_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroBreakdown_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroBreakdown_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown, "Celeste.CS03_OshiroBreakdown", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown), Celeste_CutsceneEntity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown, creatures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown, creatureHomes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroBreakdown, Microsoft_Xna_Framework_Vector2, origin)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustA_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack0_0__;
} Celeste_CS03_OshiroBreakdown__CreateDustA_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* local1__;
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_OshiroSprite* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Level* stack0_10__;
    Celeste_CS03_OshiroBreakdown* stack1_1__;
    Celeste_NPC* stack1_2__;
    Celeste_SoundSource* stack1_4__;
    System_String* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    System_Random* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    System_String* stack2_0__;
    Celeste_CS03_OshiroBreakdown* stack2_2__;
    System_Collections_Generic_List_DustStaticSpinner_* stack2_3__;
    Celeste_DustStaticSpinner* stack2_4__;
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack3_1__;
    Celeste_CS03_OshiroBreakdown* stack3_2__;
    System_Collections_Generic_List_Vector2_* stack3_3__;
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack4_0__;
} Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_MoveNext(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    int32_t stack2_1__;
    float stack2_5__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_014d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_016f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01ab;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_0__ = Scan_string1437__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack1_4__, stack1_3__, frame__.stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_OshiroSprite);
    stack1_0__ = 0;
    frame__.stack0_5__->AllowSpriteChanges = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_5__ = Scan_string1372__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_5__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_6__ = Scan_string1438__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
    stack0_8__ = 0.5f;
    stack1_6__ = 0.5f;
    memset(&stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_9__, stack0_8__, stack1_6__);
    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(stack0_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_0186;
IL_00ab:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->creatures;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_i_5__2;
    frame__.stack2_4__ = System_Collections_Generic_List_DustStaticSpinner__get_Item__System_Int32(frame__.stack2_3__, stack3_0__);
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->creatureHomes;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_i_5__2;
    stack3_4__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack3_3__, stack4_1__);
    frame__.stack1_8__ = Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, frame__.stack2_4__, stack3_4__);
    stack2_1__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    stack0_8__ = 0.1f;
    frame__.stack1_10__ = *Monocle_Calc_Random_REF__;
    stack2_5__ = 0.1f;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_10__, stack2_5__);
    stack0_8__ = stack0_8__ + stack1_6__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_8__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ % stack1_0__;
    if (stack0_1__ != 0) goto IL_0156;
    stack0_8__ = 0.1f;
    frame__.stack1_10__ = *Monocle_Calc_Random_REF__;
    stack2_5__ = 0.1f;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_10__, stack2_5__);
    stack0_8__ = stack0_8__ + stack1_6__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_6__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.4f;
    frame__.stack1_11__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0176;
IL_0156:
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.1f;
    frame__.stack1_12__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0176:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_0186:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 4;
    if (stack0_1__ < stack1_0__) goto IL_00ab;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ab:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, "Celeste.CS03_OshiroBreakdown+<CreateDustA>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustB_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack0_0__;
} Celeste_CS03_OshiroBreakdown__CreateDustB_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* local1__;
    Celeste_Player* obj;
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack0_2__;
    Celeste_Player* stack0_4__;
    Celeste_Level* stack0_5__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_NPC* stack0_9__;
    Monocle_Sprite* stack0_10__;
    Celeste_CS03_OshiroBreakdown* stack1_1__;
    Celeste_NPC* stack1_2__;
    Celeste_SoundSource* stack1_4__;
    System_Collections_Generic_List_DustStaticSpinner_* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_Level* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    Celeste_Player* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    System_String* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Monocle_Coroutine* stack1_15__;
    System_Random* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_19__;
    System_String* stack2_0__;
    Celeste_CS03_OshiroBreakdown* stack2_4__;
    System_Collections_Generic_List_DustStaticSpinner_* stack2_5__;
    Celeste_DustStaticSpinner* stack2_6__;
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack3_1__;
    Celeste_CS03_OshiroBreakdown* stack3_2__;
    System_Collections_Generic_List_Vector2_* stack3_3__;
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack4_1__;
} Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_MoveNext(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    untyped_ptr stack1_18__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 34 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0110;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0132;
    if ((uint32_t)stack0_1__ == 3u) goto IL_017a;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01a3;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01d5;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0218;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0238;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0285;
    if ((uint32_t)stack0_1__ == 9u) goto IL_02c0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_0__ = Scan_string1439__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack1_4__, stack1_3__, frame__.stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_014b;
IL_006c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_4__ = frame__.local1__;
    frame__.stack2_5__ = frame__.stack2_4__->creatures;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_i_5__2;
    frame__.stack2_6__ = System_Collections_Generic_List_DustStaticSpinner__get_Item__System_Int32(frame__.stack2_5__, stack3_0__);
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->creatureHomes;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_i_5__2;
    stack3_4__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack3_3__, stack4_2__);
    frame__.stack1_9__ = Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, frame__.stack2_6__, stack3_4__);
    stack2_1__ = 1;
    frame__.stack1_15__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_15__, frame__.stack1_9__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_15__);
    stack0_3__ = 0.1f;
    frame__.stack1_16__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.1f;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_16__, stack2_2__);
    stack0_3__ = stack0_3__ + stack1_6__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_5__, stack1_6__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ % stack1_0__;
    if (stack0_1__ != 0) goto IL_0119;
    stack0_3__ = 0.1f;
    frame__.stack1_16__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.1f;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_16__, stack2_2__);
    stack0_3__ = stack0_3__ + stack1_6__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.4f;
    frame__.stack1_17__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0110:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0139;
IL_0119:
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.1f;
    frame__.stack1_19__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0132:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0139:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local4__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local4__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_014b:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->creatures;
    stack1_0__ = System_Collections_Generic_List_DustStaticSpinner__get_Count(frame__.stack1_5__);
    if (stack0_1__ < stack1_0__) goto IL_006c;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01aa;
IL_0183:
    stack0_3__ = Celeste_Distort_get_Anxiety();
    stack1_6__ = Monocle_Engine_get_DeltaTime();
    stack0_3__ = stack0_3__ - stack1_6__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01aa:
    stack0_3__ = Celeste_Distort_get_Anxiety();
    stack1_6__ = 0.0f;
    if (stack0_3__ > stack1_6__) goto IL_0183;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack2_2__ = 0.5f;
    frame__.stack1_9__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_8__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.obj = frame__.stack0_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.obj;
    stack2_3__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_3__);
    stack3_0__ = 200;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_9__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_10__, stack2_1__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0218:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_11__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0238:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_7__ = Scan_string1417__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->oshiro;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    frame__.stack1_12__ = Scan_string1418__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_12__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.7f;
    frame__.stack1_13__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0285:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->oshiro;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack0_11__ = &frame__.stack0_10__->Scale;
    stack1_6__ = 1.0f;
    stack0_11__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_14__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02c0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, "Celeste.CS03_OshiroBreakdown+<CreateDustB>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<Cutscene>d__10

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__Cutscene_d__10__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown.<Cutscene>d__10

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<Cutscene>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__Cutscene_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10* stack0_0__;
} Celeste_CS03_OshiroBreakdown__Cutscene_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__Cutscene_d__10__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__Cutscene_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroBreakdown.<Cutscene>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<Cutscene>d__10.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* local1__;
    Celeste_CS03_OshiroBreakdown* cS03_OshiroBreakdown;
    Celeste_NPC* nPC;
    Celeste_DustStaticSpinner* item;
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack0_2__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_EntityList* stack0_7__;
    System_Collections_Generic_List_DustStaticSpinner_* stack0_8__;
    Celeste_NPC* stack0_10__;
    Celeste_DustStaticSpinner* stack0_12__;
    System_Collections_Generic_List_Vector2_* stack0_16__;
    Celeste_CS03_OshiroBreakdown* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    System_Collections_Generic_List_DustStaticSpinner_* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_Level* stack1_8__;
    System_String* stack1_9__;
    Celeste_NPC* stack1_10__;
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10* stack1_11__;
    Celeste_SoundSource* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Celeste_DustStaticSpinner* stack1_16__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
    Celeste_Player* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_CS03_OshiroBreakdown* stack3_3__;
    Celeste_NPC* stack3_4__;
    Celeste_CS03_OshiroBreakdown* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_DustStaticSpinner__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_DustStaticSpinner__Enumerator* stack0_9___value_ptr__;
} Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_DustStaticSpinner__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Nullable_Int32_ local8__;
    memset((void*)&local8__, 0x00, sizeof local8__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_DustStaticSpinner__Enumerator* stack0_3__;
    System_Collections_Generic_List_DustStaticSpinner__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    bool stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    Microsoft_Xna_Framework_Vector2* stack0_14__;
    float stack0_15__;
    Microsoft_Xna_Framework_Rectangle stack0_17__;
    int32_t stack1_0__;
    float stack1_6__;
    Microsoft_Xna_Framework_Rectangle stack1_12__;
    Microsoft_Xna_Framework_Vector2 stack1_15__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Rectangle* stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    System_Nullable_Int32_* stack4_2__;
    System_Nullable_Int32_ stack4_3__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 35, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_DustStaticSpinner__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DustStaticSpinner__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0145;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0165;
    if ((uint32_t)stack0_1__ == 3u) goto IL_019f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0201;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0284;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02b0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_5__->Locked = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 64.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_6__);
    frame__.stack0_8__ = Monocle_EntityList_FindAll_DustStaticSpinner_(frame__.stack0_7__);
    frame__.stack1_5__ = frame__.stack0_8__;
    Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner_(frame__.stack1_5__);
    stack0_9__ = System_Collections_Generic_List_DustStaticSpinner__GetEnumerator(frame__.stack0_8__);
    local5__ = stack0_9__;
    il2c_try(nest0, Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext_ExceptionFilter0__)
    {
        goto IL_0101;
    IL_00aa:
        stack0_3__ = &local5__;
        frame__.stack0_12__ = System_Collections_Generic_List_DustStaticSpinner__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.item;
        stack0_13__ = frame__.stack0_12__->Position;
        frame__.stack1_1__ = frame__.local1__;
        frame__.stack1_10__ = frame__.stack1_1__->oshiro;
        stack1_15__ = frame__.stack1_10__->Position;
        stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_15__);
        val = stack0_13__;
        stack0_14__ = &val;
        stack0_15__ = Microsoft_Xna_Framework_Vector2_Length(stack0_14__);
        stack1_6__ = 128.0f;
        if (!(stack0_15__ < stack1_6__)) goto IL_0101;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_8__ = frame__.stack0_2__->creatures;
        frame__.stack1_16__ = frame__.item;
        System_Collections_Generic_List_DustStaticSpinner__Add__Celeste_DustStaticSpinner(frame__.stack0_8__, frame__.stack1_16__);
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_16__ = frame__.stack0_2__->creatureHomes;
        frame__.stack1_16__ = frame__.item;
        stack1_15__ = frame__.stack1_16__->Position;
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_16__, stack1_15__);
        frame__.stack0_12__ = frame__.item;
        stack1_0__ = 0;
        frame__.stack0_12__->Visible = (bool)stack1_0__;
    IL_0101:
        stack0_3__ = &local5__;
        stack0_11__ = System_Collections_Generic_List_DustStaticSpinner__Enumerator_MoveNext(stack0_3__);
        if (stack0_11__ != false) goto IL_00aa;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local5__;
        System_Collections_Generic_List_DustStaticSpinner__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_011a);
    }
    il2c_end_try(nest0);
IL_011a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.cS03_OshiroBreakdown = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack0_17__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_17__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.cS03_OshiroBreakdown;
    stack2_6__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_6__);
    stack2_2__ = (float)stack2_3__;
    frame__.stack1_3__ = Celeste_CS03_OshiroBreakdown_PanCamera__System_Single(frame__.stack1_1__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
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
    stack1_6__ = 0.2f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0165:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack2_2__ = 100.0f;
    stack3_0__ = 120.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_8__, stack2_4__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_019f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = Scan_string1440__;
    stack2_3__ = 4;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroBreakdown_WalkLeft;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroBreakdown_WalkRight;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_1__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroBreakdown_CreateDustA;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_1__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroBreakdown_CreateDustB;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_9__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0201:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_1__->oshiro;
    frame__.nPC = frame__.stack1_10__;
    frame__.stack1_11__ = this__;
    frame__.stack1_8__ = frame__.stack1_11__->level;
    stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_12__;
    frame__.stack1_10__ = frame__.nPC;
    stack2_6__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_6__);
    stack3_1__ = 64;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack2_2__ = (float)stack2_3__;
    frame__.stack3_3__ = frame__.local1__;
    frame__.stack3_4__ = frame__.stack3_3__->oshiro;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_4__);
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_1__ = 0;
    stack4_2__ = &local8__;
    memset(stack4_2__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_3__ = local8__;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_10__, stack2_4__, (bool)stack3_1__, stack4_3__, (bool)stack5_0__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->oshiro;
    frame__.stack1_9__ = Scan_string1441__;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_13__, frame__.stack1_9__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_10__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.25f;
    frame__.stack1_14__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0284:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_4__ = Celeste_Player_get_CameraTarget(frame__.stack2_1__);
    stack2_2__ = stack2_4__.X;
    frame__.stack1_3__ = Celeste_CS03_OshiroBreakdown_PanCamera__System_Single(frame__.stack1_1__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_11__ = this__;
    frame__.stack1_8__ = frame__.stack1_11__->level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_8__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<Cutscene>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<Cutscene>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<Cutscene>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, "Celeste.CS03_OshiroBreakdown+<Cutscene>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown__Cutscene_d__10), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__Cutscene_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<MoveDust>d__16

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__MoveDust_d__16__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown.<MoveDust>d__16

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<MoveDust>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__MoveDust_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack0_0__;
} Celeste_CS03_OshiroBreakdown__MoveDust_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__MoveDust_d__16__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__MoveDust_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroBreakdown.<MoveDust>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<MoveDust>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__MoveDust_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* local1__;
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack0_2__;
    Celeste_NPC* stack0_3__;
    Celeste_DustStaticSpinner* stack0_5__;
    Celeste_DustGraphic* stack0_6__;
    Monocle_Scene* stack0_7__;
    Celeste_Level* stack0_9__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack1_4__;
    Monocle_ParticleType* stack1_6__;
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack2_1__;
    Monocle_Ease_Easer* stack2_3__;
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack3_0__;
    Celeste_DustStaticSpinner* stack3_3__;
    System_Random* stack6_0__;
} Celeste_CS03_OshiroBreakdown__MoveDust_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroBreakdown__MoveDust_d__16_MoveNext(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__)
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
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    bool stack0_8__;
    float stack0_11__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Monocle_SimpleCurve stack1_3__;
    Monocle_SimpleCurve* stack1_5__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;
    float stack6_1__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__MoveDust_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if (stack0_1__ == stack1_0__) goto IL_00ad;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    stack0_4__ = frame__.stack0_3__->Position;
    stack1_1__ = 0.0f;
    stack2_0__ = -12.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->to;
    stack4_0__ = val;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    stack4_1__ = 2.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = -30.0f;
    frame__.stack6_0__ = *Monocle_Calc_Random_REF__;
    stack7_0__ = 60.0f;
    stack6_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack6_0__, stack7_0__);
    stack5_0__ = stack5_0__ + stack6_1__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    memset(&stack1_3__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_3__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_0__->_curve_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_1__;
    goto IL_015c;
IL_009d:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ad:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->creature;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    stack1_1__ = 0.5f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_p_5__3;
    stack3_2__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_6__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->creature;
    frame__.stack1_4__ = this__;
    stack1_5__ = &frame__.stack1_4__->_curve_5__2;
    frame__.stack2_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->_p_5__3;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_3__, stack3_2__);
    stack1_2__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_5__, stack2_0__);
    frame__.stack0_5__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->creature;
    stack1_0__ = 1;
    frame__.stack0_5__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = 0.02f;
    stack0_8__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_7__, stack1_1__);
    if (stack0_8__ == false) goto IL_014a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_10__ = frame__.stack0_9__->ParticlesBG;
    frame__.stack1_6__ = *Celeste_DustStaticSpinner_P_Move_REF__;
    stack2_4__ = 1;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->creature;
    stack3_1__ = frame__.stack3_3__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, frame__.stack1_6__, stack2_4__, stack3_1__, stack4_0__);
IL_014a:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_1__;
IL_015c:
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_p_5__3;
    stack1_1__ = 1.0f;
    if (stack0_11__ < stack1_1__) goto IL_009d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<MoveDust>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<MoveDust>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<MoveDust>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroBreakdown__MoveDust_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, "Celeste.CS03_OshiroBreakdown+<MoveDust>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown__MoveDust_d__16), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, creature)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, Monocle_SimpleCurve, _curve_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<PanCamera>d__11

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__PanCamera_d__11__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown.<PanCamera>d__11

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<PanCamera>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__PanCamera_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack0_0__;
} Celeste_CS03_OshiroBreakdown__PanCamera_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__PanCamera_d__11__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__PanCamera_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroBreakdown.<PanCamera>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<PanCamera>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__PanCamera_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* local1__;
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Celeste_CS03_OshiroBreakdown* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack1_5__;
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack2_1__;
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack4_0__;
} Celeste_CS03_OshiroBreakdown__PanCamera_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroBreakdown__PanCamera_d__11_MoveNext(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__PanCamera_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0086;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_4__ = Monocle_Camera_get_X(frame__.stack1_3__);
    frame__.stack0_0__->_from_5__2 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
    goto IL_009f;
IL_0041:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_from_5__2;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_from_5__2;
    stack2_0__ = stack2_0__ - stack3_1__;
    frame__.stack3_2__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__3;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_4__ = stack1_4__ + stack2_0__;
    Monocle_Camera_set_X__System_Single(frame__.stack0_5__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0086:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
IL_009f:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_4__ = 1.0f;
    if (stack0_3__ < stack1_4__) goto IL_0041;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<PanCamera>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<PanCamera>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<PanCamera>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroBreakdown__PanCamera_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, "Celeste.CS03_OshiroBreakdown+<PanCamera>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown__PanCamera_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__PanCamera_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkLeft_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* stack0_0__;
} Celeste_CS03_OshiroBreakdown__WalkLeft_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* local1__;
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_OshiroSprite* stack0_5__;
    Celeste_CS03_OshiroBreakdown* stack1_1__;
    Celeste_NPC* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
} Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_MoveNext(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    System_Nullable_Int32_* stack4_1__;
    System_Nullable_Int32_ stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0073;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_OshiroSprite);
    stack1_0__ = 0;
    frame__.stack0_5__->AllowSpriteChanges = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->origin;
    stack3_0__ = -24.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack3_2__ = 0;
    stack4_1__ = &local2__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local2__;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_2__, stack2_1__, (bool)stack3_2__, stack4_2__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0073:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_OshiroSprite);
    stack1_0__ = 1;
    frame__.stack0_5__->AllowSpriteChanges = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, "Celeste.CS03_OshiroBreakdown+<WalkLeft>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroBreakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<WalkRight>d__13

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__WalkRight_d__13__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroBreakdown.<WalkRight>d__13

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkRight>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkRight_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13* stack0_0__;
} Celeste_CS03_OshiroBreakdown__WalkRight_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__WalkRight_d__13__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkRight_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroBreakdown.<WalkRight>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkRight>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkRight_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown* local1__;
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13* stack0_0__;
    Celeste_CS03_OshiroBreakdown* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_OshiroSprite* stack0_5__;
    Celeste_CS03_OshiroBreakdown* stack1_1__;
    Celeste_NPC* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS03_OshiroBreakdown* stack2_0__;
} Celeste_CS03_OshiroBreakdown__WalkRight_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroBreakdown__WalkRight_d__13_MoveNext(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    System_Nullable_Int32_* stack4_1__;
    System_Nullable_Int32_ stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkRight_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0073;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_OshiroSprite);
    stack1_0__ = 0;
    frame__.stack0_5__->AllowSpriteChanges = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->origin;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack3_2__ = 0;
    stack4_1__ = &local2__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local2__;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_2__, stack2_1__, (bool)stack3_2__, stack4_2__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0073:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_OshiroSprite);
    stack1_0__ = 1;
    frame__.stack0_5__->AllowSpriteChanges = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkRight>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkRight>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroBreakdown.<WalkRight>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroBreakdown__WalkRight_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, "Celeste.CS03_OshiroBreakdown+<WalkRight>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroBreakdown__WalkRight_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroBreakdown__WalkRight_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
