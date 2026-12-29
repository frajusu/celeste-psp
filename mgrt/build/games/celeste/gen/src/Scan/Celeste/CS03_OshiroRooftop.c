// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroRooftop

extern float* Celeste_CS03_OshiroRooftop_playerEndPosition_HANDLER__(void);
/* private const */ #define Celeste_CS03_OshiroRooftop_playerEndPosition_REF__ (Celeste_CS03_OshiroRooftop_playerEndPosition_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_Cutscene__Celeste_Level(Celeste_CS03_OshiroRooftop* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_MaddyWalkAway(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_MaddyTurnAround(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_EnterOshiro(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_OshiroGetsAngry(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_OshiroTransform(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_AnxietyAndCameraOut(Celeste_CS03_OshiroRooftop* this__);
extern /* private */ void Celeste_CS03_OshiroRooftop_SetChaseMusic(Celeste_CS03_OshiroRooftop* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_OshiroRooftop_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_OshiroRooftop_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS03_OshiroRooftop_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CS03_OshiroRooftop_playerEndPosition = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_OshiroRooftop__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_OshiroRooftop_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_OshiroRooftop_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS03_OshiroRooftop_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroRooftop_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroRooftop__TryIntialize__();
    }
    return &Celeste_CS03_OshiroRooftop_STATIC_FIELDS__.Flag;
}

float* Celeste_CS03_OshiroRooftop_playerEndPosition_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroRooftop_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroRooftop__TryIntialize__();
    }
    return &Celeste_CS03_OshiroRooftop_playerEndPosition;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop..ctor(Celeste.NPC)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__ctor__Celeste_NPC_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* stack0_0__;
    Monocle_SpriteBank* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Celeste_NPC* stack1_3__;
    System_String* stack2_0__;
} Celeste_CS03_OshiroRooftop__ctor__Celeste_NPC_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__ctor__Celeste_NPC(Celeste_CS03_OshiroRooftop* this__, Celeste_NPC* oshiro)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__ctor__Celeste_NPC_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = Scan_string775__;
    frame__.stack1_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->bossSprite = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_1__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = oshiro;
    frame__.stack0_0__->oshiro = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroRooftop.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* stack0_0__;
    Celeste_NPC* stack0_1__;
    Celeste_Level* stack0_3__;
    Celeste_CS03_OshiroRooftop* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_Level* stack2_3__;
} Celeste_CS03_OshiroRooftop_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop_OnBegin__Celeste_Level(Celeste_CS03_OshiroRooftop* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float x = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->oshiro;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    x = stack0_2__;
    frame__.stack0_3__ = level;
    stack0_4__ = Celeste_Level_get_Bounds(frame__.stack0_3__);
    bounds = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_0__);
    stack3_0__ = 40;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_2__);
    frame__.stack0_0__->bossSpawnPosition = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_3__ = level;
    frame__.stack1_3__ = Celeste_CS03_OshiroRooftop_Cutscene__Celeste_Level(frame__.stack1_2__, frame__.stack2_3__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__Cutscene_d__13* stack0_1__;
    Celeste_CS03_OshiroRooftop__Cutscene_d__13* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS03_OshiroRooftop_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_Cutscene__Celeste_Level(Celeste_CS03_OshiroRooftop* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroRooftop__Cutscene_d__13);
    Celeste_CS03_OshiroRooftop__Cutscene_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroRooftop__Cutscene_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.MaddyWalkAway()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_MaddyWalkAway_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* stack0_1__;
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
} Celeste_CS03_OshiroRooftop_MaddyWalkAway_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_MaddyWalkAway(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_MaddyWalkAway_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14);
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.MaddyTurnAround()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_MaddyTurnAround_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* stack0_1__;
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
} Celeste_CS03_OshiroRooftop_MaddyTurnAround_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_MaddyTurnAround(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_MaddyTurnAround_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15);
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.EnterOshiro()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_EnterOshiro_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack0_1__;
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
} Celeste_CS03_OshiroRooftop_EnterOshiro_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_EnterOshiro(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_EnterOshiro_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16);
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.OshiroGetsAngry()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_OshiroGetsAngry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* stack0_1__;
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
} Celeste_CS03_OshiroRooftop_OshiroGetsAngry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_OshiroGetsAngry(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_OshiroGetsAngry_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17);
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.OshiroTransform()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_OshiroTransform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* stack0_1__;
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
} Celeste_CS03_OshiroRooftop_OshiroTransform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_OshiroTransform(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_OshiroTransform_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18);
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.AnxietyAndCameraOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_AnxietyAndCameraOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack0_1__;
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
} Celeste_CS03_OshiroRooftop_AnxietyAndCameraOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroRooftop_AnxietyAndCameraOut(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_AnxietyAndCameraOut_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19);
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.SetChaseMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_SetChaseMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_AudioState* stack0_4__;
    Celeste_Level* stack1_0__;
    Celeste_Session* stack1_1__;
    Celeste_AudioState* stack1_2__;
    Celeste_AudioTrackState* stack1_3__;
    System_String* stack2_0__;
} Celeste_CS03_OshiroRooftop_SetChaseMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop_SetChaseMusic(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_SetChaseMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_0__ = frame__.stack0_2__;
    frame__.stack1_1__ = frame__.stack1_0__->Session;
    frame__.stack1_2__ = frame__.stack1_1__->Audio;
    frame__.stack1_3__ = frame__.stack1_2__->Music;
    frame__.stack2_0__ = Scan_string1468__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    stack1_4__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_4__, (bool)stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroRooftop.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* stack0_0__;
    Celeste_BadelineDummy* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_NPC* stack0_8__;
    Monocle_Scene* stack0_9__;
    Celeste_Session* stack0_10__;
    Monocle_Camera* stack0_11__;
    Celeste_CS03_OshiroRooftop* stack1_0__;
    Celeste_BadelineDummy* stack1_2__;
    Monocle_Scene* stack1_3__;
    Monocle_Tracker* stack1_4__;
    Celeste_Player* stack1_5__;
    Celeste_Level* stack1_7__;
    Celeste_AngryOshiro* stack1_11__;
    System_String* stack1_13__;
} Celeste_CS03_OshiroRooftop_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop_OnEnd__Celeste_Level(Celeste_CS03_OshiroRooftop* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    bool stack0_7__;
    float stack1_1__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    System_Nullable_Vector2_ stack1_12__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0.0f;
    stack3_0__ = stack2_0__;
    local2__ = stack3_0__;
    frame__.stack1_0__->anxietyFlicker = stack2_0__;
    stack1_1__ = local2__;
    stack2_0__ = stack1_1__;
    local2__ = stack2_0__;
    frame__.stack0_0__->anxiety = stack1_1__;
    stack0_1__ = local2__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->evil;
    if (frame__.stack0_2__ == NULL) goto IL_0030;
    frame__.stack0_3__ = level;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->evil;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_4__ = Monocle_Scene_get_Tracker(frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_4__);
    frame__.stack0_0__->player = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    if (frame__.stack0_4__ == NULL) goto IL_00e6;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_6__ = 0;
    frame__.stack0_5__->Locked = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_6__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack1_7__ = level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_9__);
    stack1_1__ = (float)stack1_6__;
    stack2_0__ = 170.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_4__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack0_6__ = &frame__.stack0_4__->Speed;
    stack1_1__ = 0.0f;
    stack0_6__->Y = stack1_1__;
    goto IL_00c3;
IL_00aa:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack1_5__ = frame__.stack0_4__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
    local2__ = stack1_1__;
    stack1_1__ = local2__;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_4__, stack1_1__);
IL_00c3:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack0_7__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_4__);
    if (stack0_7__ != false) goto IL_00aa;
    frame__.stack0_3__ = level;
    frame__.stack0_11__ = frame__.stack0_3__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    stack1_10__ = Celeste_Player_get_CameraTarget(frame__.stack1_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_10__);
IL_00e6:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->WasSkipped;
    if (stack0_7__ == false) goto IL_00f4;
    frame__.stack0_0__ = this__;
    Celeste_CS03_OshiroRooftop_SetChaseMusic(frame__.stack0_0__);
IL_00f4:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->oshiro;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_10__ = frame__.stack1_0__->bossSpawnPosition;
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_AngryOshiro);
    Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_11__, stack1_10__, (bool)stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_11__);
    frame__.stack0_3__ = level;
    frame__.stack0_10__ = frame__.stack0_3__->Session;
    frame__.stack1_7__ = level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_9__);
    stack1_1__ = (float)stack1_6__;
    stack2_0__ = 170.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    num = stack1_1__;
    frame__.stack1_7__ = level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_1__ = num;
    stack2_2__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_2__);
    stack3_1__ = 160;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_1__, stack2_0__);
    memset(&stack1_12__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_12__, stack1_10__);
    frame__.stack0_10__->RespawnPoint = stack1_12__;
    frame__.stack0_3__ = level;
    frame__.stack0_10__ = frame__.stack0_3__->Session;
    frame__.stack1_13__ = Scan_string779__;
    stack2_1__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_13__, (bool)stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroRooftop.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_CS03_OshiroRooftop* stack1_0__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
    System_Random* stack2_2__;
} Celeste_CS03_OshiroRooftop_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop_Update(Celeste_CS03_OshiroRooftop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->anxiety;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->anxiety;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->anxietyFlicker;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_1__);
    if (stack0_3__ == false) goto IL_0046;
    frame__.stack0_0__ = this__;
    stack1_1__ = -0.2f;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.4f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_2__, stack3_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->anxietyFlicker = stack1_1__;
IL_0046:
    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->oshiroRumble;
    if (stack0_3__ == false) goto IL_005b;
    stack0_4__ = 0;
    stack1_2__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_4__, (Celeste_RumbleLength)stack1_2__);
IL_005b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_OshiroRooftop_VTABLE_DECL__ Celeste_CS03_OshiroRooftop_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS03_OshiroRooftop_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroRooftop_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroRooftop_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_OshiroRooftop_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop, "Celeste.CS03_OshiroRooftop", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop), Celeste_CutsceneEntity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop, evil)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroRooftop, Microsoft_Xna_Framework_Vector2, bossSpawnPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop, bossSprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19__ctor__System_Int32(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack0_0__;
} Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19__ctor__System_Int32(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* local1__;
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack0_0__;
    Celeste_CS03_OshiroRooftop* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Celeste_CS03_OshiroRooftop* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack1_4__;
    Monocle_Camera* stack1_5__;
    Celeste_Player* stack1_7__;
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack2_1__;
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack4_1__;
} Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_MoveNext(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__)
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
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_8__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if (stack0_1__ == stack1_0__) goto IL_00db;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_5__ = frame__.stack1_3__->Camera;
    stack1_6__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    frame__.stack0_0__->_from_5__3 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->player;
    stack1_6__ = Celeste_Player_get_CameraTarget(frame__.stack1_7__);
    frame__.stack0_0__->_to_5__4 = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_t_5__5 = stack1_8__;
    goto IL_00fa;
IL_0069:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_8__ = frame__.stack1_1__->anxiety;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_8__, stack2_0__, stack3_0__);
    frame__.stack0_2__->anxiety = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_from_5__3;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->_to_5__4;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__3;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_t_5__5;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00db:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_8__ = frame__.stack1_4__->_t_5__5;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_8__ = stack1_8__ + stack2_0__;
    frame__.stack0_0__->_t_5__5 = stack1_8__;
IL_00fa:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_t_5__5;
    stack1_8__ = 1.0f;
    if (stack0_3__ < stack1_8__) goto IL_0069;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<AnxietyAndCameraOut>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, "Celeste.CS03_OshiroRooftop+<AnxietyAndCameraOut>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, Microsoft_Xna_Framework_Vector2, _to_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__AnxietyAndCameraOut_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<Cutscene>d__13

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__Cutscene_d__13__ctor__System_Int32(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop.<Cutscene>d__13

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<Cutscene>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__Cutscene_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__Cutscene_d__13* stack0_0__;
} Celeste_CS03_OshiroRooftop__Cutscene_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__Cutscene_d__13__ctor__System_Int32(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__Cutscene_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroRooftop.<Cutscene>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<Cutscene>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__Cutscene_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* local1__;
    Celeste_CS03_OshiroRooftop__Cutscene_d__13* stack0_0__;
    Celeste_CS03_OshiroRooftop* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_BadelineDummy* stack0_8__;
    Celeste_PlayerSprite* stack0_9__;
    Celeste_Level* stack0_10__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS03_OshiroRooftop* stack1_3__;
    Celeste_NPC* stack1_4__;
    Celeste_CS03_OshiroRooftop__Cutscene_d__13* stack1_5__;
    Celeste_Level* stack1_6__;
    Celeste_BadelineDummy* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    System_String* stack1_11__;
    System_Collections_IEnumerator* stack1_12__;
    Monocle_Coroutine* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Monocle_Scene* stack1_15__;
    Monocle_Tracker* stack1_16__;
    Celeste_Player* stack1_17__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_1__;
    Celeste_CS03_OshiroRooftop* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_CS03_OshiroRooftop__Cutscene_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroRooftop__Cutscene_d__13_MoveNext(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    untyped_ptr stack1_18__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__Cutscene_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0071;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00fa;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0191;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01ff;
    if ((uint32_t)stack0_1__ == 6u) goto IL_021b;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0253;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0273;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0078;
IL_0043:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_16__ = Monocle_Scene_get_Tracker(frame__.stack1_15__);
    frame__.stack1_17__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_16__);
    frame__.stack0_2__->player = frame__.stack1_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    if (frame__.stack0_3__ != NULL) goto IL_0080;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0071:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0078:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    if (frame__.stack0_3__ == NULL) goto IL_0043;
IL_0080:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    goto IL_00bc;
IL_00a5:
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00bc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_5__ == false) goto IL_00a5;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_6__ = &frame__.stack0_3__->Speed;
    stack0_7__ = stack0_6__->Y;
    stack1_1__ = 0.0f;
    if (stack0_7__ < stack1_1__) goto IL_00a5;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->oshiro;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 40.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    num = stack1_1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->level;
    stack1_7__ = Celeste_Level_get_Bounds(frame__.stack1_6__);
    bounds = stack1_7__;
    stack1_1__ = num;
    stack2_1__ = &bounds;
    stack2_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_1__);
    stack3_0__ = 60;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_1__, stack2_0__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_9__, stack1_8__);
    frame__.stack0_2__->evil = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->evil;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    stack0_6__ = &frame__.stack0_9__->Scale;
    stack1_1__ = 1.0f;
    stack0_6__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->evil;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->level;
    stack2_2__ = 0;
    Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean(frame__.stack0_8__, frame__.stack1_6__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->level;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_3__->evil;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0191:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = Scan_string1469__;
    stack2_2__ = 4;
    frame__.stack2_3__ = il2c_new_array(System_Func_IEnumerator_, stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroRooftop_MaddyWalkAway;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroRooftop_MaddyTurnAround;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroRooftop_EnterOshiro;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_0__ = 3;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroRooftop_OshiroGetsAngry;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack1_12__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_11__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ff:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_12__ = Celeste_CS03_OshiroRooftop_OshiroTransform(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_021b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_12__ = Celeste_CS03_OshiroRooftop_AnxietyAndCameraOut(frame__.stack1_3__);
    stack2_2__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_13__, frame__.stack1_12__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->level;
    stack2_0__ = 0.5f;
    frame__.stack1_12__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_6__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0253:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0273:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->level;
    stack2_2__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<Cutscene>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__Cutscene_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<Cutscene>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<Cutscene>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__Cutscene_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__Cutscene_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__Cutscene_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__Cutscene_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroRooftop__Cutscene_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__Cutscene_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__Cutscene_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop__Cutscene_d__13, "Celeste.CS03_OshiroRooftop+<Cutscene>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop__Cutscene_d__13), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__Cutscene_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__Cutscene_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__Cutscene_d__13, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__Cutscene_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__Cutscene_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__Cutscene_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16__ctor__System_Int32(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__EnterOshiro_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack0_0__;
} Celeste_CS03_OshiroRooftop__EnterOshiro_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16__ctor__System_Int32(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* local1__;
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack0_0__;
    Celeste_CS03_OshiroRooftop* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_Player* stack0_7__;
    Celeste_BadelineDummy* stack0_8__;
    Celeste_PlayerSprite* stack0_9__;
    Celeste_Level* stack0_10__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS03_OshiroRooftop* stack1_3__;
    Monocle_Sprite* stack1_4__;
    Celeste_NPC* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    System_String* stack1_10__;
    Celeste_SoundSource* stack1_11__;
    Celeste_Level* stack1_12__;
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    Celeste_CS03_OshiroRooftop* stack2_0__;
    Celeste_NPC* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack3_3__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_CS03_OshiroRooftop* stack4_0__;
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack4_4__;
} Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_MoveNext(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__)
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
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    System_Nullable_Vector2_* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_13__;
    untyped_ptr stack1_17__;
    System_Nullable_Vector2_* stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack2_5__;
    int32_t stack2_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    float stack4_1__;
    System_Nullable_Int32_* stack4_2__;
    System_Nullable_Int32_ stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0172;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01b7;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01e3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->bossSprite;
    stack1_5__ = &frame__.stack1_4__->Justify;
    stack1_6__ = System_Nullable_Vector2__get_Value(stack1_5__);
    stack1_1__ = stack1_6__.Y;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    frame__.stack2_2__ = frame__.stack2_1__->Sprite;
    stack2_3__ = &frame__.stack2_2__->Justify;
    stack2_4__ = System_Nullable_Vector2__get_Value(stack2_3__);
    stack2_5__ = stack2_4__.Y;
    stack1_1__ = stack1_1__ - stack2_5__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_0__->bossSprite;
    stack2_5__ = frame__.stack2_2__->vptr0__->get_Height((Monocle_Image*)frame__.stack2_2__);
    stack1_1__ = stack1_1__ * stack2_5__;
    frame__.stack0_2__->bossSpriteOffset = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    stack1_0__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.0f;
    stack0_5__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->oshiro;
    frame__.stack2_0__ = frame__.local1__;
    stack2_4__ = frame__.stack2_0__->bossSpawnPosition;
    stack3_0__ = 0.0f;
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = frame__.stack4_0__->bossSpriteOffset;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_1__);
    stack3_2__ = 0;
    stack4_2__ = &local2__;
    memset(stack4_2__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_3__ = local2__;
    stack5_0__ = 0;
    frame__.stack1_8__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_7__, stack2_4__, (bool)stack3_2__, stack4_3__, (bool)stack5_0__);
    stack2_6__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack1_10__ = Scan_string1470__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_11__, frame__.stack1_10__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_3__->Level;
    stack1_13__ = &frame__.stack1_12__->ZoomFocusPoint;
    stack1_1__ = stack1_13__->X;
    frame__.stack0_0__->_from_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_1__;
    goto IL_0191;
IL_012e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Level;
    stack0_5__ = &frame__.stack0_10__->ZoomFocusPoint;
    frame__.stack1_14__ = this__;
    stack1_1__ = frame__.stack1_14__->_from_5__2;
    stack2_5__ = 126.0f;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->_from_5__2;
    stack2_5__ = stack2_5__ - stack3_0__;
    frame__.stack3_4__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_4__ = this__;
    stack4_1__ = frame__.stack4_4__->_p_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_1__);
    stack2_5__ = stack2_5__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_5__;
    stack0_5__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_17__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0172:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = this__;
    stack1_1__ = frame__.stack1_14__->_p_5__3;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.7f;
    stack2_5__ = stack2_5__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_5__;
    frame__.stack0_0__->_p_5__3 = stack1_1__;
IL_0191:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__3;
    stack1_1__ = 1.0f;
    if (stack0_6__ < stack1_1__) goto IL_012e;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_16__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->evil;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    stack0_5__ = &frame__.stack0_9__->Scale;
    stack1_1__ = -1.0f;
    stack0_5__->X = stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<EnterOshiro>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__EnterOshiro_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, "Celeste.CS03_OshiroRooftop+<EnterOshiro>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__EnterOshiro_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15__ctor__System_Int32(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* stack0_0__;
} Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15__ctor__System_Int32(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* local1__;
    Celeste_Level* level;
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* stack0_0__;
    Celeste_CS03_OshiroRooftop* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Level* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_Level* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_CS03_OshiroRooftop* stack3_0__;
    Celeste_Level* stack4_0__;
} Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_MoveNext(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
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
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.level = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.level;
    stack2_0__ = 150.0f;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = &frame__.stack3_0__->bossSpawnPosition;
    stack3_2__ = stack3_1__->Y;
    frame__.stack4_0__ = frame__.level;
    stack4_1__ = Celeste_Level_get_Bounds(frame__.stack4_0__);
    stack4_2__ = stack4_1__.Y;
    stack4_3__ = (float)stack4_2__;
    stack3_2__ = stack3_2__ - stack4_3__;
    stack4_3__ = 8.0f;
    stack3_2__ = stack3_2__ - stack4_3__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack3_2__ = 2.0f;
    stack4_3__ = 0.5f;
    frame__.stack1_5__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_4__, stack2_1__, stack3_2__, stack4_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyTurnAround>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, "Celeste.CS03_OshiroRooftop+<MaddyTurnAround>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__MaddyTurnAround_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14__ctor__System_Int32(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* stack0_0__;
} Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14__ctor__System_Int32(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* local1__;
    Celeste_CS03_OshiroRooftop* cS03_OshiroRooftop;
    Celeste_Player* obj;
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* stack0_0__;
    Celeste_CS03_OshiroRooftop* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_CS03_OshiroRooftop* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_BadelineDummy* stack1_7__;
    Celeste_CS03_OshiroRooftop* stack2_3__;
    Celeste_BadelineDummy* stack2_4__;
} Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_MoveNext(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    System_Nullable_Int32_ local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    untyped_ptr stack1_9__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    System_Nullable_Int32_* stack3_3__;
    System_Nullable_Int32_ stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0084;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00f4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack1_1__ = frame__.local1__;
    frame__.cS03_OshiroRooftop = frame__.stack1_1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.obj = frame__.stack1_2__;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_5__;
    frame__.stack0_2__ = frame__.cS03_OshiroRooftop;
    frame__.stack1_2__ = frame__.obj;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = 170.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0084:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1471__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->evil;
    stack1_8__ = frame__.stack1_7__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->evil;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->evil;
    stack2_5__ = frame__.stack2_4__->Position;
    stack3_0__ = 80.0f;
    stack4_0__ = 30.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_2__);
    stack3_3__ = &local5__;
    memset(stack3_3__, 0x00, sizeof(System_Nullable_Int32_));
    stack3_4__ = local5__;
    stack4_1__ = 1;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_3__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_7__, stack2_5__, stack3_4__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<MaddyWalkAway>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, "Celeste.CS03_OshiroRooftop+<MaddyWalkAway>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__MaddyWalkAway_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17__ctor__System_Int32(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* stack0_0__;
} Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17__ctor__System_Int32(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* local1__;
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* stack0_0__;
    Celeste_CS03_OshiroRooftop* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_NPC* stack0_6__;
    Monocle_Sprite* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_CS03_OshiroRooftop* stack1_5__;
    Celeste_NPC* stack1_6__;
    Monocle_Sprite* stack1_8__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_CS03_OshiroRooftop* stack2_1__;
} Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_MoveNext(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0138;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->evil;
    Celeste_BadelineDummy_Vanish(frame__.stack0_3__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = NULL;
    frame__.stack0_2__->evil = (Celeste_BadelineDummy*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_4__ = Scan_string1472__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->oshiro;
    stack1_7__ = frame__.stack1_6__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->oshiro;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->oshiro;
    frame__.stack1_8__ = frame__.stack1_6__->Sprite;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_6__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->oshiro;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_5__->bossSprite;
    frame__.stack0_6__->Sprite = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->oshiro;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    frame__.stack1_9__ = Scan_string1473__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_9__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->oshiro;
    frame__.stack1_6__ = frame__.stack0_6__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->bossSpriteOffset;
    stack1_1__ = stack1_1__ + stack2_2__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_6__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->oshiro;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->oshiro;
    frame__.stack1_8__ = frame__.stack1_6__->Sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_6__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->oshiro;
    stack1_0__ = -12500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_6__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->oshiroRumble = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0138:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroGetsAngry>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, "Celeste.CS03_OshiroRooftop+<OshiroGetsAngry>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__OshiroGetsAngry_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroRooftop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18

extern /* public sealed */ void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18__ctor__System_Int32(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);
extern /* private sealed */ void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroTransform_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* stack0_0__;
} Celeste_CS03_OshiroRooftop__OshiroTransform_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18__ctor__System_Int32(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_IDisposable_Dispose(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop* local1__;
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* stack0_0__;
    Celeste_CS03_OshiroRooftop* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_NPC* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_Level* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS03_OshiroRooftop* stack1_3__;
    Celeste_NPC* stack1_4__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
} Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_MoveNext(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ca;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1474__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->oshiro;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->oshiro;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_6__ = Scan_string1475__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = 0.5f;
    Celeste_Level_Shake__System_Single(frame__.stack0_7__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CS03_OshiroRooftop_SetChaseMusic(frame__.stack0_2__);
    goto IL_00d1;
IL_0099:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->anxiety;
    stack2_1__ = 0.5f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.5f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_2__->anxiety = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d1:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->anxiety;
    stack1_1__ = 0.5f;
    if (stack0_8__ < stack1_1__) goto IL_0099;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroRooftop.<OshiroTransform>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroRooftop__OshiroTransform_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, "Celeste.CS03_OshiroRooftop+<OshiroTransform>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroRooftop__OshiroTransform_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
