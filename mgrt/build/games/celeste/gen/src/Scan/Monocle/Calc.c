// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Calc

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Calc

extern System_Collections_Generic_Stack_Random_** Monocle_Calc_randomStack_HANDLER__(void);
/* private static */ #define Monocle_Calc_randomStack_REF__ (Monocle_Calc_randomStack_HANDLER__())

extern il2c_arraytype(System_Int32)** Monocle_Calc_shakeVectorOffsets_HANDLER__(void);
/* private static */ #define Monocle_Calc_shakeVectorOffsets_REF__ (Monocle_Calc_shakeVectorOffsets_HANDLER__())

extern System_String** Monocle_Calc_Hex_HANDLER__(void);
/* private const */ #define Monocle_Calc_Hex_REF__ (Monocle_Calc_Hex_HANDLER__())

extern System_Diagnostics_Stopwatch** Monocle_Calc_stopwatch_HANDLER__(void);
/* private static */ #define Monocle_Calc_stopwatch_REF__ (Monocle_Calc_stopwatch_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Calc

static void Monocle_Calc__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Calc_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Calc_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* Random;
    System_Collections_Generic_Stack_Random_* randomStack;
    il2c_arraytype(System_Int32)* shakeVectorOffsets;
    System_String* Hex;
    System_Diagnostics_Stopwatch* stopwatch;
} Monocle_Calc_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Monocle_Calc_Right = 0.0f;
static float Monocle_Calc_Up = 0.0f;
static float Monocle_Calc_Left = 0.0f;
static float Monocle_Calc_Down = 0.0f;
static float Monocle_Calc_UpRight = 0.0f;
static float Monocle_Calc_UpLeft = 0.0f;
static float Monocle_Calc_DownRight = 0.0f;
static float Monocle_Calc_DownLeft = 0.0f;
static float Monocle_Calc_DegToRad = 0.0f;
static float Monocle_Calc_RadToDeg = 0.0f;
static float Monocle_Calc_DtR = 0.0f;
static float Monocle_Calc_RtD = 0.0f;
static float Monocle_Calc_Circle = 0.0f;
static float Monocle_Calc_HalfCircle = 0.0f;
static float Monocle_Calc_QuarterCircle = 0.0f;
static float Monocle_Calc_EighthCircle = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Calc__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__, &Monocle_Calc_STATIC_FIELDS__, Monocle_Calc__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Random** Monocle_Calc_Random_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_STATIC_FIELDS__.Random;
}

System_Collections_Generic_Stack_Random_** Monocle_Calc_randomStack_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_STATIC_FIELDS__.randomStack;
}

il2c_arraytype(System_Int32)** Monocle_Calc_shakeVectorOffsets_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_STATIC_FIELDS__.shakeVectorOffsets;
}

float* Monocle_Calc_Right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_Right;
}

float* Monocle_Calc_Up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_Up;
}

float* Monocle_Calc_Left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_Left;
}

float* Monocle_Calc_Down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_Down;
}

float* Monocle_Calc_UpRight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_UpRight;
}

float* Monocle_Calc_UpLeft_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_UpLeft;
}

float* Monocle_Calc_DownRight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_DownRight;
}

float* Monocle_Calc_DownLeft_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_DownLeft;
}

float* Monocle_Calc_DegToRad_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_DegToRad;
}

float* Monocle_Calc_RadToDeg_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_RadToDeg;
}

float* Monocle_Calc_DtR_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_DtR;
}

float* Monocle_Calc_RtD_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_RtD;
}

float* Monocle_Calc_Circle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_Circle;
}

float* Monocle_Calc_HalfCircle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_HalfCircle;
}

float* Monocle_Calc_QuarterCircle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_QuarterCircle;
}

float* Monocle_Calc_EighthCircle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_EighthCircle;
}

System_String** Monocle_Calc_Hex_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_STATIC_FIELDS__.Hex;
}

System_Diagnostics_Stopwatch** Monocle_Calc_stopwatch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc__TryIntialize__();
    }
    return &Monocle_Calc_STATIC_FIELDS__.stopwatch;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Calc

///////////////////////////////////////
// [3] Monocle.Calc.EnumLength(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_EnumLength__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_EnumLength__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_EnumLength__System_Type(System_Type* e)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_EnumLength__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string51__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.StartsWith(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_StartsWith__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_StartsWith__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_StartsWith__System_String_System_String(System_String* str, System_String* match)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_StartsWith__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string52__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.EndsWith(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_EndsWith__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_EndsWith__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_EndsWith__System_String_System_String(System_String* str, System_String* match)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_EndsWith__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string53__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.IsIgnoreCase(System.String,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local0__;
    System_String* value;
    System_String* stack0_0__;
    il2c_arraytype(System_String)* stack0_3__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack1_3__;
} Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String(System_String* str, il2c_arraytype(System_String)* matches)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = str;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_3__ = matches;
    frame__.local0__ = frame__.stack0_3__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0024;
IL_0010:
    frame__.stack0_3__ = frame__.local0__;
    stack1_2__ = local1__;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_2__);
    frame__.value = frame__.stack0_0__;
    frame__.stack0_0__ = str;
    frame__.stack1_3__ = frame__.value;
    stack2_0__ = 3;
    stack0_1__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_0__, frame__.stack1_3__, (System_StringComparison)stack2_0__);
    if (stack0_1__ == false) goto IL_0020;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0020:
    stack0_2__ = local1__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local1__ = stack0_2__;
IL_0024:
    stack0_2__ = local1__;
    frame__.stack1_0__ = frame__.local0__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_0010;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ToString(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ToString__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ToString__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_ToString__System_Int32_System_Int32(int32_t num, int32_t minDigits)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ToString__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string54__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SplitLines(System.String,Microsoft.Xna.Framework.Graphics.SpriteFont,System.Int32,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SplitLines__System_String_Microsoft_Xna_Framework_Graphics_SpriteFont_System_Int32_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SplitLines__System_String_Microsoft_Xna_Framework_Graphics_SpriteFont_System_Int32_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* Monocle_Calc_SplitLines__System_String_Microsoft_Xna_Framework_Graphics_SpriteFont_System_Int32_System_Char(System_String* text, Microsoft_Xna_Framework_Graphics_SpriteFont* font, int32_t maxLineWidth, wchar_t newLine)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SplitLines__System_String_Microsoft_Xna_Framework_Graphics_SpriteFont_System_Int32_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string55__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.PushRandom(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_PushRandom__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Random_* stack0_0__;
    System_Random* stack0_2__;
    System_Random* stack1_0__;
} Monocle_Calc_PushRandom__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_PushRandom__System_Int32(int32_t newSeed)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_PushRandom__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_randomStack_REF__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    System_Collections_Generic_Stack_Random__Push__System_Random(frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = newSeed;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    *Monocle_Calc_Random_REF__ = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.PushRandom(System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_PushRandom__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_PushRandom__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_PushRandom__System_Random(System_Random* random)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_PushRandom__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string56__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.PushRandom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_PushRandom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_PushRandom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_PushRandom(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_PushRandom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string57__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.PopRandom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_PopRandom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Random_* stack0_0__;
    System_Random* stack0_1__;
} Monocle_Calc_PopRandom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_PopRandom(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_PopRandom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_randomStack_REF__;
    frame__.stack0_1__ = System_Collections_Generic_Stack_Random__Pop(frame__.stack0_0__);
    *Monocle_Calc_Random_REF__ = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Range(System.Random,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Range__System_Random_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_0__;
} Monocle_Calc_Range__System_Random_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Range__System_Random_System_Int32_System_Int32(System_Random* random, int32_t min, int32_t max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Range__System_Random_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = min;
    frame__.stack1_0__ = random;
    stack2_0__ = max;
    stack3_0__ = min;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_0__);
    stack0_0__ = stack0_0__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Range(System.Random,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Range__System_Random_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_0__;
} Monocle_Calc_Range__System_Random_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_Range__System_Random_System_Single_System_Single(System_Random* random, float min, float max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Range__System_Random_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = min;
    frame__.stack1_0__ = random;
    stack2_0__ = max;
    stack3_0__ = min;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_0__, stack2_0__);
    stack0_0__ = stack0_0__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Range(System.Random,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_0__;
    System_Random* stack2_2__;
} Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(System_Random* random, Microsoft_Xna_Framework_Vector2 min, Microsoft_Xna_Framework_Vector2 max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = min;
    frame__.stack1_0__ = random;
    stack2_0__ = max;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = min;
    stack3_1__ = stack3_0__.X;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_0__, stack2_1__);
    frame__.stack2_2__ = random;
    stack3_0__ = max;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = min;
    stack4_1__ = stack4_0__.Y;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_2__, stack3_1__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Facing(System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Facing__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Facing__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Facing__System_Random(System_Random* random)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Facing__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack0_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_0__);
    stack1_0__ = 0.5f;
    if (stack0_1__ < stack1_0__) goto IL_000f;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000f:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Chance(System.Random,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Chance__System_Random_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Chance__System_Random_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_Chance__System_Random_System_Single(System_Random* random, float chance)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Chance__System_Random_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack0_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_0__);
    stack1_0__ = chance;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.NextFloat(System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_NextFloat__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_NextFloat__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_NextFloat__System_Random(System_Random* random)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_NextFloat__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack0_1__ = frame__.stack0_0__->vptr0__->NextDouble(frame__.stack0_0__);
    stack0_2__ = (float)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.NextFloat(System.Random,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_NextFloat__System_Random_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_NextFloat__System_Random_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_NextFloat__System_Random_System_Single(System_Random* random, float max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_NextFloat__System_Random_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack0_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_0__);
    stack1_0__ = max;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.NextAngle(System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_NextAngle__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_NextAngle__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_NextAngle__System_Random(System_Random* random)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_NextAngle__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack0_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_0__);
    stack1_0__ = 6.2831855f;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ShakeVector(System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ShakeVector__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    il2c_arraytype(System_Int32)* stack1_0__;
    System_Random* stack1_1__;
    il2c_arraytype(System_Int32)* stack2_0__;
} Monocle_Calc_ShakeVector__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_ShakeVector__System_Random(System_Random* random)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ShakeVector__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    frame__.stack1_0__ = *Monocle_Calc_shakeVectorOffsets_REF__;
    stack0_1__ = Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32(frame__.stack0_0__, frame__.stack1_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_1__ = random;
    frame__.stack2_0__ = *Monocle_Calc_shakeVectorOffsets_REF__;
    stack1_2__ = Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32(frame__.stack1_1__, frame__.stack2_0__);
    stack1_3__ = (float)stack1_2__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ClosestTo(System.Collections.Generic.List(Vector2),Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Vector2_* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack1_2__;
} Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2(System_Collections_Generic_List_Vector2_* list, Microsoft_Xna_Framework_Vector2 to)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 result;
    memset(&result, 0x00, sizeof result);
    float num = 0.0f;
    int32_t i = 0;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    stack1_0__ = 0;
    stack0_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    result = stack0_1__;
    frame__.stack0_0__ = list;
    stack1_0__ = 0;
    stack0_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = to;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    num = stack0_2__;
    stack0_3__ = 1;
    i = stack0_3__;
    goto IL_003a;
IL_001a:
    frame__.stack0_0__ = list;
    stack1_0__ = i;
    stack0_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = to;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    num2 = stack0_2__;
    stack0_2__ = num2;
    stack1_3__ = num;
    if (!(stack0_2__ < stack1_3__)) goto IL_0036;
    stack0_2__ = num2;
    num = stack0_2__;
    frame__.stack0_0__ = list;
    stack1_0__ = i;
    stack0_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    result = stack0_1__;
IL_0036:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_003a:
    stack0_3__ = i;
    frame__.stack1_2__ = list;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_0__) goto IL_001a;
    stack0_1__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ClosestTo(System.Array<Microsoft.Xna.Framework.Vector2>,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(il2c_arraytype(Microsoft_Xna_Framework_Vector2)* list, Microsoft_Xna_Framework_Vector2 to)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string58__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ClosestTo(System.Array<Microsoft.Xna.Framework.Vector2>,Microsoft.Xna.Framework.Vector2,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_REF(il2c_arraytype(Microsoft_Xna_Framework_Vector2)* list, Microsoft_Xna_Framework_Vector2 to, int32_t* index)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ClosestTo__System_Array__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string59__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Invert(Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Invert__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Invert__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_Invert__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Invert__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string60__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.HexToColor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_HexToColor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_1__;
    System_String* stack2_1__;
} Monocle_Calc_HexToColor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_HexToColor__System_String(System_String* hex)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t result = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    uint8_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    bool stack0_6__;
    int32_t stack1_0__;
    wchar_t stack1_2__;
    uint8_t stack1_3__;
    float stack1_4__;
    int32_t* stack1_5__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    uint8_t stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_HexToColor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = hex;
    stack0_0__ = System_String_get_Length(frame__.stack0_1__);
    stack1_0__ = 1;
    if (stack0_0__ < stack1_0__) goto IL_0018;
    frame__.stack0_1__ = hex;
    stack1_0__ = 0;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 35;
    if (stack0_2__ != stack1_0__) goto IL_0018;
    stack0_0__ = 1;
    num = stack0_0__;
IL_0018:
    frame__.stack0_1__ = hex;
    stack0_0__ = System_String_get_Length(frame__.stack0_1__);
    stack1_0__ = num;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 6;
    if (stack0_0__ < stack1_0__) goto IL_00a0;
    frame__.stack0_1__ = hex;
    stack1_0__ = num;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = Monocle_Calc_HexToByte__System_Char(stack0_2__);
    stack1_0__ = 16;
    stack0_0__ = stack0_3__ * stack1_0__;
    frame__.stack1_1__ = hex;
    stack2_0__ = num;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack1_3__ = Monocle_Calc_HexToByte__System_Char(stack1_2__);
    stack0_0__ = stack0_0__ + stack1_3__;
    stack0_4__ = (float)stack0_0__;
    stack1_4__ = 255.0f;
    stack0_4__ = stack0_4__ / stack1_4__;
    frame__.stack1_1__ = hex;
    stack2_0__ = num;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack1_3__ = Monocle_Calc_HexToByte__System_Char(stack1_2__);
    stack2_0__ = 16;
    stack1_0__ = stack1_3__ * stack2_0__;
    frame__.stack2_1__ = hex;
    stack3_0__ = num;
    stack4_0__ = 3;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = System_String_get_Chars__System_Int32(frame__.stack2_1__, stack3_0__);
    stack2_3__ = Monocle_Calc_HexToByte__System_Char(stack2_2__);
    stack1_0__ = stack1_0__ + stack2_3__;
    stack1_4__ = (float)stack1_0__;
    stack2_4__ = 255.0f;
    stack1_4__ = stack1_4__ / stack2_4__;
    num3 = stack1_4__;
    frame__.stack1_1__ = hex;
    stack2_0__ = num;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack1_3__ = Monocle_Calc_HexToByte__System_Char(stack1_2__);
    stack2_0__ = 16;
    stack1_0__ = stack1_3__ * stack2_0__;
    frame__.stack2_1__ = hex;
    stack3_0__ = num;
    stack4_0__ = 5;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = System_String_get_Chars__System_Int32(frame__.stack2_1__, stack3_0__);
    stack2_3__ = Monocle_Calc_HexToByte__System_Char(stack2_2__);
    stack1_0__ = stack1_0__ + stack2_3__;
    stack1_4__ = (float)stack1_0__;
    stack2_4__ = 255.0f;
    stack1_4__ = stack1_4__ / stack2_4__;
    num4 = stack1_4__;
    stack1_4__ = num3;
    stack2_4__ = num4;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_5__, stack0_4__, stack1_4__, stack2_4__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_00a0:
    frame__.stack0_1__ = hex;
    stack1_0__ = num;
    frame__.stack0_1__ = System_String_Substring__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_5__ = &result;
    stack0_6__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_1__, stack1_5__);
    if (stack0_6__ == false) goto IL_00b7;
    stack0_0__ = result;
    stack0_5__ = Monocle_Calc_HexToColor__System_Int32(stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_00b7:
    stack0_5__ = Microsoft_Xna_Framework_Color_get_White();
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Calc.HexToColor(System.Int32)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_HexToColor__System_Int32(int32_t hex)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color result;
    memset(&result, 0x00, sizeof result);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color* stack0_0__;
    Microsoft_Xna_Framework_Color stack0_1__;
    int32_t stack1_0__;
    uint8_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &result;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    stack0_0__ = &result;
    stack1_0__ = 255;
    Microsoft_Xna_Framework_Color_set_A__System_Byte(stack0_0__, (uint8_t)stack1_0__);
    stack0_0__ = &result;
    stack1_0__ = hex;
    stack2_0__ = 16;
    stack1_0__ = (int32_t)((int32_t)stack1_0__ >> (int32_t)stack2_0__);
    stack1_1__ = (uint8_t)(uint32_t)stack1_0__;
    Microsoft_Xna_Framework_Color_set_R__System_Byte(stack0_0__, stack1_1__);
    stack0_0__ = &result;
    stack1_0__ = hex;
    stack2_0__ = 8;
    stack1_0__ = (int32_t)((int32_t)stack1_0__ >> (int32_t)stack2_0__);
    stack1_1__ = (uint8_t)(uint32_t)stack1_0__;
    Microsoft_Xna_Framework_Color_set_G__System_Byte(stack0_0__, stack1_1__);
    stack0_0__ = &result;
    stack1_0__ = hex;
    stack1_1__ = (uint8_t)(uint32_t)stack1_0__;
    Microsoft_Xna_Framework_Color_set_B__System_Byte(stack0_0__, stack1_1__);
    stack0_1__ = result;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.HsvToColor(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_HsvToColor__System_Single_System_Single_System_Single(float hue, float s, float v)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    double stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = hue;
    stack1_0__ = 360.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack0_1__ = (int32_t)stack0_0__;
    num = stack0_1__;
    stack0_0__ = s;
    stack1_0__ = v;
    stack0_0__ = stack0_0__ * stack1_0__;
    num2 = stack0_0__;
    stack0_0__ = num2;
    stack1_0__ = 1.0f;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 60.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = 2.0f;
    stack2_2__ = il2c_fmod(stack2_1__, stack3_0__);
    stack3_0__ = 1.0f;
    stack2_2__ = (double)stack2_2__ - (double)stack3_0__;
    stack2_1__ = System_Math_Abs__System_Single((float)stack2_2__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_0__ = stack0_0__ * stack1_0__;
    num3 = stack0_0__;
    stack0_0__ = v;
    stack1_0__ = num2;
    stack0_0__ = stack0_0__ - stack1_0__;
    num4 = stack0_0__;
    stack0_1__ = num;
    stack1_1__ = 60;
    if (stack0_1__ >= stack1_1__) goto IL_0045;
    stack0_0__ = num4;
    stack1_0__ = num2;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = num4;
    stack2_1__ = num3;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = num4;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_0__, stack1_0__, stack2_1__);
    il2c_return_with_value(stack0_2__);
IL_0045:
    stack0_1__ = num;
    stack1_1__ = 120;
    if (stack0_1__ >= stack1_1__) goto IL_0057;
    stack0_0__ = num4;
    stack1_0__ = num3;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = num4;
    stack2_1__ = num2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = num4;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_0__, stack1_0__, stack2_1__);
    il2c_return_with_value(stack0_2__);
IL_0057:
    stack0_1__ = num;
    stack1_1__ = 180;
    if (stack0_1__ >= stack1_1__) goto IL_006c;
    stack0_0__ = num4;
    stack1_0__ = num4;
    stack2_1__ = num2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = num4;
    stack3_0__ = num3;
    stack2_1__ = stack2_1__ + stack3_0__;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_0__, stack1_0__, stack2_1__);
    il2c_return_with_value(stack0_2__);
IL_006c:
    stack0_1__ = num;
    stack1_1__ = 240;
    if (stack0_1__ >= stack1_1__) goto IL_0081;
    stack0_0__ = num4;
    stack1_0__ = num4;
    stack2_1__ = num3;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = num4;
    stack3_0__ = num2;
    stack2_1__ = stack2_1__ + stack3_0__;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_0__, stack1_0__, stack2_1__);
    il2c_return_with_value(stack0_2__);
IL_0081:
    stack0_1__ = num;
    stack1_1__ = 300;
    if (stack0_1__ >= stack1_1__) goto IL_0096;
    stack0_0__ = num4;
    stack1_0__ = num3;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = num4;
    stack2_1__ = num4;
    stack3_0__ = num2;
    stack2_1__ = stack2_1__ + stack3_0__;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_0__, stack1_0__, stack2_1__);
    il2c_return_with_value(stack0_2__);
IL_0096:
    stack0_0__ = num4;
    stack1_0__ = num2;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = num4;
    stack2_1__ = num4;
    stack3_0__ = num3;
    stack2_1__ = stack2_1__ + stack3_0__;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_0__, stack1_0__, stack2_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ShortGameplayFormat(System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ShortGameplayFormat__System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_4__;
    System_String* stack1_1__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} Monocle_Calc_ShortGameplayFormat__System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_ShortGameplayFormat__System_TimeSpan(System_TimeSpan time)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan* stack0_0__;
    double stack0_1__;
    int32_t stack0_2__;
    int32_t* stack0_3__;
    double stack1_0__;
    System_TimeSpan* stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ShortGameplayFormat__System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &time;
    stack0_1__ = System_TimeSpan_get_TotalHours(stack0_0__);
    stack1_0__ = 1.0;
    if (!(stack0_1__ >= stack1_0__)) goto IL_0039;
    stack0_0__ = &time;
    stack0_1__ = System_TimeSpan_get_TotalHours(stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    local0__ = stack0_2__;
    stack0_3__ = &local0__;
    frame__.stack0_4__ = System_Int32_ToString(stack0_3__);
    frame__.stack1_1__ = Scan_string61__;
    stack2_0__ = &time;
    frame__.stack3_0__ = Scan_string62__;
    frame__.stack2_1__ = System_TimeSpan_ToString__System_String(stack2_0__, frame__.stack3_0__);
    frame__.stack0_4__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0039:
    stack0_0__ = &time;
    frame__.stack1_1__ = Scan_string63__;
    frame__.stack0_4__ = System_TimeSpan_ToString__System_String(stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Calc.LongGameplayFormat(System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_LongGameplayFormat__System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_LongGameplayFormat__System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_LongGameplayFormat__System_TimeSpan(System_TimeSpan time)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_LongGameplayFormat__System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string64__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Digits(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Digits__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Digits__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Digits__System_Int32(int32_t num)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Digits__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string65__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.HexToByte(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_HexToByte__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Monocle_Calc_HexToByte__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

uint8_t Monocle_Calc_HexToByte__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uint8_t stack0_2__;
    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_HexToByte__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string66__;
    stack1_0__ = c;
    stack1_0__ = System_Char_ToUpper__System_Char(stack1_0__);
    stack0_1__ = System_String_IndexOf__System_Char(frame__.stack0_0__, stack1_0__);
    stack0_2__ = (uint8_t)(uint32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Percent(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_Percent__System_Single_System_Single_System_Single(float num, float zeroAt, float oneAt)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = num;
    stack1_0__ = zeroAt;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = oneAt;
    stack2_0__ = zeroAt;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SignThreshold(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SignThreshold__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SignThreshold__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_SignThreshold__System_Single_System_Single(float value, float threshold)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SignThreshold__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string67__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Min(System.Array<System.Single>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Min__System_Array__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* stack0_0__;
    il2c_arraytype(System_Single)* stack1_1__;
} Monocle_Calc_Min__System_Array__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_Min__System_Array__System_Single(il2c_arraytype(System_Single)* values)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Min__System_Array__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = values;
    stack1_0__ = 0;
    stack0_1__ = il2c_array_item(frame__.stack0_0__, float, stack1_0__);
    num = stack0_1__;
    stack0_2__ = 1;
    i = stack0_2__;
    goto IL_0016;
IL_0008:
    frame__.stack0_0__ = values;
    stack1_0__ = i;
    stack0_1__ = il2c_array_item(frame__.stack0_0__, float, stack1_0__);
    stack1_3__ = num;
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Min__System_Single_System_Single(stack0_1__, stack1_3__);
    num = stack0_1__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0016:
    stack0_2__ = i;
    frame__.stack1_1__ = values;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_0__) goto IL_0008;
    stack0_1__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Max(System.Array<System.Single>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Max__System_Array__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Max__System_Array__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_Max__System_Array__System_Single(il2c_arraytype(System_Single)* values)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Max__System_Array__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string68__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Max(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Max__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Max__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Max__System_Int32_System_Int32_System_Int32_System_Int32(int32_t a, int32_t b, int32_t c, int32_t d)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Max__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string69__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ToRad(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ToRad__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ToRad__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ToRad__System_Single(float f)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ToRad__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string70__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ToDeg(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ToDeg__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ToDeg__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ToDeg__System_Single(float f)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ToDeg__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string71__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Axis(System.Boolean,System.Boolean,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Axis__System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Axis__System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Axis__System_Boolean_System_Boolean_System_Int32(bool negative, bool positive, int32_t both)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Axis__System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string72__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Clamp(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(int32_t value, int32_t min, int32_t max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = min;
    stack0_0__ = System_Math_Max__System_Int32_System_Int32(stack0_0__, stack1_0__);
    stack1_0__ = max;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Clamp(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_Clamp__System_Single_System_Single_System_Single(float value, float min, float max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = min;
    stack0_0__ = System_Math_Max__System_Single_System_Single(stack0_0__, stack1_0__);
    stack1_0__ = max;
    stack0_0__ = System_Math_Min__System_Single_System_Single(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.YoYo(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_YoYo__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = 0.5f;
    if (!(stack0_0__ <= stack1_0__)) goto IL_0010;
    stack0_0__ = value;
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0010:
    stack0_0__ = 1.0f;
    stack1_0__ = value;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ - stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Map(System.Single,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(float val, float min, float max, float newMin, float newMax)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack1_0__ = min;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = max;
    stack2_0__ = min;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = newMax;
    stack2_0__ = newMin;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = newMin;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SineMap(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_SineMap__System_Single_System_Single_System_Single(float counter, float newMin, float newMax)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = counter;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Sin__System_Double(stack0_1__);
    stack0_0__ = (float)stack0_1__;
    stack1_0__ = -1.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = newMin;
    stack4_0__ = newMax;
    stack0_0__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ClampedMap(System.Single,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(float val, float min, float max, float newMin, float newMax)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack1_0__ = min;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = max;
    stack2_0__ = min;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    stack1_0__ = newMax;
    stack2_0__ = newMin;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = newMin;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.LerpSnap(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_LerpSnap__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_LerpSnap__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_LerpSnap__System_Single_System_Single_System_Single_System_Single(float value1, float value2, float amount, float snapThreshold)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_LerpSnap__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string73__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.LerpClamp(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(float value1, float value2, float lerp)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack1_0__ = value2;
    stack2_0__ = lerp;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__);
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.LerpSnap(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_LerpSnap__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_LerpSnap__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_LerpSnap__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2, float amount, float snapThresholdSq)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_LerpSnap__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string74__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Sign(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Sign__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Sign__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Sign__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Sign__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string75__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SafeNormalize(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SafeNormalize(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float length)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_0__ = length;
    stack0_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__, stack2_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SafeNormalize(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec, Microsoft_Xna_Framework_Vector2 ifZero)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_000f;
    stack0_0__ = ifZero;
    il2c_return_with_value(stack0_0__);
IL_000f:
    stack0_2__ = &vec;
    Microsoft_Xna_Framework_Vector2_Normalize(stack0_2__);
    stack0_0__ = vec;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SafeNormalize(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, Microsoft_Xna_Framework_Vector2 ifZero, float length)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0015;
    stack0_0__ = ifZero;
    stack1_1__ = length;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_0__);
IL_0015:
    stack0_2__ = &vec;
    Microsoft_Xna_Framework_Vector2_Normalize(stack0_2__);
    stack0_0__ = vec;
    stack1_1__ = length;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.TurnRight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_TurnRight__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = vec;
    stack1_1__ = stack1_0__.Y;
    stack0_0__ = stack0_0__ - stack1_1__;
    stack1_0__ = vec;
    stack1_1__ = stack1_0__.X;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ReflectAngle(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ReflectAngle__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ReflectAngle__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ReflectAngle__System_Single_System_Single(float angle, float axis)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ReflectAngle__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string76__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ReflectAngle(System.Single,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ReflectAngle__System_Single_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ReflectAngle__System_Single_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ReflectAngle__System_Single_Microsoft_Xna_Framework_Vector2(float angleRadians, Microsoft_Xna_Framework_Vector2 axis)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ReflectAngle__System_Single_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string77__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ClosestPointOnLine(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 lineA, Microsoft_Xna_Framework_Vector2 lineB, Microsoft_Xna_Framework_Vector2 closestTo)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = lineB;
    stack1_0__ = lineA;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_0__ = closestTo;
    stack1_0__ = lineA;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack1_0__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack1_0__ = val;
    stack2_0__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack0_1__ = stack0_1__ / stack1_1__;
    num = stack0_1__;
    stack0_1__ = num;
    stack1_1__ = 0.0f;
    stack2_1__ = 1.0f;
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_1__);
    num = stack0_1__;
    stack0_0__ = lineA;
    stack1_0__ = val;
    stack2_1__ = num;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Round(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Round__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    double stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    stack0_1__ = stack0_0__.X;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Round__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    stack1_0__ = vec;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Round__System_Double(stack1_2__);
    stack1_1__ = (float)stack1_2__;
    memset(&stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_0__, stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Snap(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_Snap__System_Single_System_Single(float value, float increment)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = increment;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Round__System_Double(stack0_1__);
    stack0_0__ = (float)stack0_1__;
    stack1_0__ = increment;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Snap(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Snap__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Snap__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_Snap__System_Single_System_Single_System_Single(float value, float increment, float offset)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Snap__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string78__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.WrapAngleDeg(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_WrapAngleDeg__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_WrapAngleDeg__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_WrapAngleDeg__System_Single(float angleDegrees)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_WrapAngleDeg__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string79__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.WrapAngle(System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_WrapAngle__System_Single(float angleRadians)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = angleRadians;
    stack1_0__ = angleRadians;
    stack1_1__ = System_Math_Sign__System_Single(stack1_0__);
    stack1_0__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 3.1415927f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 6.2831855f;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = 3.1415927f;
    stack0_1__ = (double)stack0_1__ - (double)stack1_0__;
    stack1_0__ = angleRadians;
    stack1_1__ = System_Math_Sign__System_Single(stack1_0__);
    stack1_0__ = (float)stack1_1__;
    stack0_1__ = (double)stack0_1__ * (double)stack1_0__;
    il2c_return_with_value((float)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AngleToVector(System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_AngleToVector__System_Single_System_Single(float angleRadians, float length)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = angleRadians;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Cos__System_Single(stack0_0__);
    stack1_0__ = length;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = angleRadians;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_0__);
    stack2_0__ = length;
    stack1_0__ = stack1_0__ * stack2_0__;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AngleApproach(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(float val, float target, float maxMove)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack1_0__ = target;
    stack0_0__ = Monocle_Calc_AngleDiff__System_Single_System_Single(stack0_0__, stack1_0__);
    num = stack0_0__;
    stack0_0__ = num;
    stack0_0__ = System_Math_Abs__System_Single(stack0_0__);
    stack1_0__ = maxMove;
    if (!(stack0_0__ < stack1_0__)) goto IL_0013;
    stack0_0__ = target;
    il2c_return_with_value(stack0_0__);
IL_0013:
    stack0_0__ = val;
    stack1_0__ = num;
    stack2_0__ = 0.0f;
    stack3_0__ = maxMove;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = maxMove;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AngleLerp(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(float startAngle, float endAngle, float percent)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = startAngle;
    stack1_0__ = startAngle;
    stack2_0__ = endAngle;
    stack1_0__ = Monocle_Calc_AngleDiff__System_Single_System_Single(stack1_0__, stack2_0__);
    stack2_0__ = percent;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Approach(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_Approach__System_Single_System_Single_System_Single(float val, float target, float maxMove)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack1_0__ = target;
    if (stack0_0__ > stack1_0__) goto IL_000e;
    stack0_0__ = val;
    stack1_0__ = maxMove;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = target;
    stack0_0__ = System_Math_Min__System_Single_System_Single(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
IL_000e:
    stack0_0__ = val;
    stack1_0__ = maxMove;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = target;
    stack0_0__ = System_Math_Max__System_Single_System_Single(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AngleDiff(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_AngleDiff__System_Single_System_Single(float radiansA, float radiansB)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = radiansB;
    stack1_0__ = radiansA;
    stack0_0__ = stack0_0__ - stack1_0__;
    num = stack0_0__;
    goto IL_000e;
IL_0006:
    stack0_0__ = num;
    stack1_0__ = 6.2831855f;
    stack0_0__ = stack0_0__ - stack1_0__;
    num = stack0_0__;
IL_000e:
    stack0_0__ = num;
    stack1_0__ = 3.1415927f;
    if (stack0_0__ > stack1_0__) goto IL_0006;
    goto IL_0020;
IL_0018:
    stack0_0__ = num;
    stack1_0__ = 6.2831855f;
    stack0_0__ = stack0_0__ + stack1_0__;
    num = stack0_0__;
IL_0020:
    stack0_0__ = num;
    stack1_0__ = -3.1415927f;
    if (stack0_0__ <= stack1_0__) goto IL_0018;
    stack0_0__ = num;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AbsAngleDiff(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Monocle_Calc_AbsAngleDiff__System_Single_System_Single(float radiansA, float radiansB)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = radiansA;
    stack1_0__ = radiansB;
    stack0_0__ = Monocle_Calc_AngleDiff__System_Single_System_Single(stack0_0__, stack1_0__);
    stack0_0__ = System_Math_Abs__System_Single(stack0_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SignAngleDiff(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SignAngleDiff__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SignAngleDiff__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_SignAngleDiff__System_Single_System_Single(float radiansA, float radiansB)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SignAngleDiff__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string80__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Angle(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

float Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    double stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = to;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = from;
    stack1_1__ = stack1_0__.Y;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (double)stack0_1__;
    stack1_0__ = to;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = from;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack1_2__ = (double)stack1_1__;
    stack0_2__ = System_Math_Atan2__System_Double_System_Double(stack0_2__, stack1_2__);
    stack0_1__ = (float)stack0_2__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ToggleColors(Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ToggleColors__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ToggleColors__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_ToggleColors__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color current, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ToggleColors__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string81__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ShorterAngleDifference(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single(float currentAngle, float angleA, float angleB)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string82__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ShorterAngleDifference(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_System_Single(float currentAngle, float angleA, float angleB, float angleC)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ShorterAngleDifference__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string83__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.BetweenInterval(System.Single,System.Single)

//-------------------
// [3-2] Function body:

bool Monocle_Calc_BetweenInterval__System_Single_System_Single(float val, float interval)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack1_0__ = interval;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = interval;
    stack0_2__ = ((double)stack0_1__ > (double)stack1_0__);
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.OnInterval(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

bool Monocle_Calc_OnInterval__System_Single_System_Single_System_Single(float val, float prevVal, float interval)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = prevVal;
    stack1_0__ = interval;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack0_1__ = (int32_t)stack0_0__;
    stack1_0__ = val;
    stack2_0__ = interval;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_1__ = (int32_t)stack1_0__;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Toward(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Toward__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Toward__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Toward__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, float length)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Toward__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string84__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Toward(Monocle.Entity,Monocle.Entity,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Toward__Monocle_Entity_Monocle_Entity_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Toward__Monocle_Entity_Monocle_Entity_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Toward__Monocle_Entity_Monocle_Entity_System_Single(Monocle_Entity* from, Monocle_Entity* to, float length)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Toward__Monocle_Entity_Monocle_Entity_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string85__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Perpendicular(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vector)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = vector;
    stack1_1__ = stack1_0__.Y;
    stack0_0__ = stack0_0__ - stack1_1__;
    stack1_0__ = vector;
    stack1_1__ = stack1_0__.X;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Angle(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

float Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vector)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    double stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vector;
    stack0_1__ = stack0_0__.Y;
    stack0_2__ = (double)stack0_1__;
    stack1_0__ = vector;
    stack1_1__ = stack1_0__.X;
    stack1_2__ = (double)stack1_1__;
    stack0_2__ = System_Math_Atan2__System_Double_System_Double(stack0_2__, stack1_2__);
    stack0_1__ = (float)stack0_2__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Clamp(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Clamp__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 val, float minX, float minY, float maxX, float maxY)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = minX;
    stack2_0__ = maxX;
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_0__);
    stack1_1__ = val;
    stack1_0__ = stack1_1__.Y;
    stack2_0__ = minY;
    stack3_0__ = maxY;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    memset(&stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_0__, stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Floor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Floor__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 val)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float fx = 0.0f;
    float fy = 0.0f;
    int32_t ix = 0;
    int32_t iy = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack0_1__ = stack0_0__.X;
    fx = stack0_1__;
    stack0_0__ = val;
    stack0_1__ = stack0_0__.Y;
    fy = stack0_1__;
    stack0_1__ = fx;
    stack0_2__ = (int32_t)stack0_1__;
    ix = stack0_2__;
    stack0_1__ = fy;
    stack0_2__ = (int32_t)stack0_1__;
    iy = stack0_2__;
    stack0_2__ = ix;
    stack0_1__ = (float)stack0_2__;
    stack1_0__ = fx;
    if (!(stack0_1__ > stack1_0__)) goto IL_001d;
    stack0_2__ = ix;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ - stack1_1__;
    ix = stack0_2__;
IL_001d:
    stack0_2__ = iy;
    stack0_1__ = (float)stack0_2__;
    stack1_0__ = fy;
    if (!(stack0_1__ > stack1_0__)) goto IL_0026;
    stack0_2__ = iy;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ - stack1_1__;
    iy = stack0_2__;
IL_0026:
    stack0_2__ = ix;
    stack0_1__ = (float)stack0_2__;
    stack1_1__ = iy;
    stack1_0__ = (float)stack1_1__;
    memset(&stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_0__, stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Ceiling(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Ceiling__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Ceiling__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Ceiling__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 val)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Ceiling__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string86__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Abs(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Abs__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Abs__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Abs__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 val)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Abs__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string87__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Approach(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 val, Microsoft_Xna_Framework_Vector2 target, float maxMove)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = maxMove;
    stack1_0__ = 0.0f;
    if (stack0_0__ == stack1_0__) goto IL_0011;
    stack0_1__ = val;
    stack1_1__ = target;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    if (stack0_2__ == false) goto IL_0013;
IL_0011:
    stack0_1__ = val;
    il2c_return_with_value(stack0_1__);
IL_0013:
    stack0_1__ = target;
    stack1_1__ = val;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val2 = stack0_1__;
    stack0_3__ = &val2;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    stack1_0__ = maxMove;
    if (!(stack0_0__ < stack1_0__)) goto IL_0027;
    stack0_1__ = target;
    il2c_return_with_value(stack0_1__);
IL_0027:
    stack0_3__ = &val2;
    Microsoft_Xna_Framework_Vector2_Normalize(stack0_3__);
    stack0_1__ = val;
    stack1_1__ = val2;
    stack2_0__ = maxMove;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.FourWayNormal(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_FourWayNormal__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_FourWayNormal__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_FourWayNormal__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_FourWayNormal__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string88__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.EightWayNormal(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_EightWayNormal__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    bool stack0_1__;
    float stack0_2__;
    double stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0015;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    il2c_return_with_value(stack0_0__);
IL_0015:
    stack0_0__ = local0__;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_0__);
    stack1_1__ = 0.3926991f;
    stack0_2__ = stack0_2__ + stack1_1__;
    stack1_1__ = 0.7853982f;
    stack0_2__ = stack0_2__ / stack1_1__;
    stack0_3__ = (double)stack0_2__;
    stack0_3__ = System_Math_Floor__System_Double(stack0_3__);
    stack0_2__ = (float)stack0_3__;
    stack1_1__ = 0.7853982f;
    stack0_2__ = stack0_2__ * stack1_1__;
    stack1_1__ = 1.0f;
    stack0_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_2__, stack1_1__);
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack0_2__ = stack0_0__.X;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_1__ = 0.5f;
    if (!(stack0_2__ < stack1_1__)) goto IL_005f;
    stack0_4__ = &local0__;
    stack1_1__ = 0.0f;
    stack0_4__->X = stack1_1__;
    goto IL_007d;
IL_005f:
    stack0_0__ = local0__;
    stack0_2__ = stack0_0__.Y;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_1__ = 0.5f;
    if (!(stack0_2__ < stack1_1__)) goto IL_007d;
    stack0_4__ = &local0__;
    stack1_1__ = 0.0f;
    stack0_4__->Y = stack1_1__;
IL_007d:
    stack0_0__ = local0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SnappedNormal(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SnappedNormal__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SnappedNormal__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_SnappedNormal__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float slices)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SnappedNormal__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string89__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Snapped(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Snapped__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Snapped__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Snapped__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float slices)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Snapped__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string90__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.XComp(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_XComp__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = vec;
    stack1_1__ = stack1_0__.X;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.YComp(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_YComp__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 vec)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = vec;
    stack1_1__ = stack1_0__.Y;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ParseVector2List(System.String,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ParseVector2List__System_String_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ParseVector2List__System_String_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Monocle_Calc_ParseVector2List__System_String_System_Char(System_String* list, wchar_t seperator)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ParseVector2List__System_String_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string91__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Rotate(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 vec, float angleRadians)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    stack0_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_0__);
    stack1_0__ = angleRadians;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_1__ = &vec;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_Length(stack1_1__);
    stack0_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.RotateTowards(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 vec, float targetAngleRadians, float maxMoveRadians)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vec;
    stack0_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_0__);
    stack1_0__ = targetAngleRadians;
    stack2_0__ = maxMoveRadians;
    stack0_1__ = Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_0__);
    stack1_1__ = &vec;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_Length(stack1_1__);
    stack0_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.RotateTowards(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 from, Microsoft_Xna_Framework_Vector3 target, float maxRotationRadians)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_RotateTowards__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string92__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.XZ(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_XZ__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 vector)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vector;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = vector;
    stack1_1__ = stack1_0__.Z;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Approach(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 v, Microsoft_Xna_Framework_Vector3 target, float amount)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string93__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SafeNormalize(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 v)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &v;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_Length(stack0_0__);
    num = stack0_1__;
    stack0_1__ = num;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0018;
    stack0_2__ = v;
    stack1_0__ = num;
    stack0_2__ = Microsoft_Xna_Framework_Vector3_op_Division__Microsoft_Xna_Framework_Vector3_System_Single(stack0_2__, stack1_0__);
    il2c_return_with_value(stack0_2__);
IL_0018:
    stack0_2__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ReadCSVIntGrid(System.String,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Int32_* array;
    il2c_arraytype(System_String)* array2;
    il2c_arraytype(System_String)* array3;
    System_Runtime_CompilerServices_MgrtArray2_Int32_* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack0_3__;
    il2c_arraytype(System_String)* stack1_1__;
    il2c_arraytype(System_Char)* stack1_3__;
    il2c_arraytype(System_Char)* stack2_1__;
    il2c_arraytype(System_String)* stack3_1__;
    System_String* stack3_2__;
} Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32(System_String* csv, int32_t width, int32_t height)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ReadCSVIntGrid__System_String_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = width;
    stack1_0__ = height;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Int32_);
    System_Runtime_CompilerServices_MgrtArray2_Int32___ctor__System_Int32_System_Int32(frame__.stack0_1__, stack0_0__, stack1_0__);
    frame__.array = frame__.stack0_1__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0025;
IL_000c:
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_001d;
IL_0010:
    frame__.stack0_1__ = frame__.array;
    stack1_0__ = i;
    stack2_0__ = j;
    stack3_0__ = -1;
    System_Runtime_CompilerServices_MgrtArray2_Int32__Set__System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_001d:
    stack0_0__ = j;
    stack1_0__ = height;
    if (stack0_0__ < stack1_0__) goto IL_0010;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0025:
    stack0_0__ = i;
    stack1_0__ = width;
    if (stack0_0__ < stack1_0__) goto IL_000c;
    frame__.stack0_2__ = csv;
    stack1_0__ = 10;
    stack2_0__ = 0;
    frame__.stack0_3__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
    frame__.array2 = frame__.stack0_3__;
    stack0_0__ = 0;
    k = stack0_0__;
    goto IL_0081;
IL_0038:
    frame__.stack0_3__ = frame__.array2;
    stack1_0__ = k;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_0__);
    stack1_0__ = 1;
    frame__.stack1_3__ = il2c_new_array(System_Char, stack1_0__);
    frame__.stack2_1__ = frame__.stack1_3__;
    stack3_0__ = 0;
    stack4_0__ = 44;
    il2c_array_item(frame__.stack2_1__, System_Char, stack3_0__) = (wchar_t)stack4_0__;
    stack2_0__ = 1;
    frame__.stack0_3__ = System_String_Split__System_Array__System_Char_System_StringSplitOptions(frame__.stack0_2__, frame__.stack1_3__, (System_StringSplitOptions)stack2_0__);
    frame__.array3 = frame__.stack0_3__;
    stack0_0__ = 0;
    l = stack0_0__;
    goto IL_006e;
IL_0054:
    frame__.stack0_1__ = frame__.array;
    stack1_0__ = l;
    stack2_0__ = k;
    frame__.stack3_1__ = frame__.array3;
    stack4_0__ = l;
    frame__.stack3_2__ = il2c_array_item(frame__.stack3_1__, System_String*, stack4_0__);
    stack3_0__ = System_Convert_ToInt32__System_String(frame__.stack3_2__);
    System_Runtime_CompilerServices_MgrtArray2_Int32__Set__System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    stack0_0__ = l;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    l = stack0_0__;
IL_006e:
    stack0_0__ = l;
    stack1_0__ = width;
    if (stack0_0__ >= stack1_0__) goto IL_007b;
    stack0_0__ = l;
    frame__.stack1_1__ = frame__.array3;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_0__) goto IL_0054;
IL_007b:
    stack0_0__ = k;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    k = stack0_0__;
IL_0081:
    stack0_0__ = k;
    stack1_0__ = height;
    if (stack0_0__ >= stack1_0__) goto IL_008d;
    stack0_0__ = k;
    frame__.stack1_1__ = frame__.array2;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_0__) goto IL_0038;
IL_008d:
    frame__.stack0_1__ = frame__.array;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ReadCSVInt(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ReadCSVInt__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ReadCSVInt__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Int32)* Monocle_Calc_ReadCSVInt__System_String(System_String* csv)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ReadCSVInt__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string94__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ReadCSVIntWithTricks(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ReadCSVIntWithTricks__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Int32_* list;
    il2c_arraytype(System_String)* local1__;
    System_String* text;
    System_String* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_3__;
    il2c_arraytype(System_String)* stack0_4__;
    System_Collections_Generic_List_Int32_* stack0_5__;
    System_String* stack1_0__;
    System_Collections_Generic_List_Int32_* stack1_2__;
    il2c_arraytype(System_String)* stack1_3__;
} Monocle_Calc_ReadCSVIntWithTricks__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Int32)* Monocle_Calc_ReadCSVIntWithTricks__System_String(System_String* csv)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;
    int32_t num = 0;
    int32_t num2 = 0;
    int32_t j = 0;
    int32_t item = 0;
    int32_t num3 = 0;
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ReadCSVIntWithTricks__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = csv;
    frame__.stack1_0__ = Scan_string18__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0014;
    stack0_2__ = 0;
    frame__.stack0_3__ = il2c_new_array(System_Int32, stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0014:
    frame__.stack0_0__ = csv;
    stack1_1__ = 44;
    stack2_0__ = 0;
    frame__.stack0_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_0__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Int32_);
    System_Collections_Generic_List_Int32___ctor(frame__.stack1_2__);
    frame__.list = frame__.stack1_2__;
    frame__.local1__ = frame__.stack0_4__;
    stack0_2__ = 0;
    local2__ = stack0_2__;
    goto IL_00d5;
IL_002b:
    frame__.stack0_4__ = frame__.local1__;
    stack1_1__ = local2__;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_1__);
    frame__.text = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.text;
    stack1_1__ = 45;
    stack0_2__ = System_String_IndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_1__);
    stack1_1__ = -1;
    if (stack0_2__ == stack1_1__) goto IL_0083;
    frame__.stack0_0__ = frame__.text;
    stack1_1__ = 45;
    stack2_0__ = 0;
    frame__.stack0_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_0__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_3__ = frame__.stack0_4__;
    stack2_0__ = 0;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    stack1_1__ = System_Convert_ToInt32__System_String(frame__.stack1_0__);
    num = stack1_1__;
    stack1_1__ = 1;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_1__);
    stack0_2__ = System_Convert_ToInt32__System_String(frame__.stack0_0__);
    num2 = stack0_2__;
    stack0_2__ = num;
    j = stack0_2__;
    goto IL_0073;
IL_005c:
    frame__.stack0_5__ = frame__.list;
    stack1_1__ = j;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_5__, stack1_1__);
    stack0_2__ = j;
    stack1_1__ = num2;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_1__ = System_Math_Sign__System_Int32(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_1__;
    j = stack0_2__;
IL_0073:
    stack0_2__ = j;
    stack1_1__ = num2;
    if (stack0_2__ != stack1_1__) goto IL_005c;
    frame__.stack0_5__ = frame__.list;
    stack1_1__ = num2;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_5__, stack1_1__);
    goto IL_00d1;
IL_0083:
    frame__.stack0_0__ = frame__.text;
    stack1_1__ = 42;
    stack0_2__ = System_String_IndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_1__);
    stack1_1__ = -1;
    if (stack0_2__ == stack1_1__) goto IL_00c5;
    frame__.stack0_0__ = frame__.text;
    stack1_1__ = 42;
    stack2_0__ = 0;
    frame__.stack0_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_0__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_3__ = frame__.stack0_4__;
    stack2_0__ = 0;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    stack1_1__ = System_Convert_ToInt32__System_String(frame__.stack1_0__);
    item = stack1_1__;
    stack1_1__ = 1;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_1__);
    stack0_2__ = System_Convert_ToInt32__System_String(frame__.stack0_0__);
    num3 = stack0_2__;
    stack0_2__ = 0;
    k = stack0_2__;
    goto IL_00bd;
IL_00af:
    frame__.stack0_5__ = frame__.list;
    stack1_1__ = item;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_5__, stack1_1__);
    stack0_2__ = k;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    k = stack0_2__;
IL_00bd:
    stack0_2__ = k;
    stack1_1__ = num3;
    if (stack0_2__ < stack1_1__) goto IL_00af;
    goto IL_00d1;
IL_00c5:
    frame__.stack0_5__ = frame__.list;
    frame__.stack1_0__ = frame__.text;
    stack1_1__ = System_Convert_ToInt32__System_String(frame__.stack1_0__);
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_5__, stack1_1__);
IL_00d1:
    stack0_2__ = local2__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local2__ = stack0_2__;
IL_00d5:
    stack0_2__ = local2__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_2__ < stack1_1__) goto IL_002b;
    frame__.stack0_5__ = frame__.list;
    frame__.stack0_3__ = System_Collections_Generic_List_Int32__ToArray(frame__.stack0_5__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ReadCSV(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ReadCSV__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ReadCSV__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* Monocle_Calc_ReadCSV__System_String(System_String* csv)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ReadCSV__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string95__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.IntGridToCSV(System.Runtime.CompilerServices.MgrtArray2(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_IntGridToCSV__System_Runtime_CompilerServices_MgrtArray2_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_IntGridToCSV__System_Runtime_CompilerServices_MgrtArray2_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_IntGridToCSV__System_Runtime_CompilerServices_MgrtArray2_Int32_(System_Runtime_CompilerServices_MgrtArray2_Int32_* data)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_IntGridToCSV__System_Runtime_CompilerServices_MgrtArray2_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string96__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GetBitData(System.String,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GetBitData__System_String_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_GetBitData__System_String_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_Boolean_* Monocle_Calc_GetBitData__System_String_System_Char(System_String* data, wchar_t rowSep)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GetBitData__System_String_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string97__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.CombineBitData(System.Runtime.CompilerServices.MgrtArray2(Boolean),System.String,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_String_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_String_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_String_System_Char(System_Runtime_CompilerServices_MgrtArray2_Boolean_* combineInto, System_String* data, wchar_t rowSep)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_String_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string98__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.CombineBitData(System.Runtime.CompilerServices.MgrtArray2(Boolean),System.Runtime.CompilerServices.MgrtArray2(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean_(System_Runtime_CompilerServices_MgrtArray2_Boolean_* combineInto, System_Runtime_CompilerServices_MgrtArray2_Boolean_* data)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_CombineBitData__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string99__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ConvertStringArrayToIntArray(System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ConvertStringArrayToIntArray__System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ConvertStringArrayToIntArray__System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Int32)* Monocle_Calc_ConvertStringArrayToIntArray__System_Array__System_String(il2c_arraytype(System_String)* strings)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ConvertStringArrayToIntArray__System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string100__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ConvertStringArrayToFloatArray(System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ConvertStringArrayToFloatArray__System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ConvertStringArrayToFloatArray__System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Single)* Monocle_Calc_ConvertStringArrayToFloatArray__System_Array__System_String(il2c_arraytype(System_String)* strings)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ConvertStringArrayToFloatArray__System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string101__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.FileExists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_FileExists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_FileExists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_FileExists__System_String(System_String* filename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_FileExists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string102__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.LoadContentXML(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Calc_LoadContentXML__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_LoadContentXML__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* xmlDocument;
    System_IO_Stream* inStream;
    System_Xml_XmlDocument* local2__;
    System_Xml_XmlDocument* stack0_0__;
    Monocle_Engine* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_2__;
    System_String* stack0_3__;
    System_IO_Stream* stack0_4__;
    System_String* stack1_0__;
    System_IO_Stream* stack1_1__;
} Monocle_Calc_LoadContentXML__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlDocument* Monocle_Calc_LoadContentXML__System_String(System_String* filename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_LoadContentXML__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Xml_XmlDocument);
    System_Xml_XmlDocument__ctor(frame__.stack0_0__);
    frame__.xmlDocument = frame__.stack0_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Instance();
    frame__.stack0_2__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack0_1__);
    frame__.stack0_3__ = Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory(frame__.stack0_2__);
    frame__.stack1_0__ = filename;
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_4__ = Microsoft_Xna_Framework_TitleContainer_OpenStream__System_String(frame__.stack0_3__);
    frame__.inStream = frame__.stack0_4__;
    il2c_try(nest0, Monocle_Calc_LoadContentXML__System_String_ExceptionFilter0__)
    {
        frame__.stack0_0__ = frame__.xmlDocument;
        frame__.stack1_1__ = frame__.inStream;
        System_Xml_XmlDocument_Load__System_IO_Stream(frame__.stack0_0__, frame__.stack1_1__);
        frame__.stack0_0__ = frame__.xmlDocument;
        frame__.local2__ = frame__.stack0_0__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.inStream;
        if (frame__.stack0_4__ == NULL) goto IL_0035;
        frame__.stack0_4__ = frame__.inStream;
        System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_4__));
    IL_0035:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0036);
    }
    il2c_end_try(nest0);
IL_0036:
    frame__.stack0_0__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.LoadXML(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Calc_LoadXML__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_LoadXML__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* xmlDocument;
    System_IO_FileStream* inStream;
    System_Xml_XmlDocument* local2__;
    System_Xml_XmlDocument* stack0_0__;
    System_String* stack0_1__;
    System_IO_FileStream* stack0_2__;
    System_IO_FileStream* stack1_0__;
} Monocle_Calc_LoadXML__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlDocument* Monocle_Calc_LoadXML__System_String(System_String* filename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_LoadXML__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Xml_XmlDocument);
    System_Xml_XmlDocument__ctor(frame__.stack0_0__);
    frame__.xmlDocument = frame__.stack0_0__;
    frame__.stack0_1__ = filename;
    frame__.stack0_2__ = System_IO_File_OpenRead__System_String(frame__.stack0_1__);
    frame__.inStream = frame__.stack0_2__;
    il2c_try(nest0, Monocle_Calc_LoadXML__System_String_ExceptionFilter0__)
    {
        frame__.stack0_0__ = frame__.xmlDocument;
        frame__.stack1_0__ = frame__.inStream;
        System_Xml_XmlDocument_Load__System_IO_Stream(frame__.stack0_0__, (System_IO_Stream*)frame__.stack1_0__);
        frame__.stack0_0__ = frame__.xmlDocument;
        frame__.local2__ = frame__.stack0_0__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.inStream;
        if (frame__.stack0_2__ == NULL) goto IL_0021;
        frame__.stack0_2__ = frame__.inStream;
        System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_0021:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0022);
    }
    il2c_end_try(nest0);
IL_0022:
    frame__.stack0_0__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ContentXMLExists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ContentXMLExists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ContentXMLExists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_ContentXMLExists__System_String(System_String* filename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ContentXMLExists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string103__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.XMLExists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_XMLExists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_XMLExists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_XMLExists__System_String(System_String* filename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_XMLExists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string104__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.HasAttr(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttribute* stack0_2__;
    System_String* stack1_0__;
} Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_2__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack1_1__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Attr(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Attr__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttribute* stack0_2__;
    System_String* stack0_3__;
    System_String* stack1_0__;
} Monocle_Calc_Attr__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_Attr__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Attr__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_2__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Attr(System.Xml.XmlElement,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack0_2__;
    System_Xml_XmlAttributeCollection* stack0_3__;
    System_Xml_XmlAttribute* stack0_4__;
    System_String* stack1_0__;
} Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* attributeName, System_String* defaultValue)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = attributeName;
    stack0_1__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_000b;
    frame__.stack0_2__ = defaultValue;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000b:
    frame__.stack0_0__ = xml;
    frame__.stack0_3__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_4__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrInt(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttribute* stack0_2__;
    System_String* stack0_3__;
    System_String* stack1_0__;
} Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_2__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_2__);
    stack0_4__ = System_Convert_ToInt32__System_String(frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrInt(System.Xml.XmlElement,System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_3__;
    System_Xml_XmlAttribute* stack0_4__;
    System_String* stack0_5__;
    System_String* stack1_0__;
} Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32(System_Xml_XmlElement* xml, System_String* attributeName, int32_t defaultValue)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = attributeName;
    stack0_1__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_000b;
    stack0_2__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000b:
    frame__.stack0_0__ = xml;
    frame__.stack0_3__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_4__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_5__ = frame__.stack0_4__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_4__);
    stack0_2__ = System_Convert_ToInt32__System_String(frame__.stack0_5__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrFloat(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttribute* stack0_2__;
    System_String* stack0_3__;
    System_String* stack1_0__;
    System_Globalization_CultureInfo* stack1_1__;
} Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_2__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_2__);
    frame__.stack1_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_4__ = System_Convert_ToSingle__System_String_System_IFormatProvider(frame__.stack0_3__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_1__));
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrFloat(System.Xml.XmlElement,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_3__;
    System_Xml_XmlAttribute* stack0_4__;
    System_String* stack0_5__;
    System_String* stack1_0__;
    System_Globalization_CultureInfo* stack1_1__;
} Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(System_Xml_XmlElement* xml, System_String* attributeName, float defaultValue)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = attributeName;
    stack0_1__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_000b;
    stack0_2__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000b:
    frame__.stack0_0__ = xml;
    frame__.stack0_3__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_4__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_5__ = frame__.stack0_4__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_4__);
    frame__.stack1_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_2__ = System_Convert_ToSingle__System_String_System_IFormatProvider(frame__.stack0_5__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_1__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrVector3(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_2__;
    System_Globalization_CultureInfo* stack1_4__;
    System_Globalization_CultureInfo* stack2_1__;
} Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector3 stack0_4__;
    int32_t stack1_1__;
    float stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = attributeName;
    frame__.stack0_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 44;
    stack2_0__ = 0;
    frame__.stack0_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_2__ = frame__.stack0_2__;
    stack2_0__ = 0;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__);
    frame__.stack1_0__ = System_String_Trim(frame__.stack1_0__);
    frame__.stack2_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack1_3__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack1_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_1__));
    num = stack1_3__;
    frame__.stack1_2__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__);
    frame__.stack1_0__ = System_String_Trim(frame__.stack1_0__);
    frame__.stack2_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack1_3__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack1_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_1__));
    num2 = stack1_3__;
    stack1_1__ = 2;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_1__);
    frame__.stack0_1__ = System_String_Trim(frame__.stack0_1__);
    frame__.stack1_4__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_3__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack0_1__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_4__));
    num3 = stack0_3__;
    stack0_3__ = num;
    stack1_3__ = num2;
    stack2_2__ = num3;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_4__, stack0_3__, stack1_3__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrVector2(System.Xml.XmlElement,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* xAttributeName, System_String* yAttributeName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string105__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrVector2(System.Xml.XmlElement,System.String,System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    System_String* stack2_2__;
} Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, System_String* xAttributeName, System_String* yAttributeName, Microsoft_Xna_Framework_Vector2 defaultValue)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = xAttributeName;
    stack2_0__ = defaultValue;
    stack2_1__ = stack2_0__.X;
    stack0_1__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack0_0__, frame__.stack1_0__, stack2_1__);
    frame__.stack1_1__ = xml;
    frame__.stack2_2__ = yAttributeName;
    stack3_0__ = defaultValue;
    stack3_1__ = stack3_0__.Y;
    stack1_2__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_1__, frame__.stack2_2__, stack3_1__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrBool(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlAttributeCollection* stack0_1__;
    System_Xml_XmlAttribute* stack0_2__;
    System_String* stack0_3__;
    System_String* stack1_0__;
} Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_Attributes((System_Xml_XmlNode*)frame__.stack0_0__);
    frame__.stack1_0__ = attributeName;
    frame__.stack0_2__ = System_Xml_XmlAttributeCollection_get_ItemOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->get_InnerText((System_Xml_XmlNode*)frame__.stack0_2__);
    stack0_4__ = System_Convert_ToBoolean__System_String(frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrBool(System.Xml.XmlElement,System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
} Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_System_Boolean(System_Xml_XmlElement* xml, System_String* attributeName, bool defaultValue)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = attributeName;
    stack0_1__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_000b;
    stack0_1__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_000b:
    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = attributeName;
    stack0_1__ = Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrChar(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string106__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrChar(System.Xml.XmlElement,System.String,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_System_Char(System_Xml_XmlElement* xml, System_String* attributeName, wchar_t defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrChar__System_Xml_XmlElement_System_String_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string107__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrHexColor(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* attributeName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string108__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrHexColor(System.Xml.XmlElement,System.String,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color(System_Xml_XmlElement* xml, System_String* attributeName, Microsoft_Xna_Framework_Color defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string109__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.AttrHexColor(System.Xml.XmlElement,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* attributeName, System_String* defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_AttrHexColor__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string110__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Position(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Position__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    System_String* stack2_0__;
} Monocle_Calc_Position__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Position__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Position__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = Scan_string33__;
    stack0_1__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = xml;
    frame__.stack2_0__ = Scan_string34__;
    stack1_2__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String(frame__.stack1_1__, frame__.stack2_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Position(System.Xml.XmlElement,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Position__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    System_String* stack2_2__;
} Monocle_Calc_Position__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Position__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, Microsoft_Xna_Framework_Vector2 defaultPosition)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Position__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = Scan_string33__;
    stack2_0__ = defaultPosition;
    stack2_1__ = stack2_0__.X;
    stack0_1__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack0_0__, frame__.stack1_0__, stack2_1__);
    frame__.stack1_1__ = xml;
    frame__.stack2_2__ = Scan_string34__;
    stack3_0__ = defaultPosition;
    stack3_1__ = stack3_0__.Y;
    stack1_2__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack1_1__, frame__.stack2_2__, stack3_1__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.X(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_X__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
} Monocle_Calc_X__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_X__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_X__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = Scan_string33__;
    stack0_1__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.X(System.Xml.XmlElement,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_X__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_X__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_X__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultX)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_X__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string111__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Y(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Y__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
} Monocle_Calc_Y__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Y__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Y__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = Scan_string34__;
    stack0_1__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Y(System.Xml.XmlElement,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Y__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Y__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Y__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultY)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Y__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string112__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Width(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Width__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
} Monocle_Calc_Width__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Width__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Width__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = Scan_string113__;
    stack0_1__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Width(System.Xml.XmlElement,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Width__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Width__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Width__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultWidth)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Width__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string114__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Height(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Height__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
} Monocle_Calc_Height__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Height__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Height__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = Scan_string115__;
    stack0_1__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Height(System.Xml.XmlElement,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Height__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Height__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Height__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t defaultHeight)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Height__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string116__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Rect(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Rect__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlElement* stack1_0__;
    System_Xml_XmlElement* stack2_0__;
    System_Xml_XmlElement* stack3_0__;
} Monocle_Calc_Rect__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_Calc_Rect__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Rect__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    stack0_1__ = Monocle_Calc_X__System_Xml_XmlElement(frame__.stack0_0__);
    frame__.stack1_0__ = xml;
    stack1_1__ = Monocle_Calc_Y__System_Xml_XmlElement(frame__.stack1_0__);
    frame__.stack2_0__ = xml;
    stack2_1__ = Monocle_Calc_Width__System_Xml_XmlElement(frame__.stack2_0__);
    frame__.stack3_0__ = xml;
    stack3_1__ = Monocle_Calc_Height__System_Xml_XmlElement(frame__.stack3_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_2__, stack0_1__, stack1_1__, stack2_1__, stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ID(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ID__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ID__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_ID__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ID__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string117__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.InnerInt(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_InnerInt__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_InnerInt__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_InnerInt__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_InnerInt__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string118__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.InnerFloat(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_InnerFloat__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_InnerFloat__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_InnerFloat__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_InnerFloat__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string119__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.InnerBool(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_InnerBool__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_InnerBool__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_InnerBool__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_InnerBool__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string120__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.InnerHexColor(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_InnerHexColor__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_InnerHexColor__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_InnerHexColor__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_InnerHexColor__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string121__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.HasChild(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_HasChild__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
} Monocle_Calc_HasChild__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_HasChild__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = childName;
    frame__.stack0_0__ = frame__.stack0_0__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = NULL;
    stack0_1__ = (uintptr_t)frame__.stack0_0__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildText(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_ChildText__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string122__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildText(System.Xml.XmlElement,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* childName, System_String* defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildText__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string123__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildInt(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string124__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildInt(System.Xml.XmlElement,System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_System_Int32(System_Xml_XmlElement* xml, System_String* childName, int32_t defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildInt__System_Xml_XmlElement_System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string125__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildFloat(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string126__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildFloat(System.Xml.XmlElement,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_System_Single(System_Xml_XmlElement* xml, System_String* childName, float defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildFloat__System_Xml_XmlElement_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string127__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildBool(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string128__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildBool(System.Xml.XmlElement,System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_System_Boolean(System_Xml_XmlElement* xml, System_String* childName, bool defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildBool__System_Xml_XmlElement_System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string129__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildHexColor(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string130__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildHexColor(System.Xml.XmlElement,System.String,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color(System_Xml_XmlElement* xml, System_String* childName, Microsoft_Xna_Framework_Color defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string131__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildHexColor(System.Xml.XmlElement,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_System_String(System_Xml_XmlElement* xml, System_String* childName, System_String* defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildHexColor__System_Xml_XmlElement_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string132__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildPosition(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
    System_String* stack1_0__;
} Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = xml;
    frame__.stack1_0__ = childName;
    frame__.stack0_0__ = frame__.stack0_0__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = Monocle_Calc_Position__System_Xml_XmlElement(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ChildPosition(System.Xml.XmlElement,System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, System_String* childName, Microsoft_Xna_Framework_Vector2 defaultValue)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ChildPosition__System_Xml_XmlElement_System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string133__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.FirstNode(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_FirstNode__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_FirstNode__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_FirstNode__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_FirstNode__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string134__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.FirstNodeNullable(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Nullable_Vector2_ Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement(System_Xml_XmlElement* xml)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string135__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.FirstNodeNullable(System.Xml.XmlElement,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Nullable_Vector2_ Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2(System_Xml_XmlElement* xml, Microsoft_Xna_Framework_Vector2 offset)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_FirstNodeNullable__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string136__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Nodes(System.Xml.XmlElement,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Nodes__System_Xml_XmlElement_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Nodes__System_Xml_XmlElement_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Monocle_Calc_Nodes__System_Xml_XmlElement_System_Boolean(System_Xml_XmlElement* xml, bool includePosition)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Nodes__System_Xml_XmlElement_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string137__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Nodes(System.Xml.XmlElement,Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Nodes__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Nodes__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Monocle_Calc_Nodes__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_System_Boolean(System_Xml_XmlElement* xml, Microsoft_Xna_Framework_Vector2 offset, bool includePosition)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Nodes__System_Xml_XmlElement_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string138__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GetNode(System.Xml.XmlElement,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GetNode__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_GetNode__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_GetNode__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t nodeNum)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GetNode__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string139__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GetNodeNullable(System.Xml.XmlElement,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GetNodeNullable__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_GetNodeNullable__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Nullable_Vector2_ Monocle_Calc_GetNodeNullable__System_Xml_XmlElement_System_Int32(System_Xml_XmlElement* xml, int32_t nodeNum)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GetNodeNullable__System_Xml_XmlElement_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string140__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SetAttr(System.Xml.XmlElement,System.String,System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SetAttr__System_Xml_XmlElement_System_String_System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SetAttr__System_Xml_XmlElement_System_String_System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_SetAttr__System_Xml_XmlElement_System_String_System_Object(System_Xml_XmlElement* xml, System_String* attributeName, System_Object* setTo)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SetAttr__System_Xml_XmlElement_System_String_System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string141__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SetChild(System.Xml.XmlElement,System.String,System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SetChild__System_Xml_XmlElement_System_String_System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SetChild__System_Xml_XmlElement_System_String_System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_SetChild__System_Xml_XmlElement_System_String_System_Object(System_Xml_XmlElement* xml, System_String* childName, System_Object* setTo)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SetChild__System_Xml_XmlElement_System_String_System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string142__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.CreateChild(System.Xml.XmlDocument,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_CreateChild__System_Xml_XmlDocument_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_CreateChild__System_Xml_XmlDocument_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* Monocle_Calc_CreateChild__System_Xml_XmlDocument_System_String(System_Xml_XmlDocument* doc, System_String* childName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_CreateChild__System_Xml_XmlDocument_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string143__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.CreateChild(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_CreateChild__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_CreateChild__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* Monocle_Calc_CreateChild__System_Xml_XmlElement_System_String(System_Xml_XmlElement* xml, System_String* childName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_CreateChild__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string144__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SortLeftToRight(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SortLeftToRight__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SortLeftToRight__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_SortLeftToRight__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SortLeftToRight__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string145__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SortRightToLeft(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SortRightToLeft__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SortRightToLeft__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_SortRightToLeft__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SortRightToLeft__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string146__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SortTopToBottom(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SortTopToBottom__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SortTopToBottom__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_SortTopToBottom__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SortTopToBottom__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string147__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SortBottomToTop(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SortBottomToTop__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SortBottomToTop__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_SortBottomToTop__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SortBottomToTop__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string148__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SortByDepth(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SortByDepth__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SortByDepth__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_SortByDepth__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SortByDepth__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string149__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.SortByDepthReversed(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_SortByDepthReversed__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_SortByDepthReversed__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_SortByDepthReversed__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_SortByDepthReversed__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string150__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Log()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Log_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Log_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Log(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Log_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string151__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.TimeLog()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_TimeLog_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_TimeLog_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_TimeLog(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_TimeLog_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string152__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Log(System.Array<System.Object>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Log__System_Array__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Object)* stack0_1__;
    System_Object* stack0_2__;
    il2c_arraytype(System_Object)* stack1_0__;
} Monocle_Calc_Log__System_Array__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Log__System_Array__System_Object(il2c_arraytype(System_Object)* obj)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Log__System_Array__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_000c;
IL_0004:
    frame__.stack0_1__ = obj;
    stack1_2__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, System_Object*, stack1_2__);
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_000c:
    stack0_0__ = i;
    frame__.stack1_0__ = obj;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.TimeLog(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_TimeLog__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_TimeLog__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_TimeLog__System_Object(System_Object* obj)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_TimeLog__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string153__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Dissect(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Dissect__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Dissect__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Dissect__System_Object(System_Object* obj)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Dissect__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string154__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.StartTimer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_StartTimer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_StartTimer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_StartTimer(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_StartTimer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string155__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.EndTimer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_EndTimer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_EndTimer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_EndTimer(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_EndTimer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string156__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ConvertPath(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ConvertPath__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ConvertPath__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_ConvertPath__System_String(System_String* path)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ConvertPath__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string157__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ReadNullTerminatedString(System.IO.BinaryReader)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* stack0_0__;
    System_IO_BinaryReader* stack0_1__;
    System_String* stack1_2__;
} Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader(System_IO_BinaryReader* stream)
{
    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t c = L'\x0000';
    wchar_t local2__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_2__;
    wchar_t stack1_0__;
    wchar_t* stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string18__;
    frame__.text = frame__.stack0_0__;
    goto IL_001b;
IL_0008:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = c;
    local2__ = stack1_0__;
    stack1_1__ = &local2__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = 1;
    frame__.stack1_2__ = System_String__ctor__System_Char_System_Int32(stack1_0__, stack2_0__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_2__);
    frame__.text = frame__.stack0_0__;
IL_001b:
    frame__.stack0_1__ = stream;
    stack0_2__ = frame__.stack0_1__->vptr0__->ReadChar(frame__.stack0_1__);
    stack1_0__ = stack0_2__;
    c = stack1_0__;
    if (stack0_2__ != 0) goto IL_0008;
    frame__.stack0_0__ = frame__.text;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Do(System.Array<System.Collections.IEnumerator>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Do__System_Array__System_Collections_IEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_Do__System_Array__System_Collections_IEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_Calc_Do__System_Array__System_Collections_IEnumerator(il2c_arraytype(System_Collections_IEnumerator)* numerators)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Do__System_Array__System_Collections_IEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string158__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.ClampTo(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_ClampTo__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc_ClampTo__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_Calc_ClampTo__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Rectangle clamp)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_ClampTo__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string159__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    System_Collections_Generic_Stack_Random_* stack0_1__;
    il2c_arraytype(System_Int32)* stack0_3__;
    il2c_arraytype(System_Int32)* stack1_0__;
} Monocle_Calc__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor(frame__.stack0_0__);
    Monocle_Calc_STATIC_FIELDS__.Random = frame__.stack0_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Stack_Random_);
    System_Collections_Generic_Stack_Random___ctor(frame__.stack0_1__);
    Monocle_Calc_STATIC_FIELDS__.randomStack = frame__.stack0_1__;
    stack0_2__ = 5;
    frame__.stack0_3__ = il2c_new_array(System_Int32, stack0_2__);
    frame__.stack1_0__ = frame__.stack0_3__;
    stack2_0__.size__ = sizeof(Scan_declaredValue1__);
    stack2_0__.field__ = Scan_declaredValue1__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    Monocle_Calc_STATIC_FIELDS__.shakeVectorOffsets = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Vector2)(System.Random,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Vector2___System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Vector2___System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_Choose_Vector2___System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(System_Random* random, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Vector2___System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 4;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack4_0__ = d;
    stack0_2__ = Monocle_Calc_GiveMe_Vector2___System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Int32)(System.Random,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b, int32_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 3;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack0_1__ = Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32(stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Single)(System.Random,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single(System_Random* random, float a, float b, float c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 3;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack0_2__ = Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(MTexture)(System.Random,System.Collections.Generic.List(MTexture))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_Random* stack1_0__;
    System_Collections_Generic_List_MTexture_* stack2_0__;
} Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(System_Random* random, System_Collections_Generic_List_MTexture_* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_0__);
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_1__);
    frame__.stack0_1__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Int32)(System.Random,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 2;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = a;
    stack2_0__ = b;
    stack0_1__ = Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32(stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Color)(System.Random,System.Array<Microsoft.Xna.Framework.Color>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_0__;
    System_Random* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_0__;
} Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(System_Random* random, il2c_arraytype(Microsoft_Xna_Framework_Color)* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;
    int32_t stack1_1__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_2__);
    stack0_1__ = il2c_array_item(frame__.stack0_0__, Microsoft_Xna_Framework_Color, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(MTexture)(System.Random,System.Array<Monocle.MTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_MTexture___System_Random_System_Array__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MTexture)* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_Random* stack1_0__;
    il2c_arraytype(Monocle_MTexture)* stack2_0__;
} Monocle_Calc_Choose_MTexture___System_Random_System_Array__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Calc_Choose_MTexture___System_Random_System_Array__Monocle_MTexture(System_Random* random, il2c_arraytype(Monocle_MTexture)* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_MTexture___System_Random_System_Array__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_2__);
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_0__, Monocle_MTexture*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(String)(System.Random,System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_String___System_Random_System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    System_String* stack0_2__;
    System_String* stack1_1__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Monocle_Calc_Choose_String___System_Random_System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_Choose_String___System_Random_System_String_System_String_System_String(System_Random* random, System_String* a, System_String* b, System_String* c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_String___System_Random_System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 3;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack1_1__ = a;
    frame__.stack2_0__ = b;
    frame__.stack3_0__ = c;
    frame__.stack0_2__ = Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_System_String(stack0_1__, frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Single)(System.Random,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_System_Single(System_Random* random, float a, float b, float c, float d)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 4;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack4_0__ = d;
    stack0_2__ = Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Color)(System.Random,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(System_Random* random, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b, Microsoft_Xna_Framework_Color c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Color stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 3;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack0_2__ = Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(String)(System.Random,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_String___System_Random_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_0__;
    System_String* stack0_1__;
    System_Random* stack1_0__;
    il2c_arraytype(System_String)* stack2_0__;
} Monocle_Calc_Choose_String___System_Random_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_Choose_String___System_Random_System_Array__System_String(System_Random* random, il2c_arraytype(System_String)* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_String___System_Random_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_2__);
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_0__, System_String*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(ForsakenCitySatellite+CodeBird)(System.Collections.Generic.List(ForsakenCitySatellite+CodeBird))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack0_0__;
    System_Random* stack1_0__;
} Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* list)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__System_Random(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(String)(System.Random,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_String___System_Random_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    System_String* stack0_2__;
    System_String* stack1_1__;
    System_String* stack2_0__;
} Monocle_Calc_Choose_String___System_Random_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_Choose_String___System_Random_System_String_System_String(System_Random* random, System_String* a, System_String* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_String___System_Random_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 2;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack1_1__ = a;
    frame__.stack2_0__ = b;
    frame__.stack0_2__ = Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String(stack0_1__, frame__.stack1_1__, frame__.stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(ParticleType)(System.Random,System.Array<Monocle.ParticleType>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_ParticleType___System_Random_System_Array__Monocle_ParticleType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_ParticleType)* stack0_0__;
    Monocle_ParticleType* stack0_1__;
    System_Random* stack1_0__;
    il2c_arraytype(Monocle_ParticleType)* stack2_0__;
} Monocle_Calc_Choose_ParticleType___System_Random_System_Array__Monocle_ParticleType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_ParticleType* Monocle_Calc_Choose_ParticleType___System_Random_System_Array__Monocle_ParticleType(System_Random* random, il2c_arraytype(Monocle_ParticleType)* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_ParticleType___System_Random_System_Array__Monocle_ParticleType_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_2__);
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_0__, Monocle_ParticleType*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Int32)(System.Random,System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_0__;
    System_Random* stack1_0__;
    il2c_arraytype(System_Int32)* stack2_0__;
} Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32(System_Random* random, il2c_arraytype(System_Int32)* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Int32___System_Random_System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_2__);
    stack0_1__ = il2c_array_item(frame__.stack0_0__, int32_t, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Single)(System.Random,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single(System_Random* random, float a, float b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 2;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = a;
    stack2_0__ = b;
    stack0_2__ = Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Int32)(System.Random,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b, int32_t c, int32_t d)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 4;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack4_0__ = d;
    stack0_1__ = Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(AreaMode)(System.Random,Celeste.AreaMode,Celeste.AreaMode,Celeste.AreaMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_AreaMode___System_Random_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_AreaMode___System_Random_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaMode Monocle_Calc_Choose_AreaMode___System_Random_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode(System_Random* random, Celeste_AreaMode a, Celeste_AreaMode b, Celeste_AreaMode c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AreaMode stack0_2__;
    int32_t stack1_0__;
    Celeste_AreaMode stack1_1__;
    Celeste_AreaMode stack2_0__;
    Celeste_AreaMode stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_AreaMode___System_Random_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 3;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack0_2__ = Monocle_Calc_GiveMe_AreaMode___System_Int32_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode(stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Int32)(System.Random,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(System_Random* random, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 6;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = a;
    stack2_0__ = b;
    stack3_0__ = c;
    stack4_0__ = d;
    stack5_0__ = e;
    stack6_0__ = f;
    stack0_1__ = Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(Int32)(System.Collections.Generic.List(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Int32_* stack0_0__;
    System_Random* stack1_0__;
} Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32_(System_Collections_Generic_List_Int32_* list)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__System_Random(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(Point)(System.Collections.Generic.List(Point))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Point_* stack0_0__;
    System_Random* stack1_0__;
} Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point_(System_Collections_Generic_List_Point_* list)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__System_Random(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(ClutterCabinet)(System.Random,System.Collections.Generic.List(ClutterCabinet))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_ClutterCabinet___System_Random_System_Collections_Generic_List_ClutterCabinet__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterCabinet_* stack0_0__;
    Celeste_ClutterCabinet* stack0_1__;
    System_Random* stack1_0__;
    System_Collections_Generic_List_ClutterCabinet_* stack2_0__;
} Monocle_Calc_Choose_ClutterCabinet___System_Random_System_Collections_Generic_List_ClutterCabinet__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ClutterCabinet* Monocle_Calc_Choose_ClutterCabinet___System_Random_System_Collections_Generic_List_ClutterCabinet_(System_Random* random, System_Collections_Generic_List_ClutterCabinet_* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_ClutterCabinet___System_Random_System_Collections_Generic_List_ClutterCabinet__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = System_Collections_Generic_List_ClutterCabinet__get_Count(frame__.stack2_0__);
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_1__);
    frame__.stack0_1__ = System_Collections_Generic_List_ClutterCabinet__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(DustStaticSpinner)(System.Collections.Generic.List(DustStaticSpinner))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_DustStaticSpinner_* stack0_0__;
    System_Random* stack1_0__;
} Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner_(System_Collections_Generic_List_DustStaticSpinner_* list)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__System_Random(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(String)(System.Random,System.Collections.Generic.List(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* stack0_0__;
    System_String* stack0_1__;
    System_Random* stack1_0__;
    System_Collections_Generic_List_String_* stack2_0__;
} Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String_(System_Random* random, System_Collections_Generic_List_String_* choices)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_String___System_Random_System_Collections_Generic_List_String__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = choices;
    frame__.stack1_0__ = random;
    frame__.stack2_0__ = choices;
    stack2_1__ = System_Collections_Generic_List_String__get_Count(frame__.stack2_0__);
    stack1_1__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_1__);
    frame__.stack0_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Choose(Color)(System.Random,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(System_Random* random, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Color stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = random;
    stack1_0__ = 2;
    stack0_1__ = frame__.stack0_0__->vptr0__->Next__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_1__ = a;
    stack2_0__ = b;
    stack0_2__ = Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Vector2)(System.Int32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Vector2___System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Monocle_Calc_GiveMe_Vector2___System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Calc_GiveMe_Vector2___System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(int32_t index, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Vector2___System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 1u) goto IL_001c;
    if ((uint32_t)stack0_0__ == 2u) goto IL_0020;
    if ((uint32_t)stack0_0__ == 3u) goto IL_0024;
    goto IL_0029;
IL_0018:
    stack0_1__ = a;
    local0__ = stack0_1__;
    goto IL_0034;
IL_001c:
    stack0_1__ = b;
    local0__ = stack0_1__;
    goto IL_0034;
IL_0020:
    stack0_1__ = c;
    local0__ = stack0_1__;
    goto IL_0034;
IL_0024:
    stack0_1__ = d;
    local0__ = stack0_1__;
    goto IL_0034;
IL_0029:
    frame__.stack0_2__ = Scan_string160__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0034:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Int32)(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Exception* stack0_2__;
} Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b, int32_t c)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0014;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 2u) goto IL_001c;
    goto IL_0020;
IL_0014:
    stack0_0__ = a;
    local0__ = stack0_0__;
    goto IL_002b;
IL_0018:
    stack0_0__ = b;
    local0__ = stack0_0__;
    goto IL_002b;
IL_001c:
    stack0_0__ = c;
    local0__ = stack0_0__;
    goto IL_002b;
IL_0020:
    frame__.stack0_1__ = Scan_string160__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_002b:
    stack0_0__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Single)(System.Int32,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single(int32_t index, float a, float b, float c)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0014;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 2u) goto IL_001c;
    goto IL_0020;
IL_0014:
    stack0_1__ = a;
    local0__ = stack0_1__;
    goto IL_002b;
IL_0018:
    stack0_1__ = b;
    local0__ = stack0_1__;
    goto IL_002b;
IL_001c:
    stack0_1__ = c;
    local0__ = stack0_1__;
    goto IL_002b;
IL_0020:
    frame__.stack0_2__ = Scan_string160__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_002b:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Int32)(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Exception* stack0_2__;
} Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = index;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_000d;
    goto IL_0011;
IL_0009:
    stack0_0__ = a;
    local0__ = stack0_0__;
    goto IL_001c;
IL_000d:
    stack0_0__ = b;
    local0__ = stack0_0__;
    goto IL_001c;
IL_0011:
    frame__.stack0_1__ = Scan_string160__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_001c:
    stack0_0__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(String)(System.Int32,System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* local1__;
    System_String* stack0_1__;
    System_Exception* stack0_2__;
} Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_System_String(int32_t index, System_String* a, System_String* b, System_String* c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0014;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 2u) goto IL_001c;
    goto IL_0020;
IL_0014:
    frame__.stack0_1__ = a;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_002b;
IL_0018:
    frame__.stack0_1__ = b;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_002b;
IL_001c:
    frame__.stack0_1__ = c;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_002b;
IL_0020:
    frame__.stack0_1__ = Scan_string160__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_002b:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Single)(System.Int32,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_System_Single(int32_t index, float a, float b, float c, float d)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 1u) goto IL_001c;
    if ((uint32_t)stack0_0__ == 2u) goto IL_0020;
    if ((uint32_t)stack0_0__ == 3u) goto IL_0024;
    goto IL_0029;
IL_0018:
    stack0_1__ = a;
    local0__ = stack0_1__;
    goto IL_0034;
IL_001c:
    stack0_1__ = b;
    local0__ = stack0_1__;
    goto IL_0034;
IL_0020:
    stack0_1__ = c;
    local0__ = stack0_1__;
    goto IL_0034;
IL_0024:
    stack0_1__ = d;
    local0__ = stack0_1__;
    goto IL_0034;
IL_0029:
    frame__.stack0_2__ = Scan_string160__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0034:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Color)(System.Int32,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(int32_t index, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b, Microsoft_Xna_Framework_Color c)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Color local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0014;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 2u) goto IL_001c;
    goto IL_0020;
IL_0014:
    stack0_1__ = a;
    local0__ = stack0_1__;
    goto IL_002b;
IL_0018:
    stack0_1__ = b;
    local0__ = stack0_1__;
    goto IL_002b;
IL_001c:
    stack0_1__ = c;
    local0__ = stack0_1__;
    goto IL_002b;
IL_0020:
    frame__.stack0_2__ = Scan_string160__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_002b:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(ForsakenCitySatellite+CodeBird)(System.Collections.Generic.List(ForsakenCitySatellite+CodeBird),System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* local1__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack0_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_2__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack2_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_1__;
    System_Random* stack3_0__;
} Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__System_Random(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* list, System_Random* random)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__get_Count(frame__.stack0_0__);
    local0__ = stack0_1__;
    goto IL_0031;
IL_0009:
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    frame__.stack0_2__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local1__ = frame__.stack0_2__;
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    frame__.stack2_0__ = list;
    frame__.stack3_0__ = random;
    stack4_0__ = local0__;
    stack5_0__ = 1;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_1__ = frame__.stack3_0__->vptr0__->Next__System_Int32(frame__.stack3_0__, stack4_0__);
    stack4_0__ = stack3_1__;
    local2__ = stack4_0__;
    frame__.stack2_1__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__get_Item__System_Int32(frame__.stack2_0__, stack3_1__);
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__set_Item__System_Int32_Celeste_ForsakenCitySatellite_CodeBird(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
    frame__.stack0_0__ = list;
    stack1_0__ = local2__;
    frame__.stack2_1__ = frame__.local1__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__set_Item__System_Int32_Celeste_ForsakenCitySatellite_CodeBird(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
IL_0031:
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = stack0_1__;
    local0__ = stack1_0__;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0009;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(String)(System.Int32,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* local1__;
    System_String* stack0_1__;
    System_Exception* stack0_2__;
} Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String(int32_t index, System_String* a, System_String* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_String___System_Int32_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = index;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_000d;
    goto IL_0011;
IL_0009:
    frame__.stack0_1__ = a;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_001c;
IL_000d:
    frame__.stack0_1__ = b;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_001c;
IL_0011:
    frame__.stack0_1__ = Scan_string160__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_001c:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Single)(System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single(int32_t index, float a, float b)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Single___System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = index;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_000d;
    goto IL_0011;
IL_0009:
    stack0_1__ = a;
    local0__ = stack0_1__;
    goto IL_001c;
IL_000d:
    stack0_1__ = b;
    local0__ = stack0_1__;
    goto IL_001c;
IL_0011:
    frame__.stack0_2__ = Scan_string160__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_001c:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Int32)(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Exception* stack0_2__;
} Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b, int32_t c, int32_t d)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 1u) goto IL_001c;
    if ((uint32_t)stack0_0__ == 2u) goto IL_0020;
    if ((uint32_t)stack0_0__ == 3u) goto IL_0024;
    goto IL_0029;
IL_0018:
    stack0_0__ = a;
    local0__ = stack0_0__;
    goto IL_0034;
IL_001c:
    stack0_0__ = b;
    local0__ = stack0_0__;
    goto IL_0034;
IL_0020:
    stack0_0__ = c;
    local0__ = stack0_0__;
    goto IL_0034;
IL_0024:
    stack0_0__ = d;
    local0__ = stack0_0__;
    goto IL_0034;
IL_0029:
    frame__.stack0_1__ = Scan_string160__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0034:
    stack0_0__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(AreaMode)(System.Int32,Celeste.AreaMode,Celeste.AreaMode,Celeste.AreaMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_AreaMode___System_Int32_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Monocle_Calc_GiveMe_AreaMode___System_Int32_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaMode Monocle_Calc_GiveMe_AreaMode___System_Int32_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode(int32_t index, Celeste_AreaMode a, Celeste_AreaMode b, Celeste_AreaMode c)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AreaMode local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Celeste_AreaMode local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_AreaMode stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_AreaMode___System_Int32_Celeste_AreaMode_Celeste_AreaMode_Celeste_AreaMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0014;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 2u) goto IL_001c;
    goto IL_0020;
IL_0014:
    stack0_1__ = a;
    local0__ = stack0_1__;
    goto IL_002b;
IL_0018:
    stack0_1__ = b;
    local0__ = stack0_1__;
    goto IL_002b;
IL_001c:
    stack0_1__ = c;
    local0__ = stack0_1__;
    goto IL_002b;
IL_0020:
    frame__.stack0_2__ = Scan_string160__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_002b:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Int32)(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Exception* stack0_2__;
} Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t index, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Int32___System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0020;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0024;
    if ((uint32_t)stack0_0__ == 2u) goto IL_0028;
    if ((uint32_t)stack0_0__ == 3u) goto IL_002c;
    if ((uint32_t)stack0_0__ == 4u) goto IL_0031;
    if ((uint32_t)stack0_0__ == 5u) goto IL_0036;
    goto IL_003b;
IL_0020:
    stack0_0__ = a;
    local0__ = stack0_0__;
    goto IL_0046;
IL_0024:
    stack0_0__ = b;
    local0__ = stack0_0__;
    goto IL_0046;
IL_0028:
    stack0_0__ = c;
    local0__ = stack0_0__;
    goto IL_0046;
IL_002c:
    stack0_0__ = d;
    local0__ = stack0_0__;
    goto IL_0046;
IL_0031:
    stack0_0__ = e;
    local0__ = stack0_0__;
    goto IL_0046;
IL_0036:
    stack0_0__ = f;
    local0__ = stack0_0__;
    goto IL_0046;
IL_003b:
    frame__.stack0_1__ = Scan_string160__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0046:
    stack0_0__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(Int32)(System.Collections.Generic.List(Int32),System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Int32_* stack0_0__;
    System_Collections_Generic_List_Int32_* stack2_0__;
    System_Random* stack3_0__;
} Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__System_Random(System_Collections_Generic_List_Int32_* list, System_Random* random)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack0_0__);
    local0__ = stack0_1__;
    goto IL_0031;
IL_0009:
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    stack0_1__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    local1__ = stack0_1__;
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    frame__.stack2_0__ = list;
    frame__.stack3_0__ = random;
    stack4_0__ = local0__;
    stack5_0__ = 1;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_1__ = frame__.stack3_0__->vptr0__->Next__System_Int32(frame__.stack3_0__, stack4_0__);
    stack4_0__ = stack3_1__;
    local2__ = stack4_0__;
    stack2_1__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack2_0__, stack3_1__);
    System_Collections_Generic_List_Int32__set_Item__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = list;
    stack1_0__ = local2__;
    stack2_1__ = local1__;
    System_Collections_Generic_List_Int32__set_Item__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_1__);
IL_0031:
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = stack0_1__;
    local0__ = stack1_0__;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0009;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(Point)(System.Collections.Generic.List(Point),System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Point_* stack0_0__;
    System_Collections_Generic_List_Point_* stack2_0__;
    System_Random* stack3_0__;
} Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__System_Random(System_Collections_Generic_List_Point_* list, System_Random* random)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Point local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Point stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Point stack2_1__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_Point__get_Count(frame__.stack0_0__);
    local0__ = stack0_1__;
    goto IL_0031;
IL_0009:
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    stack0_2__ = System_Collections_Generic_List_Point__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    local1__ = stack0_2__;
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    frame__.stack2_0__ = list;
    frame__.stack3_0__ = random;
    stack4_0__ = local0__;
    stack5_0__ = 1;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_1__ = frame__.stack3_0__->vptr0__->Next__System_Int32(frame__.stack3_0__, stack4_0__);
    stack4_0__ = stack3_1__;
    local2__ = stack4_0__;
    stack2_1__ = System_Collections_Generic_List_Point__get_Item__System_Int32(frame__.stack2_0__, stack3_1__);
    System_Collections_Generic_List_Point__set_Item__System_Int32_Microsoft_Xna_Framework_Point(frame__.stack0_0__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = list;
    stack1_0__ = local2__;
    stack2_1__ = local1__;
    System_Collections_Generic_List_Point__set_Item__System_Int32_Microsoft_Xna_Framework_Point(frame__.stack0_0__, stack1_0__, stack2_1__);
IL_0031:
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = stack0_1__;
    local0__ = stack1_0__;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0009;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.Shuffle(DustStaticSpinner)(System.Collections.Generic.List(DustStaticSpinner),System.Random)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__System_Random_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustStaticSpinner* local1__;
    System_Collections_Generic_List_DustStaticSpinner_* stack0_0__;
    Celeste_DustStaticSpinner* stack0_2__;
    System_Collections_Generic_List_DustStaticSpinner_* stack2_0__;
    Celeste_DustStaticSpinner* stack2_1__;
    System_Random* stack3_0__;
} Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__System_Random_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__System_Random(System_Collections_Generic_List_DustStaticSpinner_* list, System_Random* random)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_Shuffle_DustStaticSpinner___System_Collections_Generic_List_DustStaticSpinner__System_Random_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    stack0_1__ = System_Collections_Generic_List_DustStaticSpinner__get_Count(frame__.stack0_0__);
    local0__ = stack0_1__;
    goto IL_0031;
IL_0009:
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    frame__.stack0_2__ = System_Collections_Generic_List_DustStaticSpinner__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local1__ = frame__.stack0_2__;
    frame__.stack0_0__ = list;
    stack1_0__ = local0__;
    frame__.stack2_0__ = list;
    frame__.stack3_0__ = random;
    stack4_0__ = local0__;
    stack5_0__ = 1;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_1__ = frame__.stack3_0__->vptr0__->Next__System_Int32(frame__.stack3_0__, stack4_0__);
    stack4_0__ = stack3_1__;
    local2__ = stack4_0__;
    frame__.stack2_1__ = System_Collections_Generic_List_DustStaticSpinner__get_Item__System_Int32(frame__.stack2_0__, stack3_1__);
    System_Collections_Generic_List_DustStaticSpinner__set_Item__System_Int32_Celeste_DustStaticSpinner(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
    frame__.stack0_0__ = list;
    stack1_0__ = local2__;
    frame__.stack2_1__ = frame__.local1__;
    System_Collections_Generic_List_DustStaticSpinner__set_Item__System_Int32_Celeste_DustStaticSpinner(frame__.stack0_0__, stack1_0__, frame__.stack2_1__);
IL_0031:
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = stack0_1__;
    local0__ = stack1_0__;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0009;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.GiveMe(Color)(System.Int32,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_Exception* stack0_3__;
} Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(int32_t index, Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Color local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Color stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc_GiveMe_Color___System_Int32_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = index;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_000d;
    goto IL_0011;
IL_0009:
    stack0_1__ = a;
    local0__ = stack0_1__;
    goto IL_001c;
IL_000d:
    stack0_1__ = b;
    local0__ = stack0_1__;
    goto IL_001c;
IL_0011:
    frame__.stack0_2__ = Scan_string160__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_001c:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Calc, "Monocle.Calc", IL2C_TYPE_REFERENCE, sizeof(Monocle_Calc), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Calc

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Calc.<>c

extern Monocle_Calc___c** Monocle_Calc___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_Calc___c___9_REF__ (Monocle_Calc___c___9_HANDLER__())

extern System_Func_Char_Boolean_** Monocle_Calc___c___9__153_0_HANDLER__(void);
/* public static */ #define Monocle_Calc___c___9__153_0_REF__ (Monocle_Calc___c___9__153_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Calc.<>c

static void Monocle_Calc___c__cctor(void);
extern /* public sealed */ void Monocle_Calc___c__ctor(Monocle_Calc___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Calc___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_Calc___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Calc___c* __9;
    System_Func_Char_Boolean_* __9__153_0;
} Monocle_Calc___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Calc___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Calc___c_TYPE_INITIALIZER_INFORMATION__, &Monocle_Calc___c_STATIC_FIELDS__, Monocle_Calc___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_Calc___c** Monocle_Calc___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc___c__TryIntialize__();
    }
    return &Monocle_Calc___c_STATIC_FIELDS__.__9;
}

System_Func_Char_Boolean_** Monocle_Calc___c___9__153_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Calc___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Calc___c__TryIntialize__();
    }
    return &Monocle_Calc___c_STATIC_FIELDS__.__9__153_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Calc.<>c

///////////////////////////////////////
// [3] Monocle.Calc.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Calc___c* stack0_0__;
} Monocle_Calc___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Calc___c);
    Monocle_Calc___c__ctor(frame__.stack0_0__);
    Monocle_Calc___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Calc___c* stack0_0__;
} Monocle_Calc___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc___c__ctor(Monocle_Calc___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Calc.<>c.<GetBitData>b__153_0(System.Char)

//-------------------
// [3-2] Function body:

bool Monocle_Calc___c__GetBitData_b__153_0__System_Char(Monocle_Calc___c* this__, wchar_t c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 10;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Calc___c, "Monocle.Calc+<>c", IL2C_TYPE_REFERENCE, sizeof(Monocle_Calc___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Calc

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Calc.<Do>d__246

extern /* public sealed */ void Monocle_Calc__Do_d__246__ctor__System_Int32(Monocle_Calc__Do_d__246* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_Calc__Do_d__246_System_IDisposable_Dispose(Monocle_Calc__Do_d__246* this__);
extern /* private sealed */ System_Object* Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Calc__Do_d__246* this__);
extern /* private sealed */ void Monocle_Calc__Do_d__246_System_Collections_IEnumerator_Reset(Monocle_Calc__Do_d__246* this__);
extern /* private sealed */ System_Object* Monocle_Calc__Do_d__246_System_Collections_IEnumerator_get_Current(Monocle_Calc__Do_d__246* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Calc.<Do>d__246

///////////////////////////////////////
// [3] Monocle.Calc.<Do>d__246..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc__Do_d__246__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Calc__Do_d__246__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc__Do_d__246__ctor__System_Int32(Monocle_Calc__Do_d__246* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc__Do_d__246__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string161__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.<Do>d__246.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Monocle_Calc__Do_d__246_System_IDisposable_Dispose(Monocle_Calc__Do_d__246* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Calc.<Do>d__246.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Calc__Do_d__246_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc__Do_d__246_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Collections_IEnumerator)* local1__;
    System_Collections_IEnumerator* functionCall;
    Monocle_Calc__Do_d__246* stack0_0__;
    il2c_arraytype(System_Collections_IEnumerator)* stack0_3__;
    System_Collections_Generic_List_Coroutine_* stack0_5__;
    Monocle_Coroutine* stack0_8__;
    System_Collections_IEnumerator* stack0_9__;
    Monocle_Calc__Do_d__246* stack1_1__;
    il2c_arraytype(System_Collections_IEnumerator)* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_Collections_Generic_List_Coroutine_* stack1_4__;
    Monocle_Coroutine* stack1_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Coroutine__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Coroutine__Enumerator* stack0_6___value_ptr__;
} Monocle_Calc__Do_d__246_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Calc__Do_d__246_MoveNext(Monocle_Calc__Do_d__246* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile int32_t local2__ = 0;
    volatile bool flag = false;
    volatile System_Collections_Generic_List_Coroutine__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Coroutine__Enumerator* stack0_2__;
    uintptr_t stack0_4__;
    System_Collections_Generic_List_Coroutine__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    bool stack0_7__;
    int32_t stack1_0__;
    uintptr_t stack1_5__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc__Do_d__246_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Coroutine__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Coroutine__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->numerators;
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    if (stack0_4__ != 0) goto IL_002d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->numerators;
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    stack0_1__ = (int32_t)stack0_4__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0058;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->numerators;
    stack2_0__ = 0;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, System_Collections_IEnumerator*, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0058:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Coroutine_);
    System_Collections_Generic_List_Coroutine___ctor(frame__.stack1_4__);
    frame__.stack0_0__->_routines_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->numerators;
    frame__.local1__ = frame__.stack0_3__;
    stack0_1__ = 0;
    local2__ = stack0_1__;
    goto IL_0088;
IL_006e:
    frame__.stack0_3__ = frame__.local1__;
    stack1_0__ = local2__;
    frame__.stack0_9__ = il2c_array_item(frame__.stack0_3__, System_Collections_IEnumerator*, stack1_0__);
    frame__.functionCall = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_routines_5__2;
    frame__.stack1_3__ = frame__.functionCall;
    stack2_0__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_3__, (bool)stack2_0__);
    System_Collections_Generic_List_Coroutine__Add__Monocle_Coroutine(frame__.stack0_5__, frame__.stack1_6__);
    stack0_1__ = local2__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local2__ = stack0_1__;
IL_0088:
    stack0_1__ = local2__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_5__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    if (stack0_1__ < stack1_0__) goto IL_006e;
IL_008e:
    stack0_1__ = 0;
    flag = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_routines_5__2;
    stack0_6__ = System_Collections_Generic_List_Coroutine__GetEnumerator(frame__.stack0_5__);
    local5__ = stack0_6__;
    il2c_try(nest0, Monocle_Calc__Do_d__246_MoveNext_ExceptionFilter0__)
    {
        goto IL_00b7;
    IL_00a0:
        stack0_2__ = &local5__;
        frame__.stack0_8__ = System_Collections_Generic_List_Coroutine__Enumerator_get_Current(stack0_2__);
        frame__.stack1_6__ = frame__.stack0_8__;
        frame__.stack1_6__->vptr0__->Update((Monocle_Component*)frame__.stack1_6__);
        stack0_7__ = Monocle_Coroutine_get_Finished(frame__.stack0_8__);
        if (stack0_7__ != false) goto IL_00b7;
        stack0_1__ = 1;
        flag = (bool)stack0_1__;
    IL_00b7:
        stack0_2__ = &local5__;
        stack0_7__ = System_Collections_Generic_List_Coroutine__Enumerator_MoveNext(stack0_2__);
        if (stack0_7__ != false) goto IL_00a0;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local5__;
        System_Collections_Generic_List_Coroutine__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d0);
    }
    il2c_end_try(nest0);
IL_00d0:
    stack0_7__ = flag;
    if (stack0_7__ == false) goto IL_00ed;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_008e;
IL_00ed:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.<Do>d__246.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Calc__Do_d__246* stack0_0__;
    System_Object* stack0_1__;
} Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Calc__Do_d__246* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Calc.<Do>d__246.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc__Do_d__246_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Monocle_Calc__Do_d__246_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Calc__Do_d__246_System_Collections_IEnumerator_Reset(Monocle_Calc__Do_d__246* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc__Do_d__246_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Calc.<Do>d__246.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Calc__Do_d__246_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Calc__Do_d__246* stack0_0__;
    System_Object* stack0_1__;
} Monocle_Calc__Do_d__246_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_Calc__Do_d__246_System_Collections_IEnumerator_get_Current(Monocle_Calc__Do_d__246* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Calc__Do_d__246_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Monocle_Calc__Do_d__246_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Calc__Do_d__246, System_IDisposable),
    .Dispose = (void (*)(void*))Monocle_Calc__Do_d__246_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Monocle_Calc__Do_d__246_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Calc__Do_d__246, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Monocle_Calc__Do_d__246_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Monocle_Calc__Do_d__246_MoveNext,
    .Reset = (void (*)(void*))Monocle_Calc__Do_d__246_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Calc__Do_d__246, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Monocle_Calc__Do_d__246_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Calc__Do_d__246, "Monocle.Calc+<Do>d__246", IL2C_TYPE_REFERENCE, sizeof(Monocle_Calc__Do_d__246), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Calc__Do_d__246, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Calc__Do_d__246, numerators)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Calc__Do_d__246, _routines_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Calc__Do_d__246, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Calc__Do_d__246, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Calc__Do_d__246, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
