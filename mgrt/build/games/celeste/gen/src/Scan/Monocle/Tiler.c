// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Tiler

extern int32_t* Monocle_Tiler__TileX_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__TileX_k__BackingField_REF__ (Monocle_Tiler__TileX_k__BackingField_HANDLER__())

extern int32_t* Monocle_Tiler__TileY_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__TileY_k__BackingField_REF__ (Monocle_Tiler__TileY_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Left_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Left_k__BackingField_REF__ (Monocle_Tiler__Left_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Right_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Right_k__BackingField_REF__ (Monocle_Tiler__Right_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Up_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Up_k__BackingField_REF__ (Monocle_Tiler__Up_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Down_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Down_k__BackingField_REF__ (Monocle_Tiler__Down_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__UpLeft_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__UpLeft_k__BackingField_REF__ (Monocle_Tiler__UpLeft_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__UpRight_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__UpRight_k__BackingField_REF__ (Monocle_Tiler__UpRight_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__DownLeft_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__DownLeft_k__BackingField_REF__ (Monocle_Tiler__DownLeft_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__DownRight_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__DownRight_k__BackingField_REF__ (Monocle_Tiler__DownRight_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tiler

extern /* private static sealed */ void Monocle_Tiler_set_TileX__System_Int32(int32_t value);
extern /* private static sealed */ void Monocle_Tiler_set_TileY__System_Int32(int32_t value);
extern /* private static sealed */ void Monocle_Tiler_set_Left__System_Boolean(bool value);
extern /* private static sealed */ void Monocle_Tiler_set_Right__System_Boolean(bool value);
extern /* private static sealed */ void Monocle_Tiler_set_Up__System_Boolean(bool value);
extern /* private static sealed */ void Monocle_Tiler_set_Down__System_Boolean(bool value);
extern /* private static sealed */ void Monocle_Tiler_set_UpLeft__System_Boolean(bool value);
extern /* private static sealed */ void Monocle_Tiler_set_UpRight__System_Boolean(bool value);
extern /* private static sealed */ void Monocle_Tiler_set_DownLeft__System_Boolean(bool value);
extern /* private static sealed */ void Monocle_Tiler_set_DownRight__System_Boolean(bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Monocle_Tiler__TileX_k__BackingField = 0;
static int32_t Monocle_Tiler__TileY_k__BackingField = 0;
static bool Monocle_Tiler__Left_k__BackingField = false;
static bool Monocle_Tiler__Right_k__BackingField = false;
static bool Monocle_Tiler__Up_k__BackingField = false;
static bool Monocle_Tiler__Down_k__BackingField = false;
static bool Monocle_Tiler__UpLeft_k__BackingField = false;
static bool Monocle_Tiler__UpRight_k__BackingField = false;
static bool Monocle_Tiler__DownLeft_k__BackingField = false;
static bool Monocle_Tiler__DownRight_k__BackingField = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Tiler__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Monocle_Tiler__TileX_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__TileX_k__BackingField;
}

int32_t* Monocle_Tiler__TileY_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__TileY_k__BackingField;
}

bool* Monocle_Tiler__Left_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__Left_k__BackingField;
}

bool* Monocle_Tiler__Right_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__Right_k__BackingField;
}

bool* Monocle_Tiler__Up_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__Up_k__BackingField;
}

bool* Monocle_Tiler__Down_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__Down_k__BackingField;
}

bool* Monocle_Tiler__UpLeft_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__UpLeft_k__BackingField;
}

bool* Monocle_Tiler__UpRight_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__UpRight_k__BackingField;
}

bool* Monocle_Tiler__DownLeft_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__DownLeft_k__BackingField;
}

bool* Monocle_Tiler__DownRight_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Tiler_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Tiler__TryIntialize__();
    }
    return &Monocle_Tiler__DownRight_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tiler

///////////////////////////////////////
// [3] Monocle.Tiler.get_TileX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_get_TileX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_get_TileX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Tiler_get_TileX(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_get_TileX_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string693__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_TileX(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_TileX__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_TileX__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_TileX__System_Int32(int32_t value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_TileX__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string694__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_TileY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_get_TileY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_get_TileY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Tiler_get_TileY(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_get_TileY_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string695__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_TileY(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_TileY__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_TileY__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_TileY__System_Int32(int32_t value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_TileY__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string696__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_Left()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_Left(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__Left_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_Left(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_Left__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_Left__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_Left__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_Left__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string697__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_Right()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_Right(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__Right_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_Right(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_Right__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_Right__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_Right__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_Right__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string698__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_Up()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_Up(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__Up_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_Up(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_Up__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_Up__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_Up__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_Up__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string699__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_Down()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_Down(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__Down_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_Down(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_Down__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_Down__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_Down__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_Down__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string700__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_UpLeft()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_UpLeft(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__UpLeft_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_UpLeft(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_UpLeft__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_UpLeft__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_UpLeft__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_UpLeft__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string701__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_UpRight()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_UpRight(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__UpRight_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_UpRight(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_UpRight__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_UpRight__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_UpRight__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_UpRight__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string702__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_DownLeft()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_DownLeft(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__DownLeft_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_DownLeft(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_DownLeft__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_DownLeft__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_DownLeft__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_DownLeft__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string703__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.get_DownRight()

//-------------------
// [3-2] Function body:

bool Monocle_Tiler_get_DownRight(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Tiler__DownRight_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.set_DownRight(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_set_DownRight__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_set_DownRight__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Tiler_set_DownRight__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_set_DownRight__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string704__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.Tile(System.Runtime.CompilerServices.MgrtArray2(Boolean),System.Func(Int32),System.Action(Int32),System.Int32,System.Int32,Monocle.Tiler.EdgeBehavior)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, System_Func_Int32_* tileDecider, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string705__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.Tile(System.Runtime.CompilerServices.MgrtArray2(Boolean),System.Runtime.CompilerServices.MgrtArray2(Boolean),System.Func(Int32),System.Action(Int32),System.Int32,System.Int32,Monocle.Tiler.EdgeBehavior)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, System_Runtime_CompilerServices_MgrtArray2_Boolean_* mask, System_Func_Int32_* tileDecider, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string706__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.Tile(System.Runtime.CompilerServices.MgrtArray2(Boolean),Monocle.AutotileData,System.Action(Int32),System.Int32,System.Int32,Monocle.Tiler.EdgeBehavior)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, Monocle_AutotileData* autotileData, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string707__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Tiler.Tile(System.Runtime.CompilerServices.MgrtArray2(Boolean),System.Runtime.CompilerServices.MgrtArray2(Boolean),Monocle.AutotileData,System.Action(Int32),System.Int32,System.Int32,Monocle.Tiler.EdgeBehavior)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, System_Runtime_CompilerServices_MgrtArray2_Boolean_* mask, Monocle_AutotileData* autotileData, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string708__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tiler, "Monocle.Tiler", IL2C_TYPE_REFERENCE, sizeof(Monocle_Tiler), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Tiler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Tiler.EdgeBehavior

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Tiler_EdgeBehavior, "Monocle.Tiler+EdgeBehavior", IL2C_TYPE_INTEGER, sizeof(Monocle_Tiler_EdgeBehavior), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"True",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"False",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Wrap",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
