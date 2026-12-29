// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Rectangle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Rectangle

extern Microsoft_Xna_Framework_Rectangle* Microsoft_Xna_Framework_Rectangle_emptyRectangle_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Rectangle_emptyRectangle_REF__ (Microsoft_Xna_Framework_Rectangle_emptyRectangle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Rectangle

static void Microsoft_Xna_Framework_Rectangle__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Rectangle_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Rectangle_emptyRectangle = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Rectangle__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Rectangle_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Rectangle__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Rectangle* Microsoft_Xna_Framework_Rectangle_emptyRectangle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Rectangle_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Rectangle__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Rectangle_emptyRectangle;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Rectangle

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Rectangle__cctor(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Rectangle.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Rectangle_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Rectangle_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Rectangle_Equals__System_Object(Microsoft_Xna_Framework_Rectangle* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Rectangle_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Rectangle);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    stack0_2__ = this__;
    stack0_3__ = *stack0_2__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Rectangle);
    stack0_4__ = Microsoft_Xna_Framework_Rectangle_op_Equality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.Equals(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Rectangle_Equals__Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle* this__, Microsoft_Xna_Framework_Rectangle other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    Microsoft_Xna_Framework_Rectangle stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = *stack0_0__;
    stack1_0__ = other;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_op_Equality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Rectangle.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Rectangle_GetHashCode(Microsoft_Xna_Framework_Rectangle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Width;
    stack0_1__ = stack0_1__ ^ stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Height;
    stack0_1__ = stack0_1__ ^ stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Rectangle.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Rectangle_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Rectangle_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Rectangle_ToString(Microsoft_Xna_Framework_Rectangle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Rectangle_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 9;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5721__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->X;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5722__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Y;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5723__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Width;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string5724__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Height;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string237__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle..ctor(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Rectangle* this__, int32_t x, int32_t y, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = x;
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = y;
    stack0_0__->Y = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = width;
    stack0_0__->Width = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = height;
    stack0_0__->Height = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.Intersects(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle* this__, Microsoft_Xna_Framework_Rectangle value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_0__);
    stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_0__);
    if (stack0_1__ >= stack1_1__) goto IL_003d;
    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_0__);
    stack1_0__ = &value;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_0__);
    if (stack0_1__ >= stack1_1__) goto IL_003d;
    stack0_0__ = &value;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_0__);
    stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_0__);
    if (stack0_1__ >= stack1_1__) goto IL_003d;
    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_0__);
    stack1_0__ = &value;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_0__);
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_1__);
IL_003d:
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.get_Left()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Rectangle_get_Left(Microsoft_Xna_Framework_Rectangle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.get_Top()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Rectangle_get_Top(Microsoft_Xna_Framework_Rectangle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Y;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.get_Right()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Rectangle_get_Right(Microsoft_Xna_Framework_Rectangle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Width;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.get_Bottom()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Rectangle_get_Bottom(Microsoft_Xna_Framework_Rectangle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Height;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.get_Center()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Point Microsoft_Xna_Framework_Rectangle_get_Center(Microsoft_Xna_Framework_Rectangle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Point stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Width;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack2_1__ = this__;
    stack2_0__ = stack2_1__->Height;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.op_Inequality(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Rectangle_op_Inequality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle a, Microsoft_Xna_Framework_Rectangle b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack1_0__ = b;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_op_Equality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(stack0_0__, stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.Inflate(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Rectangle_Inflate__System_Int32_System_Int32(Microsoft_Xna_Framework_Rectangle* this__, int32_t horizontalAmount, int32_t verticalAmount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    Microsoft_Xna_Framework_Rectangle* stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = horizontalAmount;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack2_0__ = verticalAmount;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Width;
    stack2_0__ = horizontalAmount;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_0__->Width = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Height;
    stack2_0__ = verticalAmount;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_0__->Height = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.get_Empty()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Rectangle_get_Empty(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Rectangle_emptyRectangle_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.Contains(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32(Microsoft_Xna_Framework_Rectangle* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = x;
    if (stack0_1__ > stack1_0__) goto IL_0033;
    stack0_1__ = x;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->X;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Width;
    stack1_0__ = stack1_0__ + stack2_1__;
    if (stack0_1__ >= stack1_0__) goto IL_0033;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = y;
    if (stack0_1__ > stack1_0__) goto IL_0033;
    stack0_1__ = y;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->Y;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Height;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
IL_0033:
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Rectangle.op_Equality(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Rectangle_op_Equality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle a, Microsoft_Xna_Framework_Rectangle b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.Y;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.Width;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.Width;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = a;
    stack0_1__ = stack0_0__.Height;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.Height;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_1__);
IL_0039:
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.Equals(System.Object)
static bool Microsoft_Xna_Framework_Rectangle_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.Equals(Microsoft.Xna.Framework.Rectangle)
static bool Microsoft_Xna_Framework_Rectangle_Equals__Microsoft_Xna_Framework_Rectangle__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Rectangle other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_Equals__Microsoft_Xna_Framework_Rectangle(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.GetHashCode()
static int32_t Microsoft_Xna_Framework_Rectangle_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.ToString()
static System_String* Microsoft_Xna_Framework_Rectangle_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.Intersects(Microsoft.Xna.Framework.Rectangle)
static bool Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Rectangle value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.get_Left()
static int32_t Microsoft_Xna_Framework_Rectangle_get_Left__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_get_Left(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.get_Top()
static int32_t Microsoft_Xna_Framework_Rectangle_get_Top__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_get_Top(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.get_Right()
static int32_t Microsoft_Xna_Framework_Rectangle_get_Right__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_get_Right(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.get_Bottom()
static int32_t Microsoft_Xna_Framework_Rectangle_get_Bottom__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_get_Bottom(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.get_Center()
static Microsoft_Xna_Framework_Point Microsoft_Xna_Framework_Rectangle_get_Center__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_get_Center(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.Inflate(System.Int32,System.Int32)
static void Microsoft_Xna_Framework_Rectangle_Inflate__System_Int32_System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t horizontalAmount, int32_t verticalAmount)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_Inflate__System_Int32_System_Int32(pUnboxedValue__, horizontalAmount, verticalAmount);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Rectangle.Contains(System.Int32,System.Int32)
static bool Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Rectangle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Rectangle);
    return Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32(pUnboxedValue__, x, y);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Rectangle_VTABLE_DECL__ Microsoft_Xna_Framework_Rectangle_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Rectangle_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Rectangle_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Rectangle_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Rectangle)
System_IEquatable_Rectangle__VTABLE_DECL__ Microsoft_Xna_Framework_Rectangle_System_IEquatable_Rectangle__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Rectangle) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Rectangle = (bool (*)(void*, Microsoft_Xna_Framework_Rectangle))Microsoft_Xna_Framework_Rectangle_Equals__Microsoft_Xna_Framework_Rectangle__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Rectangle, "Microsoft.Xna.Framework.Rectangle", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Rectangle), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Rectangle, System_IEquatable_Rectangle_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
