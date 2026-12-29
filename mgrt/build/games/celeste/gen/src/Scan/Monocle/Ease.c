// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Ease

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Ease

extern float* Monocle_Ease_B1_HANDLER__(void);
/* private const */ #define Monocle_Ease_B1_REF__ (Monocle_Ease_B1_HANDLER__())

extern float* Monocle_Ease_B2_HANDLER__(void);
/* private const */ #define Monocle_Ease_B2_REF__ (Monocle_Ease_B2_HANDLER__())

extern float* Monocle_Ease_B3_HANDLER__(void);
/* private const */ #define Monocle_Ease_B3_REF__ (Monocle_Ease_B3_HANDLER__())

extern float* Monocle_Ease_B4_HANDLER__(void);
/* private const */ #define Monocle_Ease_B4_REF__ (Monocle_Ease_B4_HANDLER__())

extern float* Monocle_Ease_B5_HANDLER__(void);
/* private const */ #define Monocle_Ease_B5_REF__ (Monocle_Ease_B5_HANDLER__())

extern float* Monocle_Ease_B6_HANDLER__(void);
/* private const */ #define Monocle_Ease_B6_REF__ (Monocle_Ease_B6_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease

static void Monocle_Ease__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Ease_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Ease_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease_Easer* Linear;
    Monocle_Ease_Easer* SineIn;
    Monocle_Ease_Easer* SineOut;
    Monocle_Ease_Easer* SineInOut;
    Monocle_Ease_Easer* QuadIn;
    Monocle_Ease_Easer* QuadOut;
    Monocle_Ease_Easer* QuadInOut;
    Monocle_Ease_Easer* CubeIn;
    Monocle_Ease_Easer* CubeOut;
    Monocle_Ease_Easer* CubeInOut;
    Monocle_Ease_Easer* QuintIn;
    Monocle_Ease_Easer* QuintOut;
    Monocle_Ease_Easer* QuintInOut;
    Monocle_Ease_Easer* ExpoIn;
    Monocle_Ease_Easer* ExpoOut;
    Monocle_Ease_Easer* ExpoInOut;
    Monocle_Ease_Easer* BackIn;
    Monocle_Ease_Easer* BackOut;
    Monocle_Ease_Easer* BackInOut;
    Monocle_Ease_Easer* BigBackIn;
    Monocle_Ease_Easer* BigBackOut;
    Monocle_Ease_Easer* BigBackInOut;
    Monocle_Ease_Easer* ElasticIn;
    Monocle_Ease_Easer* ElasticOut;
    Monocle_Ease_Easer* ElasticInOut;
    Monocle_Ease_Easer* BounceIn;
    Monocle_Ease_Easer* BounceOut;
    Monocle_Ease_Easer* BounceInOut;
} Monocle_Ease_STATIC_FIELDS__ = { NULL, 28, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Monocle_Ease_B1 = 0.0f;
static float Monocle_Ease_B2 = 0.0f;
static float Monocle_Ease_B3 = 0.0f;
static float Monocle_Ease_B4 = 0.0f;
static float Monocle_Ease_B5 = 0.0f;
static float Monocle_Ease_B6 = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Ease__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__, &Monocle_Ease_STATIC_FIELDS__, Monocle_Ease__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_Ease_Easer** Monocle_Ease_Linear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.Linear;
}

Monocle_Ease_Easer** Monocle_Ease_SineIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.SineIn;
}

Monocle_Ease_Easer** Monocle_Ease_SineOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.SineOut;
}

Monocle_Ease_Easer** Monocle_Ease_SineInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.SineInOut;
}

Monocle_Ease_Easer** Monocle_Ease_QuadIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.QuadIn;
}

Monocle_Ease_Easer** Monocle_Ease_QuadOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.QuadOut;
}

Monocle_Ease_Easer** Monocle_Ease_QuadInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.QuadInOut;
}

Monocle_Ease_Easer** Monocle_Ease_CubeIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.CubeIn;
}

Monocle_Ease_Easer** Monocle_Ease_CubeOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.CubeOut;
}

Monocle_Ease_Easer** Monocle_Ease_CubeInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.CubeInOut;
}

Monocle_Ease_Easer** Monocle_Ease_QuintIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.QuintIn;
}

Monocle_Ease_Easer** Monocle_Ease_QuintOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.QuintOut;
}

Monocle_Ease_Easer** Monocle_Ease_QuintInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.QuintInOut;
}

Monocle_Ease_Easer** Monocle_Ease_ExpoIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.ExpoIn;
}

Monocle_Ease_Easer** Monocle_Ease_ExpoOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.ExpoOut;
}

Monocle_Ease_Easer** Monocle_Ease_ExpoInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.ExpoInOut;
}

Monocle_Ease_Easer** Monocle_Ease_BackIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BackIn;
}

Monocle_Ease_Easer** Monocle_Ease_BackOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BackOut;
}

Monocle_Ease_Easer** Monocle_Ease_BackInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BackInOut;
}

Monocle_Ease_Easer** Monocle_Ease_BigBackIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BigBackIn;
}

Monocle_Ease_Easer** Monocle_Ease_BigBackOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BigBackOut;
}

Monocle_Ease_Easer** Monocle_Ease_BigBackInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BigBackInOut;
}

Monocle_Ease_Easer** Monocle_Ease_ElasticIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.ElasticIn;
}

Monocle_Ease_Easer** Monocle_Ease_ElasticOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.ElasticOut;
}

Monocle_Ease_Easer** Monocle_Ease_ElasticInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.ElasticInOut;
}

float* Monocle_Ease_B1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_B1;
}

float* Monocle_Ease_B2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_B2;
}

float* Monocle_Ease_B3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_B3;
}

float* Monocle_Ease_B4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_B4;
}

float* Monocle_Ease_B5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_B5;
}

float* Monocle_Ease_B6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_B6;
}

Monocle_Ease_Easer** Monocle_Ease_BounceIn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BounceIn;
}

Monocle_Ease_Easer** Monocle_Ease_BounceOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BounceOut;
}

Monocle_Ease_Easer** Monocle_Ease_BounceInOut_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease__TryIntialize__();
    }
    return &Monocle_Ease_STATIC_FIELDS__.BounceInOut;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Ease

///////////////////////////////////////
// [3] Monocle.Ease.Invert(Monocle.Ease.Easer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease_Invert__Monocle_Ease_Easer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c__DisplayClass35_0* stack0_0__;
    Monocle_Ease_Easer* stack0_1__;
    Monocle_Ease___c__DisplayClass35_0* stack1_0__;
    Monocle_Ease_Easer* stack2_0__;
} Monocle_Ease_Invert__Monocle_Ease_Easer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Ease_Easer* Monocle_Ease_Invert__Monocle_Ease_Easer(Monocle_Ease_Easer* easer)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease_Invert__Monocle_Ease_Easer_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Ease___c__DisplayClass35_0);
    Monocle_Ease___c__DisplayClass35_0__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = easer;
    frame__.stack1_0__->easer = frame__.stack2_0__;
    stack1_1__ = (intptr_t)Monocle_Ease___c__DisplayClass35_0__Invert_b__0__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Ease.Follow(Monocle.Ease.Easer,Monocle.Ease.Easer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c__DisplayClass36_0* stack0_0__;
    Monocle_Ease_Easer* stack0_1__;
    Monocle_Ease___c__DisplayClass36_0* stack1_0__;
    Monocle_Ease_Easer* stack2_0__;
} Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Ease_Easer* Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(Monocle_Ease_Easer* first, Monocle_Ease_Easer* second)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Ease___c__DisplayClass36_0);
    Monocle_Ease___c__DisplayClass36_0__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = second;
    frame__.stack1_0__->second = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = first;
    frame__.stack1_0__->first = frame__.stack2_0__;
    stack1_1__ = (intptr_t)Monocle_Ease___c__DisplayClass36_0__Follow_b__0__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Ease.UpDown(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease_UpDown__System_Single(float eased)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = eased;
    stack1_0__ = 0.5f;
    if (!(stack0_0__ <= stack1_0__)) goto IL_0010;
    stack0_0__ = eased;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0010:
    stack0_0__ = 1.0f;
    stack1_0__ = eased;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c* stack0_0__;
    Monocle_Ease_Easer* stack0_1__;
    Monocle_Ease_Easer* stack1_1__;
} Monocle_Ease__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Ease__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_0__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.Linear = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_1__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.SineIn = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_2__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.SineOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_3__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.SineInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_4__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.QuadIn = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.QuadIn;
    frame__.stack0_1__ = Monocle_Ease_Invert__Monocle_Ease_Easer(frame__.stack0_1__);
    Monocle_Ease_STATIC_FIELDS__.QuadOut = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.QuadIn;
    frame__.stack1_1__ = Monocle_Ease_STATIC_FIELDS__.QuadOut;
    frame__.stack0_1__ = Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_1__, frame__.stack1_1__);
    Monocle_Ease_STATIC_FIELDS__.QuadInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_5__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.CubeIn = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.CubeIn;
    frame__.stack0_1__ = Monocle_Ease_Invert__Monocle_Ease_Easer(frame__.stack0_1__);
    Monocle_Ease_STATIC_FIELDS__.CubeOut = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.CubeIn;
    frame__.stack1_1__ = Monocle_Ease_STATIC_FIELDS__.CubeOut;
    frame__.stack0_1__ = Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_1__, frame__.stack1_1__);
    Monocle_Ease_STATIC_FIELDS__.CubeInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_6__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.QuintIn = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.QuintIn;
    frame__.stack0_1__ = Monocle_Ease_Invert__Monocle_Ease_Easer(frame__.stack0_1__);
    Monocle_Ease_STATIC_FIELDS__.QuintOut = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.QuintIn;
    frame__.stack1_1__ = Monocle_Ease_STATIC_FIELDS__.QuintOut;
    frame__.stack0_1__ = Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_1__, frame__.stack1_1__);
    Monocle_Ease_STATIC_FIELDS__.QuintInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_7__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.ExpoIn = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.ExpoIn;
    frame__.stack0_1__ = Monocle_Ease_Invert__Monocle_Ease_Easer(frame__.stack0_1__);
    Monocle_Ease_STATIC_FIELDS__.ExpoOut = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.ExpoIn;
    frame__.stack1_1__ = Monocle_Ease_STATIC_FIELDS__.ExpoOut;
    frame__.stack0_1__ = Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_1__, frame__.stack1_1__);
    Monocle_Ease_STATIC_FIELDS__.ExpoInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_8__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.BackIn = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.BackIn;
    frame__.stack0_1__ = Monocle_Ease_Invert__Monocle_Ease_Easer(frame__.stack0_1__);
    Monocle_Ease_STATIC_FIELDS__.BackOut = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.BackIn;
    frame__.stack1_1__ = Monocle_Ease_STATIC_FIELDS__.BackOut;
    frame__.stack0_1__ = Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_1__, frame__.stack1_1__);
    Monocle_Ease_STATIC_FIELDS__.BackInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_9__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.BigBackIn = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.BigBackIn;
    frame__.stack0_1__ = Monocle_Ease_Invert__Monocle_Ease_Easer(frame__.stack0_1__);
    Monocle_Ease_STATIC_FIELDS__.BigBackOut = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.BigBackIn;
    frame__.stack1_1__ = Monocle_Ease_STATIC_FIELDS__.BigBackOut;
    frame__.stack0_1__ = Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_1__, frame__.stack1_1__);
    Monocle_Ease_STATIC_FIELDS__.BigBackInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_10__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.ElasticIn = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_11__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.ElasticOut = frame__.stack0_1__;
    frame__.stack0_1__ = Monocle_Ease_STATIC_FIELDS__.ElasticIn;
    frame__.stack1_1__ = Monocle_Ease_STATIC_FIELDS__.ElasticOut;
    frame__.stack0_1__ = Monocle_Ease_Follow__Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_1__, frame__.stack1_1__);
    Monocle_Ease_STATIC_FIELDS__.ElasticInOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_12__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.BounceIn = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_13__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.BounceOut = frame__.stack0_1__;
    frame__.stack0_0__ = *Monocle_Ease___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_Ease___c___cctor_b__38_14__System_Single;
    frame__.stack0_1__ = il2c_new_delegate(Monocle_Ease_Easer, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_Ease_STATIC_FIELDS__.BounceInOut = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Ease, "Monocle.Ease", IL2C_TYPE_REFERENCE, sizeof(Monocle_Ease), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Ease

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Ease.Easer

///////////////////////////////////////
// [11-2] Delegate invoker: Monocle.Ease.Easer.Invoke(System.Single)

float Monocle_Ease_Easer_Invoke__System_Single(Monocle_Ease_Easer* this__, float t)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    float result;

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            result = ((float (*)(System_Object*, float))(pMethodtbl->methodPtr))(pMethodtbl->target, t);
        else
            result = ((float (*)(float))(pMethodtbl->methodPtr))(t);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return_with_value(result);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Ease_Easer, "Monocle.Ease+Easer", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(Monocle_Ease_Easer), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Ease

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Ease.<>c

extern Monocle_Ease___c** Monocle_Ease___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_Ease___c___9_REF__ (Monocle_Ease___c___9_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease.<>c

static void Monocle_Ease___c__cctor(void);
extern /* public sealed */ void Monocle_Ease___c__ctor(Monocle_Ease___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Ease___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Ease___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c* __9;
} Monocle_Ease___c_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Ease___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Ease___c_TYPE_INITIALIZER_INFORMATION__, &Monocle_Ease___c_STATIC_FIELDS__, Monocle_Ease___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_Ease___c** Monocle_Ease___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Ease___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Ease___c__TryIntialize__();
    }
    return &Monocle_Ease___c_STATIC_FIELDS__.__9;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Ease.<>c

///////////////////////////////////////
// [3] Monocle.Ease.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c* stack0_0__;
} Monocle_Ease___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Ease___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Ease___c);
    Monocle_Ease___c__ctor(frame__.stack0_0__);
    Monocle_Ease___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c* stack0_0__;
} Monocle_Ease___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Ease___c__ctor(Monocle_Ease___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_0(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_0__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_1(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_1__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    double stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 1.5707964f;
    stack2_0__ = t;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (double)stack1_0__;
    stack1_1__ = System_Math_Cos__System_Double(stack1_1__);
    stack1_0__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 1.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_2(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_2__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.5707964f;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Sin__System_Double(stack0_1__);
    stack0_0__ = (float)stack0_1__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_3(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_3__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    double stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 3.1415927f;
    stack2_0__ = t;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (double)stack1_0__;
    stack1_1__ = System_Math_Cos__System_Double(stack1_1__);
    stack1_0__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.5f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_4(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_4__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_5(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_5__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_6(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_6__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_7(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_7__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    float stack0_1__;
    float stack1_0__;
    double stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2.0;
    stack1_0__ = 10.0f;
    stack2_0__ = t;
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (double)stack1_0__;
    stack0_0__ = System_Math_Pow__System_Double_System_Double(stack0_0__, stack1_1__);
    stack0_1__ = (float)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_8(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_8__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 2.70158f;
    stack2_0__ = t;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 1.70158f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_9(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_9__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 4.0f;
    stack2_0__ = t;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 3.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_10(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_10__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num3 = 0.0f;
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    num3 = stack0_0__;
    stack0_0__ = num3;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    num4 = stack0_0__;
    stack0_0__ = 33.0f;
    stack1_0__ = num4;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = num3;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = -59.0f;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 32.0f;
    stack2_0__ = num4;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = -5.0f;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_11(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_11__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    num2 = stack0_0__;
    stack0_0__ = 33.0f;
    stack1_0__ = num2;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = -106.0f;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 126.0f;
    stack2_0__ = num2;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = -67.0f;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 15.0f;
    stack2_0__ = t;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_12(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_12__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    local0__ = stack0_0__;
    stack0_0__ = 1.0f;
    stack1_0__ = local0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 0.36363637f;
    if (!(stack0_0__ < stack1_0__)) goto IL_0022;
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0022:
    stack0_0__ = local0__;
    stack1_0__ = 0.72727275f;
    if (!(stack0_0__ < stack1_0__)) goto IL_004c;
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack3_0__ = 0.54545456f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 0.54545456f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.75f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_004c:
    stack0_0__ = local0__;
    stack1_0__ = 0.90909094f;
    if (stack0_0__ < stack1_0__) goto IL_0076;
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack3_0__ = 0.95454544f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 0.95454544f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.984375f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0076:
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack3_0__ = 0.8181818f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 0.8181818f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.9375f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_13(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_13__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = 0.36363637f;
    if (!(stack0_0__ < stack1_0__)) goto IL_0012;
    stack0_0__ = 7.5625f;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0012:
    stack0_0__ = t;
    stack1_0__ = 0.72727275f;
    if (!(stack0_0__ < stack1_0__)) goto IL_0036;
    stack0_0__ = 7.5625f;
    stack1_0__ = t;
    stack2_0__ = 0.54545456f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack2_0__ = 0.54545456f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 0.75f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0036:
    stack0_0__ = t;
    stack1_0__ = 0.90909094f;
    if (stack0_0__ < stack1_0__) goto IL_005a;
    stack0_0__ = 7.5625f;
    stack1_0__ = t;
    stack2_0__ = 0.95454544f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack2_0__ = 0.95454544f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 0.984375f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_005a:
    stack0_0__ = 7.5625f;
    stack1_0__ = t;
    stack2_0__ = 0.8181818f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = t;
    stack2_0__ = 0.8181818f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 0.9375f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c.<.cctor>b__38_14(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Ease___c___cctor_b__38_14__System_Single(Monocle_Ease___c* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 0.5f;
    if (!(stack0_0__ < stack1_0__)) goto IL_00c1;
    stack0_0__ = 1.0f;
    stack1_0__ = local0__;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 0.36363637f;
    if (!(stack0_0__ < stack1_0__)) goto IL_0039;
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0039:
    stack0_0__ = local0__;
    stack1_0__ = 0.72727275f;
    if (!(stack0_0__ < stack1_0__)) goto IL_0069;
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack3_0__ = 0.54545456f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 0.54545456f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.75f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0069:
    stack0_0__ = local0__;
    stack1_0__ = 0.90909094f;
    if (!(stack0_0__ < stack1_0__)) goto IL_0099;
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack3_0__ = 0.8181818f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 0.8181818f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.9375f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0099:
    stack0_0__ = 1.0f;
    stack1_0__ = 7.5625f;
    stack2_0__ = local0__;
    stack3_0__ = 0.95454544f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 0.95454544f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.984375f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_00c1:
    stack0_0__ = local0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 1.0f;
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 0.36363637f;
    if (!(stack0_0__ < stack1_0__)) goto IL_00ed;
    stack0_0__ = 7.5625f;
    stack1_0__ = local0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = local0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.5f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_00ed:
    stack0_0__ = local0__;
    stack1_0__ = 0.72727275f;
    if (!(stack0_0__ < stack1_0__)) goto IL_011d;
    stack0_0__ = 7.5625f;
    stack1_0__ = local0__;
    stack2_0__ = 0.54545456f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = local0__;
    stack2_0__ = 0.54545456f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 0.75f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.5f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_011d:
    stack0_0__ = local0__;
    stack1_0__ = 0.90909094f;
    if (stack0_0__ < stack1_0__) goto IL_014d;
    stack0_0__ = 7.5625f;
    stack1_0__ = local0__;
    stack2_0__ = 0.95454544f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = local0__;
    stack2_0__ = 0.95454544f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 0.984375f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.5f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_014d:
    stack0_0__ = 7.5625f;
    stack1_0__ = local0__;
    stack2_0__ = 0.8181818f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = local0__;
    stack2_0__ = 0.8181818f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 0.9375f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.5f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Ease___c, "Monocle.Ease+<>c", IL2C_TYPE_REFERENCE, sizeof(Monocle_Ease___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Ease

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease.<>c__DisplayClass35_0

extern /* public sealed */ void Monocle_Ease___c__DisplayClass35_0__ctor(Monocle_Ease___c__DisplayClass35_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Ease.<>c__DisplayClass35_0

///////////////////////////////////////
// [3] Monocle.Ease.<>c__DisplayClass35_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease___c__DisplayClass35_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c__DisplayClass35_0* stack0_0__;
} Monocle_Ease___c__DisplayClass35_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Ease___c__DisplayClass35_0__ctor(Monocle_Ease___c__DisplayClass35_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease___c__DisplayClass35_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c__DisplayClass35_0.<Invert>b__0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease___c__DisplayClass35_0__Invert_b__0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c__DisplayClass35_0* stack1_0__;
    Monocle_Ease_Easer* stack1_1__;
} Monocle_Ease___c__DisplayClass35_0__Invert_b__0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Ease___c__DisplayClass35_0__Invert_b__0__System_Single(Monocle_Ease___c__DisplayClass35_0* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease___c__DisplayClass35_0__Invert_b__0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->easer;
    stack2_0__ = 1.0f;
    stack3_0__ = t;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_1__, stack2_0__);
    stack0_0__ = stack0_0__ - stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Ease___c__DisplayClass35_0, "Monocle.Ease+<>c__DisplayClass35_0", IL2C_TYPE_REFERENCE, sizeof(Monocle_Ease___c__DisplayClass35_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Ease___c__DisplayClass35_0, easer)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Ease

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Ease.<>c__DisplayClass36_0

extern /* public sealed */ void Monocle_Ease___c__DisplayClass36_0__ctor(Monocle_Ease___c__DisplayClass36_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Ease.<>c__DisplayClass36_0

///////////////////////////////////////
// [3] Monocle.Ease.<>c__DisplayClass36_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease___c__DisplayClass36_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c__DisplayClass36_0* stack0_0__;
} Monocle_Ease___c__DisplayClass36_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Ease___c__DisplayClass36_0__ctor(Monocle_Ease___c__DisplayClass36_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease___c__DisplayClass36_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Ease.<>c__DisplayClass36_0.<Follow>b__0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Ease___c__DisplayClass36_0__Follow_b__0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease___c__DisplayClass36_0* stack0_1__;
    Monocle_Ease_Easer* stack0_2__;
} Monocle_Ease___c__DisplayClass36_0__Follow_b__0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Ease___c__DisplayClass36_0__Follow_b__0__System_Single(Monocle_Ease___c__DisplayClass36_0* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Ease___c__DisplayClass36_0__Follow_b__0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = t;
    stack1_0__ = 0.5f;
    if (!(stack0_0__ <= stack1_0__)) goto IL_0021;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->first;
    stack1_0__ = t;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0021:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->second;
    stack1_0__ = t;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.5f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Ease___c__DisplayClass36_0, "Monocle.Ease+<>c__DisplayClass36_0", IL2C_TYPE_REFERENCE, sizeof(Monocle_Ease___c__DisplayClass36_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Ease___c__DisplayClass36_0, second)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Ease___c__DisplayClass36_0, first)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
