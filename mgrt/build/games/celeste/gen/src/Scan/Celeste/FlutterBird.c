// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlutterBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FlutterBird

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FlutterBird_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_FlutterBird_colors_REF__ (Celeste_FlutterBird_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlutterBird

extern /* private */ System_Collections_IEnumerator* Celeste_FlutterBird_IdleRoutine(Celeste_FlutterBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlutterBird_FlyAwayRoutine__System_Int32_System_Single(Celeste_FlutterBird* this__, int32_t direction, float delay);
static void Celeste_FlutterBird__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FlutterBird_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FlutterBird_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
} Celeste_FlutterBird_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FlutterBird__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FlutterBird_TYPE_INITIALIZER_INFORMATION__, &Celeste_FlutterBird_STATIC_FIELDS__, Celeste_FlutterBird__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FlutterBird_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlutterBird_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlutterBird__TryIntialize__();
    }
    return &Celeste_FlutterBird_STATIC_FIELDS__.colors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlutterBird

///////////////////////////////////////
// [3] Celeste.FlutterBird..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Coroutine* local1__;
    Celeste_SoundSource* local2__;
    Celeste_FlutterBird* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_SoundSource* stack0_2__;
    Celeste_EntityData* stack1_0__;
    Celeste_FlutterBird* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_Random* stack1_5__;
    Monocle_Coroutine* stack1_7__;
    Celeste_SoundSource* stack1_8__;
    System_String* stack1_9__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_3__;
    Celeste_FlutterBird* stack2_4__;
    System_Collections_IEnumerator* stack2_5__;
    Monocle_Coroutine* stack2_6__;
    Celeste_SoundSource* stack2_7__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Coroutine* stack3_3__;
    Celeste_SoundSource* stack3_4__;
} Celeste_FlutterBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlutterBird* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    untyped_ptr stack2_8__;
    int32_t stack3_2__;
    float stack3_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -9999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->start = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2734__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->sprite = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = *Celeste_FlutterBird_colors_REF__;
    stack1_6__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack1_5__, frame__.stack2_3__);
    frame__.stack0_1__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = Celeste_FlutterBird_IdleRoutine(frame__.stack2_4__);
    stack3_2__ = 1;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_6__, frame__.stack2_5__, (bool)stack3_2__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_3__->routine = frame__.stack2_6__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_7__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_3__->flyawaySfx = frame__.stack2_7__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_7__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_3__->tweetingSfx = frame__.stack2_7__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tweetingSfx;
    frame__.stack1_9__ = Scan_string2735__;
    stack2_8__ = NULL;
    stack3_5__ = 0.0f;
    frame__.stack0_2__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_2__, frame__.stack1_9__, (System_String*)stack2_8__, stack3_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlutterBird.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_FlutterBird* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Celeste_FlutterBird* stack2_0__;
    Monocle_Sprite* stack2_1__;
} Celeste_FlutterBird_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird_Update(Celeste_FlutterBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = &frame__.stack1_1__->Scale;
    stack1_3__ = stack1_2__->X;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->sprite;
    stack2_2__ = &frame__.stack2_1__->Scale;
    stack2_3__ = stack2_2__->X;
    stack2_4__ = System_Math_Sign__System_Single(stack2_3__);
    stack2_3__ = (float)stack2_4__;
    stack3_0__ = 4.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_3__, stack3_0__);
    stack0_2__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = &frame__.stack1_1__->Scale;
    stack1_3__ = stack1_2__->Y;
    stack2_3__ = 1.0f;
    stack3_0__ = 4.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_3__, stack3_0__);
    stack0_2__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.IdleRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird_IdleRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__IdleRoutine_d__9* stack0_1__;
    Celeste_FlutterBird__IdleRoutine_d__9* stack1_0__;
    Celeste_FlutterBird* stack2_0__;
} Celeste_FlutterBird_IdleRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlutterBird_IdleRoutine(Celeste_FlutterBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird_IdleRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlutterBird__IdleRoutine_d__9);
    Celeste_FlutterBird__IdleRoutine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlutterBird__IdleRoutine_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.FlyAwayRoutine(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird_FlyAwayRoutine__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack0_1__;
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack1_0__;
    Celeste_FlutterBird* stack2_0__;
} Celeste_FlutterBird_FlyAwayRoutine__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlutterBird_FlyAwayRoutine__System_Int32_System_Single(Celeste_FlutterBird* this__, int32_t direction, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird_FlyAwayRoutine__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlutterBird__FlyAwayRoutine_d__10);
    Celeste_FlutterBird__FlyAwayRoutine_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = direction;
    frame__.stack1_0__->direction = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = delay;
    frame__.stack1_0__->delay = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlutterBird__FlyAwayRoutine_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.FlyAway(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird_FlyAway__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_FlutterBird* stack0_0__;
    Celeste_SoundSource* stack0_2__;
    System_String* stack1_1__;
    Celeste_FlutterBird* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    Celeste_FlutterBird* stack2_1__;
    System_Collections_IEnumerator* stack2_2__;
    Monocle_Coroutine* stack2_3__;
    Monocle_Coroutine* stack3_2__;
} Celeste_FlutterBird_FlyAway__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird_FlyAway__System_Int32_System_Single(Celeste_FlutterBird* this__, int32_t direction, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird_FlyAway__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flyingAway;
    if (stack0_1__ != false) goto IL_005c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tweetingSfx;
    stack1_0__ = 1;
    frame__.stack0_2__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->flyingAway = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->flyawaySfx;
    frame__.stack1_1__ = Scan_string2736__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_2__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_2__, frame__.stack1_1__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->routine;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = this__;
    stack3_1__ = direction;
    stack4_0__ = delay;
    frame__.stack2_2__ = Celeste_FlutterBird_FlyAwayRoutine__System_Int32_System_Single(frame__.stack2_1__, stack3_1__, stack4_0__);
    stack3_1__ = 1;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_3__, frame__.stack2_2__, (bool)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_2__->routine = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
IL_005c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlutterBird..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_FlutterBird__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2737__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2738__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2739__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string2740__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_FlutterBird_STATIC_FIELDS__.colors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FlutterBird_VTABLE_DECL__ Celeste_FlutterBird_VTABLE__ = {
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
    (void (*)(void*))Celeste_FlutterBird_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FlutterBird_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FlutterBird_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlutterBird, "Celeste.FlutterBird", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlutterBird), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlutterBird, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird, tweetingSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird, flyawaySfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlutterBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlutterBird.<FlyAwayRoutine>d__10

extern /* public sealed */ void Celeste_FlutterBird__FlyAwayRoutine_d__10__ctor__System_Int32(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlutterBird__FlyAwayRoutine_d__10_System_IDisposable_Dispose(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);
extern /* private sealed */ void Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_Reset(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_get_Current(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlutterBird.<FlyAwayRoutine>d__10

///////////////////////////////////////
// [3] Celeste.FlutterBird.<FlyAwayRoutine>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__FlyAwayRoutine_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack0_0__;
} Celeste_FlutterBird__FlyAwayRoutine_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__FlyAwayRoutine_d__10__ctor__System_Int32(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__FlyAwayRoutine_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FlutterBird.<FlyAwayRoutine>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__FlyAwayRoutine_d__10_System_IDisposable_Dispose(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<FlyAwayRoutine>d__10.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird* local1__;
    Monocle_Entity* entity;
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack0_0__;
    Celeste_FlutterBird* stack0_2__;
    Monocle_Sprite* stack0_4__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Monocle_Scene* stack0_9__;
    Monocle_Tracker* stack0_11__;
    System_Collections_Generic_List_Entity_* stack0_12__;
    Monocle_Entity* stack0_14__;
    Celeste_FlutterBird* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    System_Random* stack1_8__;
    Monocle_ParticleType* stack1_9__;
    Monocle_Camera* stack1_13__;
    Monocle_Entity* stack1_15__;
    il2c_arraytype(Monocle_ParticleType)* stack2_2__;
    Celeste_FlutterBird* stack2_3__;
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack2_5__;
    Monocle_Sprite* stack2_6__;
    System_Random* stack2_8__;
    il2c_arraytype(Monocle_ParticleType)* stack3_1__;
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack3_3__;
    Monocle_Ease_Easer* stack3_5__;
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack4_1__;
    Monocle_ParticleType* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_13___value_ptr__;
} Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_Entity__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_8__;
    bool stack0_10__;
    System_Collections_Generic_List_Entity__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Rectangle stack1_11__;
    Microsoft_Xna_Framework_Rectangle* stack1_12__;
    untyped_ptr stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 31, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0058;
    if ((uint32_t)stack0_1__ == 2u) goto IL_015b;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0331;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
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
    stack1_5__ = frame__.stack1_4__->delay;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->sprite;
    frame__.stack1_7__ = Scan_string1218__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->direction;
    stack1_0__ = -stack1_0__;
    stack1_5__ = (float)stack1_0__;
    stack2_1__ = 1.25f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack0_5__->X = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_5__ = 1.25f;
    stack0_5__->Y = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_7__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 1;
    frame__.stack2_2__ = il2c_new_array(Monocle_ParticleType, stack2_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    stack4_0__ = 0;
    frame__.stack5_0__ = *Celeste_ParticleTypes_Dust_REF__;
    il2c_array_item(frame__.stack3_1__, Monocle_ParticleType*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_9__ = Monocle_Calc_Choose_ParticleType___System_Random_System_Array__Monocle_ParticleType(frame__.stack1_8__, frame__.stack2_2__);
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->Position;
    stack3_2__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_9__, stack2_4__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_10__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_from_5__3 = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_10__ = frame__.stack1_1__->Position;
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->direction;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_2__ = -8.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_4__);
    frame__.stack0_0__->_to2_5__4 = stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p_5__5 = stack1_5__;
    goto IL_017a;
IL_0114:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_10__ = frame__.stack1_4__->_from_5__3;
    frame__.stack2_5__ = this__;
    stack2_4__ = frame__.stack2_5__->_to2_5__4;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_from_5__3;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p_5__5;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_2__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_4__);
    frame__.stack0_2__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->_p_5__5;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 3.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_0__->_p_5__5 = stack1_5__;
IL_017a:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__5;
    stack1_5__ = 1.0f;
    if (stack0_8__ < stack1_5__) goto IL_0114;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_5__ = 0.0f;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_6__ = frame__.stack2_3__->sprite;
    stack2_7__ = &frame__.stack2_6__->Scale;
    stack2_1__ = stack2_7__->X;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack0_5__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->direction;
    stack1_5__ = (float)stack1_0__;
    stack2_1__ = -4.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_5__, stack2_1__);
    stack2_1__ = 8.0f;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    frame__.stack0_0__->_to2_5__4 = stack1_10__;
IL_01d9:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    stack1_5__ = 8.0f;
    stack0_8__ = stack0_8__ + stack1_5__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_11__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_11__;
    stack1_12__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_12__);
    stack1_5__ = (float)stack1_0__;
    if (!(stack0_8__ > stack1_5__)) goto IL_033d;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_10__ = frame__.stack1_4__->_to2_5__4;
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->direction;
    stack3_0__ = 64;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_2__ = -128.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_4__);
    frame__.stack0_0__->_to2_5__4 = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_10__ = frame__.stack1_1__->Position;
    frame__.stack2_5__ = this__;
    stack2_4__ = frame__.stack2_5__->_to2_5__4;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_4__);
    frame__.stack0_2__->Position = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_5__ = 0.1f;
    stack0_10__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_9__, stack1_5__);
    if (stack0_10__ == false) goto IL_0321;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_13__ = frame__.stack1_3__->Camera;
    stack1_5__ = Monocle_Camera_get_Top(frame__.stack1_13__);
    stack2_1__ = 32.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    if (!(stack0_8__ > stack1_5__)) goto IL_0321;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_11__ = Monocle_Scene_get_Tracker(frame__.stack0_9__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntities_FlutterBird_(frame__.stack0_11__);
    stack0_13__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_12__);
    local3__ = stack0_13__;
    il2c_try(nest0, Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext_ExceptionFilter0__)
    {
        goto IL_0308;
    IL_029c:
        stack0_3__ = &local3__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.entity = frame__.stack0_14__;
        frame__.stack0_2__ = frame__.local1__;
        stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack1_15__ = frame__.entity;
        stack1_5__ = Monocle_Entity_get_X(frame__.stack1_15__);
        stack0_8__ = stack0_8__ - stack1_5__;
        stack0_8__ = System_Math_Abs__System_Single(stack0_8__);
        stack1_5__ = 48.0f;
        if (!(stack0_8__ < stack1_5__)) goto IL_0308;
        frame__.stack0_2__ = frame__.local1__;
        stack0_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack1_15__ = frame__.entity;
        stack1_5__ = Monocle_Entity_get_Y(frame__.stack1_15__);
        stack0_8__ = stack0_8__ - stack1_5__;
        stack0_8__ = System_Math_Abs__System_Single(stack0_8__);
        stack1_5__ = 48.0f;
        if (!(stack0_8__ < stack1_5__)) goto IL_0308;
        frame__.stack0_14__ = frame__.entity;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_14__, Celeste_FlutterBird);
        stack0_10__ = frame__.stack0_2__->flyingAway;
        if (stack0_10__ != false) goto IL_0308;
        frame__.stack0_14__ = frame__.entity;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_14__, Celeste_FlutterBird);
        frame__.stack1_4__ = this__;
        stack1_0__ = frame__.stack1_4__->direction;
        frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
        stack3_2__ = 0.25f;
        stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_8__, stack3_2__);
        Celeste_FlutterBird_FlyAway__System_Int32_System_Single(frame__.stack0_2__, stack1_0__, stack2_1__);
    IL_0308:
        stack0_3__ = &local3__;
        stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_10__ != false) goto IL_029c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0321);
    }
    il2c_end_try(nest0);
IL_0321:
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0331:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01d9;
IL_033d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<FlyAwayRoutine>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<FlyAwayRoutine>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_Reset(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<FlyAwayRoutine>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__FlyAwayRoutine_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_get_Current(Celeste_FlutterBird__FlyAwayRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FlutterBird__FlyAwayRoutine_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird__FlyAwayRoutine_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlutterBird__FlyAwayRoutine_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird__FlyAwayRoutine_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlutterBird__FlyAwayRoutine_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird__FlyAwayRoutine_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlutterBird__FlyAwayRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlutterBird__FlyAwayRoutine_d__10, "Celeste.FlutterBird+<FlyAwayRoutine>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlutterBird__FlyAwayRoutine_d__10), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird__FlyAwayRoutine_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird__FlyAwayRoutine_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird__FlyAwayRoutine_d__10, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlutterBird__FlyAwayRoutine_d__10, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlutterBird__FlyAwayRoutine_d__10, Microsoft_Xna_Framework_Vector2, _to2_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird__FlyAwayRoutine_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird__FlyAwayRoutine_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird__FlyAwayRoutine_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlutterBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlutterBird.<IdleRoutine>d__9

extern /* public sealed */ void Celeste_FlutterBird__IdleRoutine_d__9__ctor__System_Int32(Celeste_FlutterBird__IdleRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlutterBird__IdleRoutine_d__9_System_IDisposable_Dispose(Celeste_FlutterBird__IdleRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlutterBird__IdleRoutine_d__9* this__);
extern /* private sealed */ void Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_FlutterBird__IdleRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_FlutterBird__IdleRoutine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlutterBird.<IdleRoutine>d__9

///////////////////////////////////////
// [3] Celeste.FlutterBird.<IdleRoutine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__IdleRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__IdleRoutine_d__9* stack0_0__;
} Celeste_FlutterBird__IdleRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__IdleRoutine_d__9__ctor__System_Int32(Celeste_FlutterBird__IdleRoutine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__IdleRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FlutterBird.<IdleRoutine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__IdleRoutine_d__9_System_IDisposable_Dispose(Celeste_FlutterBird__IdleRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<IdleRoutine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__IdleRoutine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird* local1__;
    Celeste_FlutterBird__IdleRoutine_d__9* stack0_0__;
    Celeste_FlutterBird* stack0_2__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_Player* stack0_9__;
    Celeste_FlutterBird* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    Celeste_FlutterBird__IdleRoutine_d__9* stack1_6__;
    Monocle_Sprite* stack1_10__;
    System_Random* stack2_0__;
    Celeste_FlutterBird* stack2_3__;
    Celeste_FlutterBird__IdleRoutine_d__9* stack2_5__;
    Celeste_Player* stack2_6__;
    System_Random* stack3_1__;
    Celeste_FlutterBird* stack3_2__;
    Celeste_FlutterBird__IdleRoutine_d__9* stack4_1__;
} Celeste_FlutterBird__IdleRoutine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlutterBird__IdleRoutine_d__9_MoveNext(Celeste_FlutterBird__IdleRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Monocle_SimpleCurve* stack0_8__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    Monocle_SimpleCurve stack1_9__;
    untyped_ptr stack1_11__;
    Monocle_SimpleCurve* stack1_12__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__IdleRoutine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0101;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0213;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 1.0f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_0__);
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_0__->_delay_5__3 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
    goto IL_011a;
IL_006a:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_player_5__2;
    if (frame__.stack0_9__ == NULL) goto IL_00f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_player_5__2;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_9__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack0_3__ = stack0_3__ - stack1_5__;
    stack0_3__ = System_Math_Abs__System_Single(stack0_3__);
    stack1_5__ = 48.0f;
    if (!(stack0_3__ < stack1_5__)) goto IL_00f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_player_5__2;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_9__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = 40.0f;
    stack1_5__ = stack1_5__ - stack2_1__;
    if (!(stack0_3__ > stack1_5__)) goto IL_00f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_player_5__2;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_9__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = 8.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    if (!(stack0_3__ < stack1_5__)) goto IL_00f1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->_player_5__2;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_6__);
    stack1_5__ = stack1_5__ - stack2_1__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_5__);
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.2f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_0__);
    Celeste_FlutterBird_FlyAway__System_Int32_System_Single(frame__.stack0_2__, stack1_0__, stack2_1__);
IL_00f1:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0101:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_p2_5__6;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
IL_011a:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p2_5__6;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_delay_5__3;
    if (stack0_3__ < stack1_5__) goto IL_006a;
    frame__.stack0_4__ = Scan_string2741__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_7__ = frame__.stack1_1__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_7__ = frame__.stack1_1__->start;
    stack2_1__ = -4.0f;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 8.0f;
    stack3_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_1__, stack4_0__);
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_2__);
    frame__.stack0_0__->_target_5__4 = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    frame__.stack1_6__ = this__;
    stack1_8__ = &frame__.stack1_6__->_target_5__4;
    stack1_5__ = stack1_8__->X;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = &frame__.stack2_3__->Position;
    stack2_1__ = stack2_4__->X;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_5__);
    stack1_5__ = (float)stack1_0__;
    stack0_7__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_7__ = frame__.stack1_1__->Position;
    frame__.stack2_5__ = this__;
    stack2_2__ = frame__.stack2_5__->_target_5__4;
    frame__.stack3_2__ = frame__.local1__;
    stack3_3__ = frame__.stack3_2__->Position;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_target_5__4;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_2__);
    stack4_0__ = 2.0f;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_0__);
    stack4_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 14.0f;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_2__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_2__);
    memset(&stack1_9__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_7__, stack2_2__, stack3_3__);
    frame__.stack0_0__->_bezier_5__5 = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
    goto IL_0232;
IL_01ec:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_12__ = &frame__.stack1_6__->_bezier_5__5;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_p2_5__6;
    stack1_7__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_12__, stack2_1__);
    frame__.stack0_2__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0213:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_p2_5__6;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
IL_0232:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p2_5__6;
    stack1_5__ = 1.0f;
    if (stack0_3__ < stack1_5__) goto IL_01ec;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_1__->sprite;
    stack1_8__ = &frame__.stack1_10__->Scale;
    stack1_5__ = stack1_8__->X;
    stack1_0__ = System_Math_Sign__System_Single(stack1_5__);
    stack1_5__ = (float)stack1_0__;
    stack2_1__ = 1.4f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack0_7__->X = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_5__ = 0.6f;
    stack0_7__->Y = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_7__ = frame__.stack1_6__->_target_5__4;
    frame__.stack0_2__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->_player_5__2 = (Celeste_Player*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->_target_5__4;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->_bezier_5__5;
    memset(stack0_8__, 0x00, sizeof(Monocle_SimpleCurve));
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<IdleRoutine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__IdleRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlutterBird__IdleRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<IdleRoutine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_FlutterBird__IdleRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlutterBird.<IdleRoutine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlutterBird__IdleRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_FlutterBird__IdleRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FlutterBird__IdleRoutine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird__IdleRoutine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlutterBird__IdleRoutine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird__IdleRoutine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlutterBird__IdleRoutine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlutterBird__IdleRoutine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlutterBird__IdleRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlutterBird__IdleRoutine_d__9, "Celeste.FlutterBird+<IdleRoutine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlutterBird__IdleRoutine_d__9), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird__IdleRoutine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird__IdleRoutine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlutterBird__IdleRoutine_d__9, _player_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlutterBird__IdleRoutine_d__9, Microsoft_Xna_Framework_Vector2, _target_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlutterBird__IdleRoutine_d__9, Monocle_SimpleCurve, _bezier_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird__IdleRoutine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird__IdleRoutine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlutterBird__IdleRoutine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
