// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Editor.LevelTemplate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Editor.LevelTemplate

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_bgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_bgTilesColor_REF__ (Celeste_Editor_LevelTemplate_bgTilesColor_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Editor_LevelTemplate_fgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_fgTilesColor_REF__ (Celeste_Editor_LevelTemplate_fgTilesColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_inactiveBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_inactiveBorderColor_REF__ (Celeste_Editor_LevelTemplate_inactiveBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_selectedBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_selectedBorderColor_REF__ (Celeste_Editor_LevelTemplate_selectedBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_hoveredBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_hoveredBorderColor_REF__ (Celeste_Editor_LevelTemplate_hoveredBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyBgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_dummyBgTilesColor_REF__ (Celeste_Editor_LevelTemplate_dummyBgTilesColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyFgTilesColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_dummyFgTilesColor_REF__ (Celeste_Editor_LevelTemplate_dummyFgTilesColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_REF__ (Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_firstBorderColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_LevelTemplate_firstBorderColor_REF__ (Celeste_Editor_LevelTemplate_firstBorderColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Editor.LevelTemplate

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Editor_LevelTemplate_get_resizeHoldSize(Celeste_Editor_LevelTemplate* this__);
extern /* private */ void Celeste_Editor_LevelTemplate_Outline__System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Celeste_Editor_LevelTemplate* this__, float x, float y, float w, float h, float t, Microsoft_Xna_Framework_Color color);
static void Celeste_Editor_LevelTemplate__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Editor_LevelTemplate_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* fgTilesColor;
} Celeste_Editor_LevelTemplate_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_bgTilesColor = { };
static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_inactiveBorderColor = { };
static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_selectedBorderColor = { };
static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_hoveredBorderColor = { };
static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_dummyBgTilesColor = { };
static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_dummyFgTilesColor = { };
static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_dummyInactiveBorderColor = { };
static Microsoft_Xna_Framework_Color Celeste_Editor_LevelTemplate_firstBorderColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Editor_LevelTemplate__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__, &Celeste_Editor_LevelTemplate_STATIC_FIELDS__, Celeste_Editor_LevelTemplate__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_bgTilesColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_bgTilesColor;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Editor_LevelTemplate_fgTilesColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_STATIC_FIELDS__.fgTilesColor;
}

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_inactiveBorderColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_inactiveBorderColor;
}

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_selectedBorderColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_selectedBorderColor;
}

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_hoveredBorderColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_hoveredBorderColor;
}

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyBgTilesColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_dummyBgTilesColor;
}

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyFgTilesColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_dummyFgTilesColor;
}

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_dummyInactiveBorderColor;
}

Microsoft_Xna_Framework_Color* Celeste_Editor_LevelTemplate_firstBorderColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_LevelTemplate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_LevelTemplate__TryIntialize__();
    }
    return &Celeste_Editor_LevelTemplate_firstBorderColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Editor.LevelTemplate

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.get_resizeHoldSize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_get_resizeHoldSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_1__;
} Celeste_Editor_LevelTemplate_get_resizeHoldSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Editor_LevelTemplate_get_resizeHoldSize(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_get_resizeHoldSize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Width;
    stack1_0__ = 4;
    stack0_1__ = System_Math_Min__System_Int32_System_Int32(stack0_1__, stack1_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Height;
    stack2_0__ = 4;
    stack1_0__ = System_Math_Min__System_Int32_System_Int32(stack1_0__, stack2_0__);
    stack1_2__ = (float)stack1_0__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.get_Rect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_get_Rect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_0__;
    Celeste_Editor_LevelTemplate* stack2_0__;
    Celeste_Editor_LevelTemplate* stack3_0__;
} Celeste_Editor_LevelTemplate_get_Rect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_Editor_LevelTemplate_get_Rect(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_get_Rect_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Y;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Height;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_2__, stack0_1__, stack1_1__, stack2_1__, stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
} Celeste_Editor_LevelTemplate_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Editor_LevelTemplate_get_Left(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->X;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.set_Left(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_set_Left__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
} Celeste_Editor_LevelTemplate_set_Left__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_set_Left__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_set_Left__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
} Celeste_Editor_LevelTemplate_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Editor_LevelTemplate_get_Top(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.set_Top(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_set_Top__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
} Celeste_Editor_LevelTemplate_set_Top__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_set_Top__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_set_Top__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_0__;
} Celeste_Editor_LevelTemplate_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Editor_LevelTemplate_get_Right(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Width;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.set_Right(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_set_Right__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack2_0__;
} Celeste_Editor_LevelTemplate_set_Right__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_set_Right__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_set_Right__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_0__;
} Celeste_Editor_LevelTemplate_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Editor_LevelTemplate_get_Bottom(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Height;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.set_Bottom(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_set_Bottom__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack2_0__;
} Celeste_Editor_LevelTemplate_set_Bottom__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_set_Bottom__System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_set_Bottom__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Height;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate..ctor(Celeste.LevelData)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* entity;
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_LevelData* stack0_4__;
    System_Collections_Generic_List_Vector2_* stack0_5__;
    System_Collections_Generic_List_EntityData_* stack0_9__;
    Monocle_Grid* stack0_11__;
    System_Collections_Generic_List_Rectangle_* stack0_12__;
    Celeste_EntityData* stack0_13__;
    System_String* stack0_14__;
    System_Collections_Generic_List_String_* stack0_15__;
    System_Collections_Generic_List_Rectangle_* stack1_0__;
    Celeste_LevelData* stack1_1__;
    System_String* stack1_2__;
    Celeste_Editor_LevelTemplate* stack1_5__;
    Monocle_Grid* stack1_8__;
    System_Collections_Generic_List_Vector2_* stack1_9__;
    System_Collections_Generic_List_String_* stack1_11__;
    Celeste_EntityData* stack1_13__;
    Celeste_Editor_LevelTemplate* stack2_2__;
    System_String* stack2_4__;
    Celeste_EntityData* stack2_5__;
    Celeste_LevelData* stack3_0__;
    System_String* stack3_1__;
    Celeste_Editor_LevelTemplate* stack3_2__;
    Celeste_EntityData* stack3_5__;
    System_String* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* stack0_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* stack0_10___value_ptr__;
} Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData(Celeste_Editor_LevelTemplate* this__, Celeste_LevelData* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile int32_t k = 0;
    volatile int32_t l = 0;
    volatile int32_t m = 0;
    volatile System_Collections_Generic_List_Vector2__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile Microsoft_Xna_Framework_Vector2 spawn;
    memset((void*)&spawn, 0x00, sizeof spawn);
    volatile System_Collections_Generic_List_EntityData__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile int32_t local9__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Vector2__Enumerator* stack0_2__;
    System_Collections_Generic_List_EntityData__Enumerator* stack0_3__;
    System_Collections_Generic_List_Vector2__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    System_Collections_Generic_List_EntityData__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    float stack1_6__;
    double stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Rectangle stack1_12__;
    int32_t* stack1_14__;
    bool stack1_15__;
    Microsoft_Xna_Framework_Vector2* stack1_16__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2* stack2_6__;
    int32_t stack3_3__;
    float stack3_4__;
    int32_t* stack3_6__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->solids = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->backs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack1_2__ = frame__.stack1_1__->Name;
    frame__.stack0_0__->Name = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_3__ = frame__.stack1_1__->EditorColorIndex;
    frame__.stack0_0__->EditorColorIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = &frame__.stack1_1__->Bounds;
    stack1_3__ = stack1_4__->X;
    stack2_0__ = 8;
    stack1_3__ = stack1_3__ / stack2_0__;
    frame__.stack0_0__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = &frame__.stack1_1__->Bounds;
    stack1_3__ = stack1_4__->Y;
    stack2_0__ = 8;
    stack1_3__ = stack1_3__ / stack2_0__;
    frame__.stack0_0__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = &frame__.stack1_1__->Bounds;
    stack1_3__ = stack1_4__->Width;
    frame__.stack0_0__->ActualWidth = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = &frame__.stack1_1__->Bounds;
    stack1_3__ = stack1_4__->Height;
    frame__.stack0_0__->ActualHeight = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->ActualWidth;
    stack1_6__ = (float)stack1_3__;
    stack2_1__ = 8.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    stack1_7__ = (double)stack1_6__;
    stack1_7__ = System_Math_Ceiling__System_Double(stack1_7__);
    stack1_3__ = (int32_t)stack1_7__;
    frame__.stack0_0__->Width = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->ActualHeight;
    stack1_6__ = (float)stack1_3__;
    stack2_1__ = 8.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    stack1_7__ = (double)stack1_6__;
    stack1_7__ = System_Math_Ceiling__System_Double(stack1_7__);
    stack1_3__ = (int32_t)stack1_7__;
    frame__.stack0_0__->Height = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 8.0f;
    stack2_1__ = 8.0f;
    frame__.stack3_0__ = data;
    frame__.stack3_1__ = frame__.stack3_0__->Solids;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Grid);
    Monocle_Grid__ctor__System_Single_System_Single_System_String(frame__.stack1_8__, stack1_6__, stack2_1__, frame__.stack3_1__);
    frame__.stack0_0__->Grid = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 8.0f;
    stack2_1__ = 8.0f;
    frame__.stack3_0__ = data;
    frame__.stack3_1__ = frame__.stack3_0__->Bg;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Grid);
    Monocle_Grid__ctor__System_Single_System_Single_System_String(frame__.stack1_8__, stack1_6__, stack2_1__, frame__.stack3_1__);
    frame__.stack0_0__->Back = frame__.stack1_8__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_01b0;
IL_00ed:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0148;
IL_00f1:
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_00f9;
IL_00f5:
    stack0_1__ = k;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    k = stack0_1__;
IL_00f9:
    stack0_1__ = j;
    stack1_3__ = k;
    stack0_1__ = stack0_1__ + stack1_3__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->Width;
    if (stack0_1__ >= stack1_3__) goto IL_0126;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Back;
    stack1_3__ = j;
    stack2_0__ = k;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = i;
    stack0_7__ = Monocle_Grid_get_Item__System_Int32_System_Int32(frame__.stack0_11__, stack1_3__, stack2_0__);
    if (stack0_7__ == false) goto IL_0126;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Grid;
    stack1_3__ = j;
    stack2_0__ = k;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = i;
    stack0_7__ = Monocle_Grid_get_Item__System_Int32_System_Int32(frame__.stack0_11__, stack1_3__, stack2_0__);
    if (stack0_7__ == false) goto IL_00f5;
IL_0126:
    stack0_1__ = k;
    stack1_3__ = 0;
    if (stack0_1__ <= stack1_3__) goto IL_0144;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->backs;
    stack1_3__ = j;
    stack2_0__ = i;
    stack3_3__ = k;
    stack4_0__ = 1;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_12__, stack1_3__, stack2_0__, stack3_3__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_12__, stack1_12__);
    stack0_1__ = j;
    stack1_3__ = k;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_1__ = stack0_1__ + stack1_3__;
    j = stack0_1__;
IL_0144:
    stack0_1__ = j;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    j = stack0_1__;
IL_0148:
    stack0_1__ = j;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->Width;
    if (stack0_1__ < stack1_3__) goto IL_00f1;
    stack0_1__ = 0;
    l = stack0_1__;
    goto IL_01a3;
IL_0155:
    stack0_1__ = 0;
    m = stack0_1__;
    goto IL_0160;
IL_015a:
    stack0_1__ = m;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    m = stack0_1__;
IL_0160:
    stack0_1__ = l;
    stack1_3__ = m;
    stack0_1__ = stack0_1__ + stack1_3__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->Width;
    if (stack0_1__ >= stack1_3__) goto IL_017e;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Grid;
    stack1_3__ = l;
    stack2_0__ = m;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = i;
    stack0_7__ = Monocle_Grid_get_Item__System_Int32_System_Int32(frame__.stack0_11__, stack1_3__, stack2_0__);
    if (stack0_7__ != false) goto IL_015a;
IL_017e:
    stack0_1__ = m;
    stack1_3__ = 0;
    if (stack0_1__ <= stack1_3__) goto IL_019f;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->solids;
    stack1_3__ = l;
    stack2_0__ = i;
    stack3_3__ = m;
    stack4_0__ = 1;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_12__, stack1_3__, stack2_0__, stack3_3__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_12__, stack1_12__);
    stack0_1__ = l;
    stack1_3__ = m;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_1__ = stack0_1__ + stack1_3__;
    l = stack0_1__;
IL_019f:
    stack0_1__ = l;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    l = stack0_1__;
IL_01a3:
    stack0_1__ = l;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->Width;
    if (stack0_1__ < stack1_3__) goto IL_0155;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_01b0:
    stack0_1__ = i;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->Height;
    if (stack0_1__ < stack1_3__) goto IL_00ed;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_9__);
    frame__.stack0_0__->Spawns = frame__.stack1_9__;
    frame__.stack0_4__ = data;
    frame__.stack0_5__ = frame__.stack0_4__->Spawns;
    stack0_6__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_5__);
    local5__ = stack0_6__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData_ExceptionFilter0__)
    {
        goto IL_020e;
    IL_01d6:
        stack0_2__ = &local5__;
        stack0_8__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_2__);
        spawn = stack0_8__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->Spawns;
        stack1_10__ = spawn;
        stack2_1__ = 8.0f;
        stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
        frame__.stack2_2__ = this__;
        stack2_0__ = frame__.stack2_2__->X;
        stack2_1__ = (float)stack2_0__;
        frame__.stack3_2__ = this__;
        stack3_3__ = frame__.stack3_2__->Y;
        stack3_4__ = (float)stack3_3__;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_4__);
        stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_3__);
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_10__);
    IL_020e:
        stack0_2__ = &local5__;
        stack0_7__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_2__);
        if (stack0_7__ != false) goto IL_01d6;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local5__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0227);
    }
    il2c_end_try(nest0);
IL_0227:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_9__);
    frame__.stack0_0__->Strawberries = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_11__);
    frame__.stack0_0__->StrawberryMetadata = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_9__);
    frame__.stack0_0__->Checkpoints = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Jumpthrus = frame__.stack1_0__;
    frame__.stack0_4__ = data;
    frame__.stack0_9__ = frame__.stack0_4__->Entities;
    stack0_10__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_9__);
    local7__ = stack0_10__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData_ExceptionFilter1__)
    {
        goto IL_037a;
    IL_0265:
        stack0_3__ = &local7__;
        frame__.stack0_13__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_3__);
        frame__.entity = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.entity;
        frame__.stack0_14__ = frame__.stack0_13__->Name;
        frame__.stack1_2__ = Scan_string3065__;
        stack0_7__ = System_String_Equals__System_String(frame__.stack0_14__, frame__.stack1_2__);
        if (stack0_7__ != false) goto IL_0294;
        frame__.stack0_13__ = frame__.entity;
        frame__.stack0_14__ = frame__.stack0_13__->Name;
        frame__.stack1_2__ = Scan_string3336__;
        stack0_7__ = System_String_Equals__System_String(frame__.stack0_14__, frame__.stack1_2__);
        if (stack0_7__ == false) goto IL_02f6;
    IL_0294:
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->Strawberries;
        frame__.stack1_13__ = frame__.entity;
        stack1_10__ = frame__.stack1_13__->Position;
        stack2_1__ = 8.0f;
        stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_10__);
        frame__.stack0_0__ = this__;
        frame__.stack0_15__ = frame__.stack0_0__->StrawberryMetadata;
        frame__.stack1_13__ = frame__.entity;
        frame__.stack2_4__ = Scan_string3476__;
        stack3_3__ = 0;
        stack1_3__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_13__, frame__.stack2_4__, stack3_3__);
        local9__ = stack1_3__;
        stack1_14__ = &local9__;
        frame__.stack1_2__ = System_Int32_ToString(stack1_14__);
        frame__.stack2_4__ = Scan_string61__;
        frame__.stack3_5__ = frame__.entity;
        frame__.stack4_1__ = Scan_string2508__;
        stack5_0__ = 0;
        stack3_3__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack3_5__, frame__.stack4_1__, stack5_0__);
        local9__ = stack3_3__;
        stack3_6__ = &local9__;
        frame__.stack3_1__ = System_Int32_ToString(stack3_6__);
        frame__.stack1_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_2__, frame__.stack2_4__, frame__.stack3_1__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_15__, frame__.stack1_2__);
        goto IL_037a;
    IL_02f6:
        frame__.stack0_13__ = frame__.entity;
        frame__.stack0_14__ = frame__.stack0_13__->Name;
        frame__.stack1_2__ = Scan_string3210__;
        stack0_7__ = System_String_Equals__System_String(frame__.stack0_14__, frame__.stack1_2__);
        if (stack0_7__ == false) goto IL_0327;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->Checkpoints;
        frame__.stack1_13__ = frame__.entity;
        stack1_10__ = frame__.stack1_13__->Position;
        stack2_1__ = 8.0f;
        stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_10__);
        goto IL_037a;
    IL_0327:
        frame__.stack0_13__ = frame__.entity;
        frame__.stack0_14__ = frame__.stack0_13__->Name;
        frame__.stack1_2__ = Scan_string3084__;
        stack0_7__ = System_String_Equals__System_String(frame__.stack0_14__, frame__.stack1_2__);
        if (stack0_7__ == false) goto IL_037a;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->Jumpthrus;
        frame__.stack1_13__ = frame__.entity;
        stack1_16__ = &frame__.stack1_13__->Position;
        stack1_6__ = stack1_16__->X;
        stack2_1__ = 8.0f;
        stack1_6__ = stack1_6__ / stack2_1__;
        stack1_3__ = (int32_t)stack1_6__;
        frame__.stack2_5__ = frame__.entity;
        stack2_6__ = &frame__.stack2_5__->Position;
        stack2_1__ = stack2_6__->Y;
        stack3_4__ = 8.0f;
        stack2_1__ = stack2_1__ / stack3_4__;
        stack2_0__ = (int32_t)stack2_1__;
        frame__.stack3_5__ = frame__.entity;
        stack3_3__ = frame__.stack3_5__->Width;
        stack4_0__ = 8;
        stack3_3__ = stack3_3__ / stack4_0__;
        stack4_0__ = 1;
        memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_12__, stack1_3__, stack2_0__, stack3_3__, stack4_0__);
        System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_12__, stack1_12__);
    IL_037a:
        stack0_3__ = &local7__;
        stack0_7__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_3__);
        if (stack0_7__ != false) goto IL_0265;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local7__;
        System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0396);
    }
    il2c_end_try(nest0);
IL_0396:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_15__ = frame__.stack1_1__->Dummy;
    frame__.stack0_0__->Dummy = stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Type = (Celeste_Editor_LevelTemplateType)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate..ctor(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    System_Collections_Generic_List_Rectangle_* stack1_0__;
    System_String* stack1_1__;
} Celeste_Editor_LevelTemplate__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate__ctor__System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Editor_LevelTemplate* this__, int32_t x, int32_t y, int32_t w, int32_t h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->solids = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->backs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5704__;
    frame__.stack0_0__->Name = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = x;
    frame__.stack0_0__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = y;
    frame__.stack0_0__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = w;
    frame__.stack0_0__->Width = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = h;
    frame__.stack0_0__->Height = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = w;
    stack2_0__ = 8;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->ActualWidth = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = h;
    stack2_0__ = 8;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->ActualHeight = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Type = (Celeste_Editor_LevelTemplateType)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.RenderContents(Monocle.Camera,System.Collections.Generic.List(LevelTemplate))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter6__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* allLevel;
    Celeste_Editor_LevelTemplate* stack0_0__;
    Monocle_Scene* stack0_3__;
    System_Collections_Generic_List_LevelTemplate_* stack0_5__;
    System_Collections_Generic_List_Rectangle_* stack0_11__;
    System_Collections_Generic_List_Vector2_* stack0_15__;
    Celeste_Editor_LevelTemplate* stack1_1__;
    Celeste_Editor_LevelTemplate* stack2_0__;
    Celeste_Editor_LevelTemplate* stack3_0__;
    Celeste_Editor_LevelTemplate* stack4_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_3__;
    Celeste_Editor_LevelTemplate* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* stack0_12___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* stack0_16___value_ptr__;
} Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate_(Celeste_Editor_LevelTemplate* this__, Monocle_Camera* camera, System_Collections_Generic_List_LevelTemplate_* allLevels)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Rectangle rect;
    memset((void*)&rect, 0x00, sizeof rect);
    volatile System_Collections_Generic_List_Rectangle__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile Microsoft_Xna_Framework_Rectangle back;
    memset((void*)&back, 0x00, sizeof back);
    volatile Microsoft_Xna_Framework_Rectangle solid;
    memset((void*)&solid, 0x00, sizeof solid);
    volatile System_Collections_Generic_List_Vector2__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile Microsoft_Xna_Framework_Vector2 spawn;
    memset((void*)&spawn, 0x00, sizeof spawn);
    volatile Microsoft_Xna_Framework_Vector2 strawberry;
    memset((void*)&strawberry, 0x00, sizeof strawberry);
    volatile Microsoft_Xna_Framework_Vector2 checkpoint;
    memset((void*)&checkpoint, 0x00, sizeof checkpoint);
    volatile Microsoft_Xna_Framework_Rectangle jumpthru;
    memset((void*)&jumpthru, 0x00, sizeof jumpthru);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Editor_LevelTemplateType stack0_1__;
    int32_t stack0_2__;
    bool stack0_4__;
    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_7__;
    System_Collections_Generic_List_Rectangle__Enumerator* stack0_8__;
    System_Collections_Generic_List_Vector2__Enumerator* stack0_9__;
    float stack0_10__;
    System_Collections_Generic_List_Rectangle__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    Microsoft_Xna_Framework_Rectangle stack0_13__;
    Microsoft_Xna_Framework_Rectangle* stack0_14__;
    System_Collections_Generic_List_Vector2__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    Microsoft_Xna_Framework_Vector2 stack0_17__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    Microsoft_Xna_Framework_Color stack4_0__;
    bool stack4_1__;
    float stack5_0__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__EXECUTION_FRAME__ frame__ =
        { NULL, 12, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Type;
    if (stack0_1__ != 0) goto IL_0349;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    stack1_0__ = 0.1f;
    stack0_4__ = Monocle_Scene_BetweenInterval__System_Single(frame__.stack0_3__, stack1_0__);
    if (stack0_4__ == false) goto IL_0066;
    frame__.stack0_5__ = allLevels;
    stack0_6__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter0__)
    {
        goto IL_004d;
    IL_0027:
        stack0_7__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_7__);
        frame__.allLevel = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.allLevel;
        frame__.stack1_1__ = this__;
        if (frame__.stack0_0__ == frame__.stack1_1__) goto IL_004d;
        frame__.stack0_0__ = frame__.allLevel;
        stack0_13__ = Celeste_Editor_LevelTemplate_get_Rect(frame__.stack0_0__);
        rect = stack0_13__;
        stack0_14__ = &rect;
        frame__.stack1_1__ = this__;
        stack1_4__ = Celeste_Editor_LevelTemplate_get_Rect(frame__.stack1_1__);
        stack0_4__ = Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(stack0_14__, stack1_4__);
        if (stack0_4__ == false) goto IL_004d;
        stack0_2__ = 1;
        flag = (bool)stack0_2__;
        il2c_leave(nest0, 0);
    IL_004d:
        stack0_7__ = &local1__;
        stack0_4__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_7__);
        if (stack0_4__ != false) goto IL_0027;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0066);
    }
    il2c_end_try(nest0);
IL_0066:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->X;
    stack0_10__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Y;
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    stack4_1__ = flag;
    if (stack4_1__ != false) goto IL_008c;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    goto IL_0091;
IL_008c:
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
IL_0091:
    stack5_0__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->backs;
    stack0_12__ = System_Collections_Generic_List_Rectangle__GetEnumerator(frame__.stack0_11__);
    local4__ = stack0_12__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter1__)
    {
        goto IL_00ff;
    IL_00af:
        stack0_8__ = &local4__;
        stack0_13__ = System_Collections_Generic_List_Rectangle__Enumerator_get_Current(stack0_8__);
        back = stack0_13__;
        frame__.stack0_0__ = this__;
        stack0_2__ = frame__.stack0_0__->X;
        stack1_4__ = back;
        stack1_2__ = stack1_4__.X;
        stack0_2__ = stack0_2__ + stack1_2__;
        stack0_10__ = (float)stack0_2__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Y;
        stack2_4__ = back;
        stack2_1__ = stack2_4__.Y;
        stack1_2__ = stack1_2__ + stack2_1__;
        stack1_0__ = (float)stack1_2__;
        stack2_4__ = back;
        stack2_1__ = stack2_4__.Width;
        stack2_2__ = (float)stack2_1__;
        stack3_4__ = back;
        stack3_1__ = stack3_4__.Height;
        stack3_2__ = (float)stack3_1__;
        frame__.stack4_2__ = this__;
        stack4_1__ = frame__.stack4_2__->Dummy;
        if (stack4_1__ != false) goto IL_00f5;
        stack4_0__ = *Celeste_Editor_LevelTemplate_bgTilesColor_REF__;
        goto IL_00fa;
    IL_00f5:
        stack4_0__ = *Celeste_Editor_LevelTemplate_dummyBgTilesColor_REF__;
    IL_00fa:
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    IL_00ff:
        stack0_8__ = &local4__;
        stack0_4__ = System_Collections_Generic_List_Rectangle__Enumerator_MoveNext(stack0_8__);
        if (stack0_4__ != false) goto IL_00af;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local4__;
        System_Collections_Generic_List_Rectangle__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0118);
    }
    il2c_end_try(nest0);
IL_0118:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->solids;
    stack0_12__ = System_Collections_Generic_List_Rectangle__GetEnumerator(frame__.stack0_11__);
    local4__ = stack0_12__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter2__)
    {
        goto IL_0182;
    IL_0127:
        stack0_8__ = &local4__;
        stack0_13__ = System_Collections_Generic_List_Rectangle__Enumerator_get_Current(stack0_8__);
        solid = stack0_13__;
        frame__.stack0_0__ = this__;
        stack0_2__ = frame__.stack0_0__->X;
        stack1_4__ = solid;
        stack1_2__ = stack1_4__.X;
        stack0_2__ = stack0_2__ + stack1_2__;
        stack0_10__ = (float)stack0_2__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Y;
        stack2_4__ = solid;
        stack2_1__ = stack2_4__.Y;
        stack1_2__ = stack1_2__ + stack2_1__;
        stack1_0__ = (float)stack1_2__;
        stack2_4__ = solid;
        stack2_1__ = stack2_4__.Width;
        stack2_2__ = (float)stack2_1__;
        stack3_4__ = solid;
        stack3_1__ = stack3_4__.Height;
        stack3_2__ = (float)stack3_1__;
        frame__.stack4_2__ = this__;
        stack4_1__ = frame__.stack4_2__->Dummy;
        if (stack4_1__ != false) goto IL_0178;
        frame__.stack4_3__ = *Celeste_Editor_LevelTemplate_fgTilesColor_REF__;
        frame__.stack5_1__ = this__;
        stack5_2__ = frame__.stack5_1__->EditorColorIndex;
        stack4_0__ = il2c_array_item(frame__.stack4_3__, Microsoft_Xna_Framework_Color, stack5_2__);
        goto IL_017d;
    IL_0178:
        stack4_0__ = *Celeste_Editor_LevelTemplate_dummyFgTilesColor_REF__;
    IL_017d:
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    IL_0182:
        stack0_8__ = &local4__;
        stack0_4__ = System_Collections_Generic_List_Rectangle__Enumerator_MoveNext(stack0_8__);
        if (stack0_4__ != false) goto IL_0127;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local4__;
        System_Collections_Generic_List_Rectangle__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_019b);
    }
    il2c_end_try(nest0);
IL_019b:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->Spawns;
    stack0_16__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_15__);
    local7__ = stack0_16__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter3__)
    {
        goto IL_01eb;
    IL_01aa:
        stack0_9__ = &local7__;
        stack0_17__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_9__);
        spawn = stack0_17__;
        frame__.stack0_0__ = this__;
        stack0_2__ = frame__.stack0_0__->X;
        stack0_10__ = (float)stack0_2__;
        stack1_3__ = spawn;
        stack1_0__ = stack1_3__.X;
        stack0_10__ = stack0_10__ + stack1_0__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Y;
        stack1_0__ = (float)stack1_2__;
        stack2_3__ = spawn;
        stack2_2__ = stack2_3__.Y;
        stack1_0__ = stack1_0__ + stack2_2__;
        stack2_2__ = 1.0f;
        stack1_0__ = stack1_0__ - stack2_2__;
        stack2_2__ = 1.0f;
        stack3_2__ = 1.0f;
        stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    IL_01eb:
        stack0_9__ = &local7__;
        stack0_4__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_9__);
        if (stack0_4__ != false) goto IL_01aa;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local7__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0204);
    }
    il2c_end_try(nest0);
IL_0204:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->Strawberries;
    stack0_16__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_15__);
    local7__ = stack0_16__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter4__)
    {
        goto IL_025a;
    IL_0213:
        stack0_9__ = &local7__;
        stack0_17__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_9__);
        strawberry = stack0_17__;
        frame__.stack0_0__ = this__;
        stack0_2__ = frame__.stack0_0__->X;
        stack0_10__ = (float)stack0_2__;
        stack1_3__ = strawberry;
        stack1_0__ = stack1_3__.X;
        stack0_10__ = stack0_10__ + stack1_0__;
        stack1_0__ = 1.0f;
        stack0_10__ = stack0_10__ - stack1_0__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Y;
        stack1_0__ = (float)stack1_2__;
        stack2_3__ = strawberry;
        stack2_2__ = stack2_3__.Y;
        stack1_0__ = stack1_0__ + stack2_2__;
        stack2_2__ = 2.0f;
        stack1_0__ = stack1_0__ - stack2_2__;
        stack2_2__ = 3.0f;
        stack3_2__ = 3.0f;
        stack4_0__ = Microsoft_Xna_Framework_Color_get_LightPink();
        Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    IL_025a:
        stack0_9__ = &local7__;
        stack0_4__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_9__);
        if (stack0_4__ != false) goto IL_0213;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local7__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_0273);
    }
    il2c_end_try(nest0);
IL_0273:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->Checkpoints;
    stack0_16__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_15__);
    local7__ = stack0_16__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter5__)
    {
        goto IL_02c9;
    IL_0282:
        stack0_9__ = &local7__;
        stack0_17__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_9__);
        checkpoint = stack0_17__;
        frame__.stack0_0__ = this__;
        stack0_2__ = frame__.stack0_0__->X;
        stack0_10__ = (float)stack0_2__;
        stack1_3__ = checkpoint;
        stack1_0__ = stack1_3__.X;
        stack0_10__ = stack0_10__ + stack1_0__;
        stack1_0__ = 1.0f;
        stack0_10__ = stack0_10__ - stack1_0__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Y;
        stack1_0__ = (float)stack1_2__;
        stack2_3__ = checkpoint;
        stack2_2__ = stack2_3__.Y;
        stack1_0__ = stack1_0__ + stack2_2__;
        stack2_2__ = 2.0f;
        stack1_0__ = stack1_0__ - stack2_2__;
        stack2_2__ = 3.0f;
        stack3_2__ = 3.0f;
        stack4_0__ = Microsoft_Xna_Framework_Color_get_Lime();
        Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    IL_02c9:
        stack0_9__ = &local7__;
        stack0_4__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_9__);
        if (stack0_4__ != false) goto IL_0282;
        il2c_leave(nest0, 5);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local7__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 5, IL_02e2);
    }
    il2c_end_try(nest0);
IL_02e2:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Jumpthrus;
    stack0_12__ = System_Collections_Generic_List_Rectangle__GetEnumerator(frame__.stack0_11__);
    local4__ = stack0_12__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate__ExceptionFilter6__)
    {
        goto IL_032f;
    IL_02f1:
        stack0_8__ = &local4__;
        stack0_13__ = System_Collections_Generic_List_Rectangle__Enumerator_get_Current(stack0_8__);
        jumpthru = stack0_13__;
        frame__.stack0_0__ = this__;
        stack0_2__ = frame__.stack0_0__->X;
        stack1_4__ = jumpthru;
        stack1_2__ = stack1_4__.X;
        stack0_2__ = stack0_2__ + stack1_2__;
        stack0_10__ = (float)stack0_2__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Y;
        stack2_4__ = jumpthru;
        stack2_1__ = stack2_4__.Y;
        stack1_2__ = stack1_2__ + stack2_1__;
        stack1_0__ = (float)stack1_2__;
        stack2_4__ = jumpthru;
        stack2_1__ = stack2_4__.Width;
        stack2_2__ = (float)stack2_1__;
        stack3_2__ = 1.0f;
        stack4_0__ = Microsoft_Xna_Framework_Color_get_Yellow();
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    IL_032f:
        stack0_8__ = &local4__;
        stack0_4__ = System_Collections_Generic_List_Rectangle__Enumerator_MoveNext(stack0_8__);
        if (stack0_4__ != false) goto IL_02f1;
        il2c_leave(nest0, 6);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local4__;
        System_Collections_Generic_List_Rectangle__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 6, IL_0348);
    }
    il2c_end_try(nest0);
IL_0348:
    il2c_return_unlink(&frame__);
IL_0349:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->X;
    stack0_10__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Y;
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = *Celeste_Editor_LevelTemplate_dummyFgTilesColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->X;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Width;
    stack0_2__ = stack0_2__ + stack1_2__;
    stack0_10__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Celeste_Editor_LevelTemplate_get_resizeHoldSize(frame__.stack1_1__);
    stack1_0__ = stack1_3__.X;
    stack0_10__ = stack0_10__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Y;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Height;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_Editor_LevelTemplate_get_resizeHoldSize(frame__.stack2_0__);
    stack2_2__ = stack2_3__.Y;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_Editor_LevelTemplate_get_resizeHoldSize(frame__.stack2_0__);
    stack2_2__ = stack2_3__.X;
    frame__.stack3_0__ = this__;
    stack3_3__ = Celeste_Editor_LevelTemplate_get_resizeHoldSize(frame__.stack3_0__);
    stack3_2__ = stack3_3__.Y;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Orange();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_10__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.RenderOutline(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_RenderOutline__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_1__;
    Monocle_Camera* stack1_0__;
    Celeste_Editor_LevelTemplate* stack1_3__;
    Celeste_Editor_LevelTemplate* stack2_1__;
    Celeste_Editor_LevelTemplate* stack3_1__;
    Celeste_Editor_LevelTemplate* stack4_1__;
    Celeste_Editor_LevelTemplate* stack6_1__;
} Celeste_Editor_LevelTemplate_RenderOutline__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_RenderOutline__Monocle_Camera(Celeste_Editor_LevelTemplate* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float t = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Color stack6_0__;
    bool stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_RenderOutline__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    frame__.stack1_0__ = camera;
    stack1_1__ = Monocle_Camera_get_Zoom(frame__.stack1_0__);
    stack0_0__ = stack0_0__ / stack1_1__;
    stack1_1__ = 2.0f;
    stack0_0__ = stack0_0__ * stack1_1__;
    t = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    if (stack0_2__ == false) goto IL_0050;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->X;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_1__ = (float)stack1_4__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_2__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Width;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_2__ = (float)stack3_0__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->Height;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack4_2__ = (float)stack4_0__;
    stack5_1__ = t;
    stack6_0__ = *Celeste_Editor_LevelTemplate_firstBorderColor_REF__;
    Celeste_Editor_LevelTemplate_Outline__System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_1__, stack2_2__, stack3_2__, stack4_2__, stack5_1__, stack6_0__);
IL_0050:
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->X;
    stack1_1__ = (float)stack1_4__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Y;
    stack2_2__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Width;
    stack3_2__ = (float)stack3_0__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->Height;
    stack4_2__ = (float)stack4_0__;
    stack5_1__ = t;
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->Dummy;
    if (stack6_2__ != false) goto IL_007d;
    stack6_0__ = *Celeste_Editor_LevelTemplate_inactiveBorderColor_REF__;
    goto IL_0082;
IL_007d:
    stack6_0__ = *Celeste_Editor_LevelTemplate_dummyInactiveBorderColor_REF__;
IL_0082:
    Celeste_Editor_LevelTemplate_Outline__System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_1__, stack2_2__, stack3_2__, stack4_2__, stack5_1__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.RenderHighlight(Monocle.Camera,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_RenderHighlight__Monocle_Camera_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_3__;
    Monocle_Camera* stack1_1__;
    Celeste_Editor_LevelTemplate* stack1_3__;
    Celeste_Editor_LevelTemplate* stack2_0__;
    Celeste_Editor_LevelTemplate* stack3_0__;
    Celeste_Editor_LevelTemplate* stack4_0__;
} Celeste_Editor_LevelTemplate_RenderHighlight__Monocle_Camera_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_RenderHighlight__Monocle_Camera_System_Boolean_System_Boolean(Celeste_Editor_LevelTemplate* this__, Monocle_Camera* camera, bool hovered, bool selected)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float t = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    float stack0_2__;
    bool stack1_0__;
    float stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_1__;
    float stack4_2__;
    float stack5_0__;
    bool stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_RenderHighlight__Monocle_Camera_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = selected;
    stack1_0__ = hovered;
    stack0_1__ = stack0_0__ | stack1_0__;
    if (stack0_1__ == 0) goto IL_004a;
    stack0_2__ = 1.0f;
    frame__.stack1_1__ = camera;
    stack1_2__ = Monocle_Camera_get_Zoom(frame__.stack1_1__);
    stack0_2__ = stack0_2__ / stack1_2__;
    stack1_2__ = 2.0f;
    stack0_2__ = stack0_2__ * stack1_2__;
    t = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->X;
    stack1_2__ = (float)stack1_4__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Y;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Width;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Height;
    stack4_2__ = (float)stack4_1__;
    stack5_0__ = t;
    stack6_0__ = hovered;
    if (stack6_0__ != false) goto IL_0040;
    stack6_1__ = *Celeste_Editor_LevelTemplate_selectedBorderColor_REF__;
    goto IL_0045;
IL_0040:
    stack6_1__ = *Celeste_Editor_LevelTemplate_hoveredBorderColor_REF__;
IL_0045:
    Celeste_Editor_LevelTemplate_Outline__System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_2__, stack4_2__, stack5_0__, stack6_1__);
IL_004a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.Outline(System.Single,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_Outline__System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Celeste_Editor_LevelTemplate* this__, float x, float y, float w, float h, float t, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack2_0__ = x;
    stack3_0__ = w;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = y;
    stack4_0__ = color;
    stack5_0__ = t;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_0__ = x;
    stack1_0__ = w;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = y;
    stack2_0__ = x;
    stack3_0__ = w;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = y;
    stack4_1__ = h;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_0__ = color;
    stack5_0__ = t;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_0__ = x;
    stack1_0__ = y;
    stack2_0__ = h;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = x;
    stack3_0__ = w;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = y;
    stack4_1__ = h;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_0__ = color;
    stack5_0__ = t;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_0__ = x;
    stack1_0__ = y;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_1__ = h;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_0__ = color;
    stack5_0__ = t;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.Check(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack1_0__;
} Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = point;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_1__ >= stack1_2__)) goto IL_003d;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_1__ >= stack1_2__)) goto IL_003d;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_1__ < stack1_2__)) goto IL_003d;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_003d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.Check(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
} Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle rect2;
    memset(&rect2, 0x00, sizeof rect2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Editor_LevelTemplate_get_Rect(frame__.stack0_0__);
    rect2 = stack0_1__;
    stack0_2__ = &rect2;
    stack1_0__ = rect;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(stack0_2__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.StartMoving()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_StartMoving_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_0__;
    Celeste_Editor_LevelTemplate* stack2_0__;
} Celeste_Editor_LevelTemplate_StartMoving_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_StartMoving(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_StartMoving_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->X;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Y;
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    frame__.stack0_0__->moveAnchor = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.Move(Microsoft.Xna.Framework.Vector2,System.Collections.Generic.List(LevelTemplate),System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* allLevel;
    Celeste_Editor_LevelTemplate* stack0_0__;
    System_Collections_Generic_List_LevelTemplate_* stack0_3__;
    Celeste_Editor_LevelTemplate* stack1_0__;
    Celeste_Editor_LevelTemplate* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_4___value_ptr__;
} Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 relativeMove, System_Collections_Generic_List_LevelTemplate_* allLevels, bool snap)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool flag2 = false;
    volatile bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_2__;
    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->moveAnchor;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = relativeMove;
    stack2_1__ = stack2_0__.X;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack0_0__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->moveAnchor;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = relativeMove;
    stack2_1__ = stack2_0__.Y;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack0_0__->Y = stack1_3__;
    stack0_1__ = snap;
    if (stack0_1__ != false) goto IL_0036;
    il2c_return_unlink(&frame__);
IL_0036:
    frame__.stack0_3__ = allLevels;
    stack0_4__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean_ExceptionFilter0__)
    {
        goto IL_01bb;
    IL_0042:
        stack0_2__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_2__);
        frame__.allLevel = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.allLevel;
        frame__.stack1_0__ = this__;
        if (frame__.stack0_0__ == frame__.stack1_0__) goto IL_01bb;
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack1_0__);
        if (stack0_5__ < stack1_3__) goto IL_0106;
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack1_0__);
        if (stack0_5__ > stack1_3__) goto IL_0106;
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack1_0__);
        stack0_5__ = stack0_5__ - stack1_3__;
        stack0_5__ = System_Math_Abs__System_Int32(stack0_5__);
        stack1_3__ = 3;
        stack0_5__ = (int32_t)stack0_5__ < (int32_t)stack1_3__;
        frame__.stack1_0__ = this__;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack1_0__);
        frame__.stack2_2__ = frame__.allLevel;
        stack2_3__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack2_2__);
        stack1_3__ = stack1_3__ - stack2_3__;
        stack1_3__ = System_Math_Abs__System_Int32(stack1_3__);
        stack2_3__ = 3;
        stack1_3__ = (int32_t)stack1_3__ < (int32_t)stack2_3__;
        flag = (bool)stack1_3__;
        stack1_3__ = stack0_5__;
        if (stack1_3__ == 0) goto IL_00af;
        frame__.stack1_0__ = this__;
        frame__.stack2_2__ = frame__.allLevel;
        stack2_3__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack2_2__);
        Celeste_Editor_LevelTemplate_set_Left__System_Int32(frame__.stack1_0__, stack2_3__);
        goto IL_00be;
    IL_00af:
        stack1_4__ = flag;
        if (stack1_4__ == false) goto IL_00be;
        frame__.stack1_0__ = this__;
        frame__.stack2_2__ = frame__.allLevel;
        stack2_3__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack2_2__);
        Celeste_Editor_LevelTemplate_set_Right__System_Int32(frame__.stack1_0__, stack2_3__);
    IL_00be:
        stack1_4__ = flag;
        stack0_5__ = stack0_5__ | stack1_4__;
        if (stack0_5__ == 0) goto IL_0106;
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack1_0__);
        stack0_5__ = stack0_5__ - stack1_3__;
        stack0_5__ = System_Math_Abs__System_Int32(stack0_5__);
        stack1_3__ = 3;
        if (stack0_5__ >= stack1_3__) goto IL_00e5;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack1_0__);
        Celeste_Editor_LevelTemplate_set_Top__System_Int32(frame__.stack0_0__, stack1_3__);
        goto IL_0106;
    IL_00e5:
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack1_0__);
        stack0_5__ = stack0_5__ - stack1_3__;
        stack0_5__ = System_Math_Abs__System_Int32(stack0_5__);
        stack1_3__ = 3;
        if (stack0_5__ >= stack1_3__) goto IL_0106;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack1_0__);
        Celeste_Editor_LevelTemplate_set_Bottom__System_Int32(frame__.stack0_0__, stack1_3__);
    IL_0106:
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack1_0__);
        if (stack0_5__ < stack1_3__) goto IL_01bb;
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack1_0__);
        if (stack0_5__ > stack1_3__) goto IL_01bb;
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack1_0__);
        stack0_5__ = stack0_5__ - stack1_3__;
        stack0_5__ = System_Math_Abs__System_Int32(stack0_5__);
        stack1_3__ = 5;
        stack0_5__ = (int32_t)stack0_5__ < (int32_t)stack1_3__;
        frame__.stack1_0__ = this__;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack1_0__);
        frame__.stack2_2__ = frame__.allLevel;
        stack2_3__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack2_2__);
        stack1_3__ = stack1_3__ - stack2_3__;
        stack1_3__ = System_Math_Abs__System_Int32(stack1_3__);
        stack2_3__ = 5;
        stack1_3__ = (int32_t)stack1_3__ < (int32_t)stack2_3__;
        flag2 = (bool)stack1_3__;
        stack1_3__ = stack0_5__;
        if (stack1_3__ == 0) goto IL_0164;
        frame__.stack1_0__ = this__;
        frame__.stack2_2__ = frame__.allLevel;
        stack2_3__ = Celeste_Editor_LevelTemplate_get_Bottom(frame__.stack2_2__);
        Celeste_Editor_LevelTemplate_set_Top__System_Int32(frame__.stack1_0__, stack2_3__);
        goto IL_0173;
    IL_0164:
        stack1_4__ = flag2;
        if (stack1_4__ == false) goto IL_0173;
        frame__.stack1_0__ = this__;
        frame__.stack2_2__ = frame__.allLevel;
        stack2_3__ = Celeste_Editor_LevelTemplate_get_Top(frame__.stack2_2__);
        Celeste_Editor_LevelTemplate_set_Bottom__System_Int32(frame__.stack1_0__, stack2_3__);
    IL_0173:
        stack1_4__ = flag2;
        stack0_5__ = stack0_5__ | stack1_4__;
        if (stack0_5__ == 0) goto IL_01bb;
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack1_0__);
        stack0_5__ = stack0_5__ - stack1_3__;
        stack0_5__ = System_Math_Abs__System_Int32(stack0_5__);
        stack1_3__ = 3;
        if (stack0_5__ >= stack1_3__) goto IL_019a;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Left(frame__.stack1_0__);
        Celeste_Editor_LevelTemplate_set_Left__System_Int32(frame__.stack0_0__, stack1_3__);
        goto IL_01bb;
    IL_019a:
        frame__.stack0_0__ = this__;
        stack0_5__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack0_0__);
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack1_0__);
        stack0_5__ = stack0_5__ - stack1_3__;
        stack0_5__ = System_Math_Abs__System_Int32(stack0_5__);
        stack1_3__ = 3;
        if (stack0_5__ >= stack1_3__) goto IL_01bb;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.allLevel;
        stack1_3__ = Celeste_Editor_LevelTemplate_get_Right(frame__.stack1_0__);
        Celeste_Editor_LevelTemplate_set_Right__System_Int32(frame__.stack0_0__, stack1_3__);
    IL_01bb:
        stack0_2__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0042;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01d7);
    }
    il2c_end_try(nest0);
IL_01d7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.StartResizing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_StartResizing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_0__;
    Celeste_Editor_LevelTemplate* stack2_0__;
} Celeste_Editor_LevelTemplate_StartResizing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_StartResizing(Celeste_Editor_LevelTemplate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_StartResizing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Width;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Height;
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    frame__.stack0_0__->resizeAnchor = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.Resize(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_Resize__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_1__;
    Celeste_Editor_LevelTemplate* stack2_0__;
} Celeste_Editor_LevelTemplate_Resize__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate_Resize__Microsoft_Xna_Framework_Vector2(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 relativeMove)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_Resize__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->resizeAnchor;
    stack2_2__ = stack2_1__->X;
    stack3_0__ = relativeMove;
    stack3_1__ = stack3_0__.X;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack2_3__ = (int32_t)stack2_2__;
    stack1_0__ = System_Math_Max__System_Int32_System_Int32(stack1_0__, stack2_3__);
    frame__.stack0_0__->Width = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->resizeAnchor;
    stack2_2__ = stack2_1__->Y;
    stack3_0__ = relativeMove;
    stack3_1__ = stack3_0__.Y;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack2_3__ = (int32_t)stack2_2__;
    stack1_0__ = System_Math_Max__System_Int32_System_Int32(stack1_0__, stack2_3__);
    frame__.stack0_0__->Height = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Width;
    stack2_3__ = 8;
    stack1_0__ = stack1_0__ * stack2_3__;
    frame__.stack0_0__->ActualWidth = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Height;
    stack2_3__ = 8;
    stack1_0__ = stack1_0__ * stack2_3__;
    frame__.stack0_0__->ActualHeight = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate.ResizePosition(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate_ResizePosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack1_0__;
    Celeste_Editor_LevelTemplate* stack2_0__;
} Celeste_Editor_LevelTemplate_ResizePosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Editor_LevelTemplate_ResizePosition__Microsoft_Xna_Framework_Vector2(Celeste_Editor_LevelTemplate* this__, Microsoft_Xna_Framework_Vector2 mouse)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate_ResizePosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = mouse;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->X;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Celeste_Editor_LevelTemplate_get_resizeHoldSize(frame__.stack2_0__);
    stack2_3__ = stack2_2__.X;
    stack1_2__ = stack1_2__ - stack2_3__;
    if (!(stack0_1__ > stack1_2__)) goto IL_0071;
    stack0_0__ = mouse;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Y;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Height;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Celeste_Editor_LevelTemplate_get_resizeHoldSize(frame__.stack2_0__);
    stack2_3__ = stack2_2__.Y;
    stack1_2__ = stack1_2__ - stack2_3__;
    if (!(stack0_1__ > stack1_2__)) goto IL_0071;
    stack0_0__ = mouse;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->X;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_1__ < stack1_2__)) goto IL_0071;
    stack0_0__ = mouse;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Y;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Height;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_2__ = (float)stack1_1__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0071:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Editor.LevelTemplate..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_LevelTemplate__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_1__;
    System_String* stack3_1__;
} Celeste_Editor_LevelTemplate__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_LevelTemplate__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_LevelTemplate__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
    stack1_0__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_Editor_LevelTemplate_bgTilesColor = stack0_0__;
    stack0_1__ = 7;
    frame__.stack0_2__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 0;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack3_1__ = Scan_string5705__;
    stack3_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 2;
    frame__.stack3_1__ = Scan_string5706__;
    stack3_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 3;
    frame__.stack3_1__ = Scan_string5707__;
    stack3_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 4;
    frame__.stack3_1__ = Scan_string5708__;
    stack3_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 5;
    frame__.stack3_1__ = Scan_string5709__;
    stack3_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 6;
    frame__.stack3_1__ = Scan_string5710__;
    stack3_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_1__);
    il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack0_2__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_2__;
    Celeste_Editor_LevelTemplate_STATIC_FIELDS__.fgTilesColor = frame__.stack0_2__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
    Celeste_Editor_LevelTemplate_inactiveBorderColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_Red();
    Celeste_Editor_LevelTemplate_selectedBorderColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_Yellow();
    Celeste_Editor_LevelTemplate_hoveredBorderColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
    stack1_0__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_Editor_LevelTemplate_dummyBgTilesColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_LightGray();
    Celeste_Editor_LevelTemplate_dummyFgTilesColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_DarkOrange();
    Celeste_Editor_LevelTemplate_dummyInactiveBorderColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Celeste_Editor_LevelTemplate_firstBorderColor = stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Editor_LevelTemplate, "Celeste.Editor.LevelTemplate", IL2C_TYPE_REFERENCE, sizeof(Celeste_Editor_LevelTemplate), System_Object, 13, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Editor_LevelTemplate, Celeste_Editor_LevelTemplateType, Type)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, Grid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, Back)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, Spawns)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, Strawberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, StrawberryMetadata)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, Checkpoints)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, Jumpthrus)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Editor_LevelTemplate, Microsoft_Xna_Framework_Vector2, moveAnchor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Editor_LevelTemplate, Microsoft_Xna_Framework_Vector2, resizeAnchor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, solids)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_LevelTemplate, backs)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
