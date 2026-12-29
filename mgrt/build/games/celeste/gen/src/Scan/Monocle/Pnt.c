// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Pnt

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Pnt

static void Monocle_Pnt__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Pnt_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Monocle_Pnt Monocle_Pnt_Zero = { };
static Monocle_Pnt Monocle_Pnt_UnitX = { };
static Monocle_Pnt Monocle_Pnt_UnitY = { };
static Monocle_Pnt Monocle_Pnt_One = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Pnt__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Pnt_TYPE_INITIALIZER_INFORMATION__, NULL, Monocle_Pnt__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_Pnt* Monocle_Pnt_Zero_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Pnt_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Pnt__TryIntialize__();
    }
    return &Monocle_Pnt_Zero;
}

Monocle_Pnt* Monocle_Pnt_UnitX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Pnt_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Pnt__TryIntialize__();
    }
    return &Monocle_Pnt_UnitX;
}

Monocle_Pnt* Monocle_Pnt_UnitY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Pnt_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Pnt__TryIntialize__();
    }
    return &Monocle_Pnt_UnitY;
}

Monocle_Pnt* Monocle_Pnt_One_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Pnt_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Pnt__TryIntialize__();
    }
    return &Monocle_Pnt_One;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Pnt

///////////////////////////////////////
// [3] Monocle.Pnt..ctor(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_Pnt__ctor__System_Int32_System_Int32(Monocle_Pnt* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Pnt* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = x;
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = y;
    stack0_0__->Y = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Equality(Monocle.Pnt,Monocle.Pnt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Equality__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Equality__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Pnt_op_Equality__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Equality__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string560__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Inequality(Monocle.Pnt,Monocle.Pnt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Inequality__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Inequality__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Pnt_op_Inequality__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Inequality__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string561__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Addition(Monocle.Pnt,Monocle.Pnt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Addition__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Addition__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Addition__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Addition__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string562__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Subtraction(Monocle.Pnt,Monocle.Pnt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Subtraction__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Subtraction__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Subtraction__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Subtraction__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string563__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Multiply(Monocle.Pnt,Monocle.Pnt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Multiply__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Multiply__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Multiply__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Multiply__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string564__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Division(Monocle.Pnt,Monocle.Pnt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Division__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Division__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Division__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Division__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string565__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Modulus(Monocle.Pnt,Monocle.Pnt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Modulus__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Modulus__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Modulus__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Modulus__Monocle_Pnt_Monocle_Pnt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string566__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Equality(Monocle.Pnt,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Equality__Monocle_Pnt_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Equality__Monocle_Pnt_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Pnt_op_Equality__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Equality__Monocle_Pnt_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string567__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Inequality(Monocle.Pnt,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Inequality__Monocle_Pnt_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Inequality__Monocle_Pnt_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Pnt_op_Inequality__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Inequality__Monocle_Pnt_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string568__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Addition(Monocle.Pnt,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Addition__Monocle_Pnt_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Addition__Monocle_Pnt_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Addition__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Addition__Monocle_Pnt_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string569__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Subtraction(Monocle.Pnt,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Subtraction__Monocle_Pnt_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Subtraction__Monocle_Pnt_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Subtraction__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Subtraction__Monocle_Pnt_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string570__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Multiply(Monocle.Pnt,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Multiply__Monocle_Pnt_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Multiply__Monocle_Pnt_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Multiply__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Multiply__Monocle_Pnt_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string571__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Division(Monocle.Pnt,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Division__Monocle_Pnt_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Division__Monocle_Pnt_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Division__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Division__Monocle_Pnt_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string572__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pnt.op_Modulus(Monocle.Pnt,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_op_Modulus__Monocle_Pnt_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pnt_op_Modulus__Monocle_Pnt_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Pnt Monocle_Pnt_op_Modulus__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_op_Modulus__Monocle_Pnt_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string573__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Pnt.Equals(System.Object)

//-------------------
// [3-2] Function body:

bool Monocle_Pnt_Equals__System_Object(Monocle_Pnt* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Pnt.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Monocle_Pnt_GetHashCode(Monocle_Pnt* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Pnt* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    Monocle_Pnt* stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = 10000;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->Y;
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Pnt.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pnt_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Monocle_Pnt_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Pnt_ToString(Monocle_Pnt* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Monocle_Pnt* stack3_1__;
    int32_t* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pnt_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string574__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->X;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string575__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Y;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string576__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Pnt..cctor()

//-------------------
// [3-2] Function body:

void Monocle_Pnt__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Monocle_Pnt stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack1_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Monocle_Pnt));
    Monocle_Pnt__ctor__System_Int32_System_Int32(&stack0_1__, stack0_0__, stack1_0__);
    Monocle_Pnt_Zero = stack0_1__;
    stack0_0__ = 1;
    stack1_0__ = 0;
    memset(&stack0_1__, 0x00, sizeof(Monocle_Pnt));
    Monocle_Pnt__ctor__System_Int32_System_Int32(&stack0_1__, stack0_0__, stack1_0__);
    Monocle_Pnt_UnitX = stack0_1__;
    stack0_0__ = 0;
    stack1_0__ = 1;
    memset(&stack0_1__, 0x00, sizeof(Monocle_Pnt));
    Monocle_Pnt__ctor__System_Int32_System_Int32(&stack0_1__, stack0_0__, stack1_0__);
    Monocle_Pnt_UnitY = stack0_1__;
    stack0_0__ = 1;
    stack1_0__ = 1;
    memset(&stack0_1__, 0x00, sizeof(Monocle_Pnt));
    Monocle_Pnt__ctor__System_Int32_System_Int32(&stack0_1__, stack0_0__, stack1_0__);
    Monocle_Pnt_One = stack0_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Monocle.Pnt.Equals(System.Object)
static bool Monocle_Pnt_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Monocle_Pnt* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Monocle_Pnt);
    return Monocle_Pnt_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Monocle.Pnt.GetHashCode()
static int32_t Monocle_Pnt_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Monocle_Pnt* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Monocle_Pnt);
    return Monocle_Pnt_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Monocle.Pnt.ToString()
static System_String* Monocle_Pnt_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Monocle_Pnt* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Monocle_Pnt);
    return Monocle_Pnt_ToString(pUnboxedValue__);
}

// [7-10-2] VTable
Monocle_Pnt_VTABLE_DECL__ Monocle_Pnt_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Monocle_Pnt_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Monocle_Pnt_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Monocle_Pnt_ToString__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Pnt, "Monocle.Pnt", IL2C_TYPE_VALUE, sizeof(Monocle_Pnt), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
