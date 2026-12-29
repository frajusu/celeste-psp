// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.ClassicObject

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.ClassicObject.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Emulator* stack1_1__;
} Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_ClassicObject* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack0_0__->G = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = e;
    frame__.stack0_0__->E = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.ClassicObject.update()

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_ClassicObject_update(Celeste_Pico8_Classic_ClassicObject* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.ClassicObject.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Emulator* stack0_2__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_0__;
    Celeste_Pico8_Classic_ClassicObject* stack3_0__;
    Celeste_Pico8_Classic_ClassicObject* stack6_0__;
    Celeste_Pico8_Classic_ClassicObject* stack7_0__;
} Celeste_Pico8_Classic_ClassicObject_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_ClassicObject_draw(Celeste_Pico8_Classic_ClassicObject* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_1__;
    float stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    bool stack6_1__;
    bool stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->spr;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->spr;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1;
    stack5_0__ = 1;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->flipX;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->flipY;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_0__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_1__, stack7_1__);
IL_0038:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.is_solid(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_1__;
    Celeste_Pico8_Classic* stack0_3__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_1__;
    Celeste_Pico8_Classic_ClassicObject* stack3_0__;
    Celeste_Pico8_Classic_ClassicObject* stack4_0__;
} Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = oy;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_001a;
    frame__.stack0_1__ = this__;
    stack1_0__ = ox;
    stack2_0__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_platform___System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_001a;
    frame__.stack0_1__ = this__;
    stack1_0__ = ox;
    stack2_0__ = oy;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_platform___System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_001a;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_001a:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->G;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->x;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->hitbox;
    stack2_0__ = stack2_2__->X;
    stack2_3__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_0__ = ox;
    stack2_3__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->y;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->hitbox;
    stack3_2__ = stack3_1__->Y;
    stack3_3__ = (float)stack3_2__;
    stack2_3__ = stack2_3__ + stack3_3__;
    stack3_2__ = oy;
    stack3_3__ = (float)stack3_2__;
    stack2_3__ = stack2_3__ + stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->hitbox;
    stack3_2__ = stack3_1__->Width;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->hitbox;
    stack4_2__ = stack4_1__->Height;
    stack4_3__ = (float)stack4_2__;
    stack0_2__ = Celeste_Pico8_Classic_solid_at__System_Single_System_Single_System_Single_System_Single(frame__.stack0_3__, stack1_2__, stack2_3__, stack3_3__, stack4_3__);
    if (stack0_2__ != false) goto IL_007e;
    frame__.stack0_1__ = this__;
    stack1_0__ = ox;
    stack2_0__ = oy;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_fall_floor___System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_007e;
    frame__.stack0_1__ = this__;
    stack1_0__ = ox;
    stack2_0__ = oy;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_fake_wall___System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_007e:
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.is_ice(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack1_0__;
    Celeste_Pico8_Classic_ClassicObject* stack2_0__;
    Celeste_Pico8_Classic_ClassicObject* stack3_0__;
    Celeste_Pico8_Classic_ClassicObject* stack4_0__;
} Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->x;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->hitbox;
    stack2_2__ = stack2_1__->X;
    stack2_3__ = (float)stack2_2__;
    stack1_1__ = stack1_1__ + stack2_3__;
    stack2_2__ = ox;
    stack2_3__ = (float)stack2_2__;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->y;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->hitbox;
    stack3_2__ = stack3_1__->Y;
    stack3_3__ = (float)stack3_2__;
    stack2_3__ = stack2_3__ + stack3_3__;
    stack3_2__ = oy;
    stack3_3__ = (float)stack3_2__;
    stack2_3__ = stack2_3__ + stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->hitbox;
    stack3_2__ = stack3_1__->Width;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->hitbox;
    stack4_2__ = stack4_1__->Height;
    stack4_3__ = (float)stack4_2__;
    stack0_2__ = Celeste_Pico8_Classic_ice_at__System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_3__, stack3_3__, stack4_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.move(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_move__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_1__;
    Celeste_Pico8_Emulator* stack0_4__;
    Celeste_Pico8_Classic_ClassicObject* stack1_2__;
} Celeste_Pico8_Classic_ClassicObject_move__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_ClassicObject_move__System_Single_System_Single(Celeste_Pico8_Classic_ClassicObject* this__, float ox, float oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_move__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->rem;
    stack0_3__ = &stack0_2__->X;
    stack1_0__ = stack0_3__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = ox;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->E;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->rem;
    stack1_1__ = stack1_3__->X;
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_0__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack0_4__, stack1_1__);
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->rem;
    stack0_3__ = &stack0_2__->X;
    stack1_0__ = stack0_3__;
    stack1_1__ = *stack1_0__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_3__ = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_4__ = num;
    stack2_1__ = 0;
    Celeste_Pico8_Classic_ClassicObject_move_x__System_Int32_System_Int32(frame__.stack0_1__, stack1_4__, stack2_1__);
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->rem;
    stack0_3__ = &stack0_2__->Y;
    stack1_0__ = stack0_3__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = oy;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->E;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->rem;
    stack1_1__ = stack1_3__->Y;
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_0__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack0_4__, stack1_1__);
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = &frame__.stack0_1__->rem;
    stack0_3__ = &stack0_2__->Y;
    stack1_0__ = stack0_3__;
    stack1_1__ = *stack1_0__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_3__ = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_4__ = num;
    Celeste_Pico8_Classic_ClassicObject_move_y__System_Int32(frame__.stack0_1__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.move_x(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_move_x__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Classic_ClassicObject* stack1_2__;
    Celeste_Pico8_Emulator* stack1_3__;
} Celeste_Pico8_Classic_ClassicObject_move_x__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_ClassicObject_move_x__System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t amount, int32_t start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_move_x__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->solids;
    if (stack0_1__ == false) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    stack1_0__ = amount;
    stack1_1__ = (float)stack1_0__;
    stack0_3__ = Celeste_Pico8_Classic_sign__System_Single(frame__.stack0_2__, stack1_1__);
    num = stack0_3__;
    stack0_3__ = start;
    i = stack0_3__;
    goto IL_005a;
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    stack2_0__ = 0;
    stack0_1__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_1__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->x;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->x = stack1_1__;
    goto IL_0056;
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->spd;
    stack1_1__ = 0.0f;
    stack0_5__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->rem;
    stack1_1__ = 0.0f;
    stack0_5__->X = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0056:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_005a:
    stack0_3__ = i;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->E;
    stack2_0__ = amount;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = Celeste_Pico8_Emulator_abs__System_Single(frame__.stack1_3__, stack2_1__);
    if (stack0_4__ <= stack1_1__) goto IL_001a;
    il2c_return_unlink(&frame__);
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->x;
    stack2_0__ = amount;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->x = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.move_y(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_move_y__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Classic_ClassicObject* stack1_2__;
    Celeste_Pico8_Emulator* stack1_3__;
} Celeste_Pico8_Classic_ClassicObject_move_y__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_ClassicObject_move_y__System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_move_y__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->solids;
    if (stack0_1__ == false) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    stack1_0__ = amount;
    stack1_1__ = (float)stack1_0__;
    stack0_3__ = Celeste_Pico8_Classic_sign__System_Single(frame__.stack0_2__, stack1_1__);
    num = stack0_3__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_005a;
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = num;
    stack0_1__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_1__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->y;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->y = stack1_1__;
    goto IL_0056;
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->spd;
    stack1_1__ = 0.0f;
    stack0_5__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->rem;
    stack1_1__ = 0.0f;
    stack0_5__->Y = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0056:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_005a:
    stack0_3__ = i;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->E;
    stack2_0__ = amount;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = Celeste_Pico8_Emulator_abs__System_Single(frame__.stack1_3__, stack2_1__);
    if (stack0_4__ <= stack1_1__) goto IL_001a;
    il2c_return_unlink(&frame__);
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->y;
    stack2_0__ = amount;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->y = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
} Celeste_Pico8_Classic_ClassicObject__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_ClassicObject__ctor(Celeste_Pico8_Classic_ClassicObject* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->collideable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->solids = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->hitbox = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_1__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    frame__.stack0_0__->spd = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_1__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    frame__.stack0_0__->rem = stack1_3__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.collide(Classic+spring)(System.Int32,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    Celeste_Pico8_Classic_ClassicObject* local2__;
    Celeste_Pico8_Classic_spring* local3__;
    Celeste_Pico8_Classic_spring* local4__;
    System_Type* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack0_2__;
    Celeste_Pico8_Classic* stack0_3__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_4__;
    Celeste_Pico8_Classic_spring* stack0_9__;
    System_Type* stack1_0__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_5___value_ptr__;
} Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_spring* Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Classic_ClassicObject__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_6__;
    bool stack0_7__;
    float stack0_8__;
    Celeste_Pico8_Classic_spring** stack0_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Pico8_Classic_spring);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->G;
    frame__.stack0_4__ = frame__.stack0_3__->objects;
    stack0_5__ = System_Collections_Generic_List_Classic_ClassicObject__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32_ExceptionFilter0__)
    {
        goto IL_0146;
    IL_0021:
        stack0_6__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_get_Current(stack0_6__);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_1__ = System_Object_GetType((System_Object*)frame__.stack0_2__);
        frame__.stack1_0__ = frame__.local0__;
        stack0_7__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = this__;
        if (frame__.stack0_2__ == frame__.stack1_1__) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->collideable;
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Width;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Height;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Width;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Height;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_2__, Celeste_Pico8_Classic_spring);
        frame__.stack0_9__ = (Celeste_Pico8_Classic_spring*)frame__.stack0_9__;
        frame__.local3__ = frame__.stack0_9__;
        il2c_leave(nest0, 1);
    IL_0146:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Classic_ClassicObject__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0162);
        il2c_leave_bind(nest0, 1, IL_0169);
    }
    il2c_end_try(nest0);
IL_0162:
    stack0_10__ = &frame__.local4__;
    stack1_5__ = NULL;
    *stack0_10__ = (Celeste_Pico8_Classic_spring*)stack1_5__;
    frame__.stack0_9__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
IL_0169:
    frame__.stack0_9__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.check(Classic+platform)(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_check_Classic_platform___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic_platform* stack0_1__;
} Celeste_Pico8_Classic_ClassicObject_check_Classic_platform___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_ClassicObject_check_Classic_platform___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_check_Classic_platform___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = ox;
    stack2_0__ = oy;
    frame__.stack0_1__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_1__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.check(Classic+fall_floor)(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_check_Classic_fall_floor___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic_fall_floor* stack0_1__;
} Celeste_Pico8_Classic_ClassicObject_check_Classic_fall_floor___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_ClassicObject_check_Classic_fall_floor___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_check_Classic_fall_floor___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = ox;
    stack2_0__ = oy;
    frame__.stack0_1__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_1__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.check(Classic+fake_wall)(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_check_Classic_fake_wall___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic_fake_wall* stack0_1__;
} Celeste_Pico8_Classic_ClassicObject_check_Classic_fake_wall___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_ClassicObject_check_Classic_fake_wall___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_check_Classic_fake_wall___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = ox;
    stack2_0__ = oy;
    frame__.stack0_1__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_1__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.check(Classic+player)(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_1__;
} Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = ox;
    stack2_0__ = oy;
    frame__.stack0_1__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack1_1__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.collide(Classic+player)(System.Int32,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    Celeste_Pico8_Classic_ClassicObject* local2__;
    Celeste_Pico8_Classic_player* local3__;
    Celeste_Pico8_Classic_player* local4__;
    System_Type* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack0_2__;
    Celeste_Pico8_Classic* stack0_3__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_4__;
    Celeste_Pico8_Classic_player* stack0_9__;
    System_Type* stack1_0__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_5___value_ptr__;
} Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_player* Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Classic_ClassicObject__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_6__;
    bool stack0_7__;
    float stack0_8__;
    Celeste_Pico8_Classic_player** stack0_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Pico8_Classic_player);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->G;
    frame__.stack0_4__ = frame__.stack0_3__->objects;
    stack0_5__ = System_Collections_Generic_List_Classic_ClassicObject__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32_ExceptionFilter0__)
    {
        goto IL_0146;
    IL_0021:
        stack0_6__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_get_Current(stack0_6__);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_1__ = System_Object_GetType((System_Object*)frame__.stack0_2__);
        frame__.stack1_0__ = frame__.local0__;
        stack0_7__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = this__;
        if (frame__.stack0_2__ == frame__.stack1_1__) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->collideable;
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Width;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Height;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Width;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Height;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_2__, Celeste_Pico8_Classic_player);
        frame__.stack0_9__ = (Celeste_Pico8_Classic_player*)frame__.stack0_9__;
        frame__.local3__ = frame__.stack0_9__;
        il2c_leave(nest0, 1);
    IL_0146:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Classic_ClassicObject__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0162);
        il2c_leave_bind(nest0, 1, IL_0169);
    }
    il2c_end_try(nest0);
IL_0162:
    stack0_10__ = &frame__.local4__;
    stack1_5__ = NULL;
    *stack0_10__ = (Celeste_Pico8_Classic_player*)stack1_5__;
    frame__.stack0_9__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
IL_0169:
    frame__.stack0_9__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.collide(Classic+fall_floor)(System.Int32,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    Celeste_Pico8_Classic_ClassicObject* local2__;
    Celeste_Pico8_Classic_fall_floor* local3__;
    Celeste_Pico8_Classic_fall_floor* local4__;
    System_Type* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack0_2__;
    Celeste_Pico8_Classic* stack0_3__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_4__;
    Celeste_Pico8_Classic_fall_floor* stack0_9__;
    System_Type* stack1_0__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_5___value_ptr__;
} Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_fall_floor* Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Classic_ClassicObject__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_6__;
    bool stack0_7__;
    float stack0_8__;
    Celeste_Pico8_Classic_fall_floor** stack0_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Pico8_Classic_fall_floor);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->G;
    frame__.stack0_4__ = frame__.stack0_3__->objects;
    stack0_5__ = System_Collections_Generic_List_Classic_ClassicObject__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32_ExceptionFilter0__)
    {
        goto IL_0146;
    IL_0021:
        stack0_6__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_get_Current(stack0_6__);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_1__ = System_Object_GetType((System_Object*)frame__.stack0_2__);
        frame__.stack1_0__ = frame__.local0__;
        stack0_7__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = this__;
        if (frame__.stack0_2__ == frame__.stack1_1__) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->collideable;
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Width;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Height;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Width;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Height;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_2__, Celeste_Pico8_Classic_fall_floor);
        frame__.stack0_9__ = (Celeste_Pico8_Classic_fall_floor*)frame__.stack0_9__;
        frame__.local3__ = frame__.stack0_9__;
        il2c_leave(nest0, 1);
    IL_0146:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Classic_ClassicObject__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0162);
        il2c_leave_bind(nest0, 1, IL_0169);
    }
    il2c_end_try(nest0);
IL_0162:
    stack0_10__ = &frame__.local4__;
    stack1_5__ = NULL;
    *stack0_10__ = (Celeste_Pico8_Classic_fall_floor*)stack1_5__;
    frame__.stack0_9__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
IL_0169:
    frame__.stack0_9__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.collide(Classic+platform)(System.Int32,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    Celeste_Pico8_Classic_ClassicObject* local2__;
    Celeste_Pico8_Classic_platform* local3__;
    Celeste_Pico8_Classic_platform* local4__;
    System_Type* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack0_2__;
    Celeste_Pico8_Classic* stack0_3__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_4__;
    Celeste_Pico8_Classic_platform* stack0_9__;
    System_Type* stack1_0__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_5___value_ptr__;
} Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_platform* Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Classic_ClassicObject__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_6__;
    bool stack0_7__;
    float stack0_8__;
    Celeste_Pico8_Classic_platform** stack0_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Pico8_Classic_platform);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->G;
    frame__.stack0_4__ = frame__.stack0_3__->objects;
    stack0_5__ = System_Collections_Generic_List_Classic_ClassicObject__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_Pico8_Classic_ClassicObject_collide_Classic_platform___System_Int32_System_Int32_ExceptionFilter0__)
    {
        goto IL_0146;
    IL_0021:
        stack0_6__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_get_Current(stack0_6__);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_1__ = System_Object_GetType((System_Object*)frame__.stack0_2__);
        frame__.stack1_0__ = frame__.local0__;
        stack0_7__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = this__;
        if (frame__.stack0_2__ == frame__.stack1_1__) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->collideable;
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Width;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Height;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Width;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Height;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_2__, Celeste_Pico8_Classic_platform);
        frame__.stack0_9__ = (Celeste_Pico8_Classic_platform*)frame__.stack0_9__;
        frame__.local3__ = frame__.stack0_9__;
        il2c_leave(nest0, 1);
    IL_0146:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Classic_ClassicObject__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0162);
        il2c_leave_bind(nest0, 1, IL_0169);
    }
    il2c_end_try(nest0);
IL_0162:
    stack0_10__ = &frame__.local4__;
    stack1_5__ = NULL;
    *stack0_10__ = (Celeste_Pico8_Classic_platform*)stack1_5__;
    frame__.stack0_9__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
IL_0169:
    frame__.stack0_9__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ClassicObject.collide(Classic+fake_wall)(System.Int32,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    Celeste_Pico8_Classic_ClassicObject* local2__;
    Celeste_Pico8_Classic_fake_wall* local3__;
    Celeste_Pico8_Classic_fake_wall* local4__;
    System_Type* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack0_2__;
    Celeste_Pico8_Classic* stack0_3__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_4__;
    Celeste_Pico8_Classic_fake_wall* stack0_9__;
    System_Type* stack1_0__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_5___value_ptr__;
} Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_fake_wall* Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32(Celeste_Pico8_Classic_ClassicObject* this__, int32_t ox, int32_t oy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Classic_ClassicObject__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_6__;
    bool stack0_7__;
    float stack0_8__;
    Celeste_Pico8_Classic_fake_wall** stack0_10__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Pico8_Classic_fake_wall);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->G;
    frame__.stack0_4__ = frame__.stack0_3__->objects;
    stack0_5__ = System_Collections_Generic_List_Classic_ClassicObject__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_Pico8_Classic_ClassicObject_collide_Classic_fake_wall___System_Int32_System_Int32_ExceptionFilter0__)
    {
        goto IL_0146;
    IL_0021:
        stack0_6__ = &local1__;
        frame__.stack0_2__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_get_Current(stack0_6__);
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        if (frame__.stack0_2__ == NULL) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_1__ = System_Object_GetType((System_Object*)frame__.stack0_2__);
        frame__.stack1_0__ = frame__.local0__;
        stack0_7__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_1__ = this__;
        if (frame__.stack0_2__ == frame__.stack1_1__) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->collideable;
        if (stack0_7__ == false) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Width;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Height;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ > stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->x;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->X;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->x;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->X;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Width;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = ox;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        stack0_8__ = frame__.stack0_2__->y;
        frame__.stack1_1__ = frame__.local2__;
        stack1_2__ = &frame__.stack1_1__->hitbox;
        stack1_3__ = stack1_2__->Y;
        stack1_4__ = (float)stack1_3__;
        stack0_8__ = stack0_8__ + stack1_4__;
        frame__.stack1_1__ = this__;
        stack1_4__ = frame__.stack1_1__->y;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Y;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        frame__.stack2_0__ = this__;
        stack2_1__ = &frame__.stack2_0__->hitbox;
        stack2_2__ = stack2_1__->Height;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        stack2_2__ = oy;
        stack2_3__ = (float)stack2_2__;
        stack1_4__ = stack1_4__ + stack2_3__;
        if (!(stack0_8__ < stack1_4__)) goto IL_0146;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_2__, Celeste_Pico8_Classic_fake_wall);
        frame__.stack0_9__ = (Celeste_Pico8_Classic_fake_wall*)frame__.stack0_9__;
        frame__.local3__ = frame__.stack0_9__;
        il2c_leave(nest0, 1);
    IL_0146:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Classic_ClassicObject__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0162);
        il2c_leave_bind(nest0, 1, IL_0169);
    }
    il2c_end_try(nest0);
IL_0162:
    stack0_10__ = &frame__.local4__;
    stack1_5__ = NULL;
    *stack0_10__ = (Celeste_Pico8_Classic_fake_wall*)stack1_5__;
    frame__.stack0_9__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
IL_0169:
    frame__.stack0_9__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_ClassicObject_VTABLE_DECL__ Celeste_Pico8_Classic_ClassicObject_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_ClassicObject, "Celeste.Pico8.Classic+ClassicObject", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_ClassicObject), System_Object, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_ClassicObject, G)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_ClassicObject, E)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic_ClassicObject, Microsoft_Xna_Framework_Rectangle, hitbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic_ClassicObject, Microsoft_Xna_Framework_Vector2, spd)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic_ClassicObject, Microsoft_Xna_Framework_Vector2, rem)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic

extern /* private */ void Celeste_Pico8_Classic_title_screen(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_begin_game(Celeste_Pico8_Classic* this__);
extern /* private */ int32_t Celeste_Pico8_Classic_level_index(Celeste_Pico8_Classic* this__);
extern /* private */ bool Celeste_Pico8_Classic_is_title(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_psfx__System_Int32(Celeste_Pico8_Classic* this__, int32_t num);
extern /* private */ void Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj, int32_t djump);
extern /* private */ void Celeste_Pico8_Classic_break_spring__Celeste_Pico8_Classic_spring(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_spring* obj);
extern /* private */ void Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_fall_floor* obj);
extern /* private */ void Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj);
extern /* private */ void Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_player* obj);
extern /* private */ void Celeste_Pico8_Classic_restart_room(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_next_room(Celeste_Pico8_Classic* this__);
extern /* private */ void Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj);
extern /* private */ void Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y);
extern /* private */ float Celeste_Pico8_Classic_clamp__System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float val, float a, float b);
extern /* private */ float Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float val, float target, float amount);
extern /* private */ int32_t Celeste_Pico8_Classic_sign__System_Single(Celeste_Pico8_Classic* this__, float v);
extern /* private */ bool Celeste_Pico8_Classic_maybe(Celeste_Pico8_Classic* this__);
extern /* private */ bool Celeste_Pico8_Classic_solid_at__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, float w, float h);
extern /* private */ bool Celeste_Pico8_Classic_ice_at__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, float w, float h);
extern /* private */ bool Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32(Celeste_Pico8_Classic* this__, float x, float y, float w, float h, int32_t flag);
extern /* private */ int32_t Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y);
extern /* private */ bool Celeste_Pico8_Classic_spikes_at__System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, int32_t w, int32_t h, float xspd, float yspd);
extern /* private */ Celeste_Pico8_Classic_smoke* Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_smoke* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_platform* Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_platform* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_ClassicObject* Celeste_Pico8_Classic_init_object_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_room_title* Celeste_Pico8_Classic_init_object_Classic_room_title___Celeste_Pico8_Classic_room_title_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_room_title* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_orb* Celeste_Pico8_Classic_init_object_Classic_orb___Celeste_Pico8_Classic_orb_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_orb* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_fruit* Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_fruit* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_lifeup* Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_lifeup* obj, float x, float y, System_Nullable_Int32_ tile);
extern /* private */ Celeste_Pico8_Classic_player* Celeste_Pico8_Classic_init_object_Classic_player___Celeste_Pico8_Classic_player_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_player* obj, float x, float y, System_Nullable_Int32_ tile);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.Init(Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_Init__Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_Cloud_* stack0_2__;
    System_Collections_Generic_List_Classic_Particle_* stack0_3__;
    Celeste_Pico8_Emulator* stack1_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack1_3__;
    System_Collections_Generic_HashSet_Int32_* stack1_4__;
    System_Collections_Generic_List_Classic_Cloud_* stack1_5__;
    System_Collections_Generic_List_Classic_Particle_* stack1_6__;
    Celeste_Pico8_Classic_Cloud* stack1_7__;
    System_Collections_Generic_List_Classic_DeadParticle_* stack1_8__;
    Celeste_Pico8_Classic_Particle* stack1_9__;
    Celeste_Pico8_Classic_Cloud* stack2_1__;
    Celeste_Pico8_Classic_Particle* stack2_2__;
    Celeste_Pico8_Classic* stack3_0__;
    Celeste_Pico8_Emulator* stack3_1__;
    Celeste_Pico8_Classic* stack4_1__;
    Celeste_Pico8_Emulator* stack4_2__;
    Celeste_Pico8_Classic* stack6_0__;
    Celeste_Pico8_Emulator* stack6_1__;
} Celeste_Pico8_Classic_Init__Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_Init__Celeste_Pico8_Emulator(Celeste_Pico8_Classic* this__, Celeste_Pico8_Emulator* emulator)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Point stack1_2__;
    int32_t stack2_0__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    int32_t stack4_3__;
    float stack5_0__;
    float stack6_2__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_Init__Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = emulator;
    frame__.stack0_0__->E = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    stack2_0__ = 0;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_0__->room = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Classic_ClassicObject_);
    System_Collections_Generic_List_Classic_ClassicObject___ctor(frame__.stack1_3__);
    frame__.stack0_0__->objects = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->freeze = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->will_restart = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->delay_restart = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Int32_);
    System_Collections_Generic_HashSet_Int32___ctor(frame__.stack1_4__);
    frame__.stack0_0__->got_fruit = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->has_dashed = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->sfx_timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->has_key = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->pause_player = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->flash_bg = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->music_timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->new_bg = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->room_just_loaded = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->frames = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->seconds = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->minutes = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->deaths = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->max_djump = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->start_game = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->start_game_flash = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Classic_Cloud_);
    System_Collections_Generic_List_Classic_Cloud___ctor(frame__.stack1_5__);
    frame__.stack0_0__->clouds = frame__.stack1_5__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_012f;
IL_00b7:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->clouds;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_Cloud);
    Celeste_Pico8_Classic_Cloud__ctor(frame__.stack1_7__);
    frame__.stack2_1__ = frame__.stack1_7__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->E;
    stack4_0__ = 128.0f;
    stack3_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_1__, stack4_0__);
    frame__.stack2_1__->x = stack3_2__;
    frame__.stack2_1__ = frame__.stack1_7__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->E;
    stack4_0__ = 128.0f;
    stack3_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_1__, stack4_0__);
    frame__.stack2_1__->y = stack3_2__;
    frame__.stack2_1__ = frame__.stack1_7__;
    stack3_2__ = 1.0f;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->E;
    stack5_0__ = 4.0f;
    stack4_0__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack4_2__, stack5_0__);
    stack3_2__ = stack3_2__ + stack4_0__;
    frame__.stack2_1__->spd = stack3_2__;
    frame__.stack2_1__ = frame__.stack1_7__;
    stack3_2__ = 32.0f;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->E;
    stack5_0__ = 32.0f;
    stack4_0__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack4_2__, stack5_0__);
    stack3_2__ = stack3_2__ + stack4_0__;
    frame__.stack2_1__->w = stack3_2__;
    System_Collections_Generic_List_Classic_Cloud__Add__Celeste_Pico8_Classic_Cloud(frame__.stack0_2__, frame__.stack1_7__);
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_012f:
    stack0_1__ = i;
    stack1_1__ = 16;
    if (stack0_1__ <= stack1_1__) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Classic_Particle_);
    System_Collections_Generic_List_Classic_Particle___ctor(frame__.stack1_6__);
    frame__.stack0_0__->particles = frame__.stack1_6__;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0208;
IL_0146:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->particles;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_Particle);
    Celeste_Pico8_Classic_Particle__ctor(frame__.stack1_9__);
    frame__.stack2_2__ = frame__.stack1_9__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->E;
    stack4_0__ = 128.0f;
    stack3_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_1__, stack4_0__);
    frame__.stack2_2__->x = stack3_2__;
    frame__.stack2_2__ = frame__.stack1_9__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->E;
    stack4_0__ = 128.0f;
    stack3_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_1__, stack4_0__);
    frame__.stack2_2__->y = stack3_2__;
    frame__.stack2_2__ = frame__.stack1_9__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->E;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->E;
    stack5_0__ = 5.0f;
    stack4_0__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack4_2__, stack5_0__);
    stack5_0__ = 4.0f;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack3_3__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack3_1__, stack4_0__);
    frame__.stack2_2__->s = stack3_3__;
    frame__.stack2_2__ = frame__.stack1_9__;
    stack3_2__ = 0.25f;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->E;
    stack5_0__ = 5.0f;
    stack4_0__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack4_2__, stack5_0__);
    stack3_2__ = stack3_2__ + stack4_0__;
    frame__.stack2_2__->spd = stack3_2__;
    frame__.stack2_2__ = frame__.stack1_9__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->E;
    stack4_0__ = 1.0f;
    stack3_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_1__, stack4_0__);
    frame__.stack2_2__->off = stack3_2__;
    frame__.stack2_2__ = frame__.stack1_9__;
    stack3_3__ = 6;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->E;
    stack5_0__ = 0.5f;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->E;
    stack7_0__ = 1.0f;
    stack6_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack6_1__, stack7_0__);
    stack5_0__ = stack5_0__ + stack6_2__;
    stack4_3__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack4_2__, stack5_0__);
    stack3_3__ = stack3_3__ + stack4_3__;
    frame__.stack2_2__->c = stack3_3__;
    System_Collections_Generic_List_Classic_Particle__Add__Celeste_Pico8_Classic_Particle(frame__.stack0_3__, frame__.stack1_9__);
    stack0_1__ = j;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_0208:
    stack0_1__ = j;
    stack1_1__ = 32;
    if (stack0_1__ <= stack1_1__) goto IL_0146;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Classic_DeadParticle_);
    System_Collections_Generic_List_Classic_DeadParticle___ctor(frame__.stack1_8__);
    frame__.stack0_0__->dead_particles = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_title_screen(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.title_screen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_title_screen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    System_Collections_Generic_HashSet_Int32_* stack1_0__;
} Celeste_Pico8_Classic_title_screen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_title_screen(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_title_screen_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Int32_);
    System_Collections_Generic_HashSet_Int32___ctor(frame__.stack1_0__);
    frame__.stack0_0__->got_fruit = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->frames = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->deaths = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->max_djump = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->start_game = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->start_game_flash = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = 40;
    stack2_0__ = 0;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 7;
    stack2_0__ = 3;
    Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(frame__.stack0_0__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.begin_game()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_begin_game_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
} Celeste_Pico8_Classic_begin_game_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_begin_game(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_begin_game_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->frames = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->seconds = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->minutes = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->music_timer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->start_game = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.level_index()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_level_index_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Classic* stack1_1__;
} Celeste_Pico8_Classic_level_index_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Classic_level_index(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Point* stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_level_index_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = 8;
    stack0_2__ = stack0_2__ % stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->room;
    stack1_0__ = stack1_2__->Y;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__ = stack0_2__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.is_title()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_is_title_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
} Celeste_Pico8_Classic_is_title_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_is_title(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_is_title_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Pico8_Classic_level_index(frame__.stack0_0__);
    stack1_0__ = 31;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.psfx(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_psfx__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_2__;
} Celeste_Pico8_Classic_psfx__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_psfx__System_Int32(Celeste_Pico8_Classic* this__, int32_t num)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_psfx__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->sfx_timer;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_0__ = num;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_2__, stack1_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.draw_player(Celeste.Pico8.Classic.ClassicObject,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_1__;
    Celeste_Pico8_Emulator* stack0_2__;
    Celeste_Pico8_Classic* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack1_3__;
    Celeste_Pico8_Classic_ClassicObject* stack2_2__;
    Celeste_Pico8_Classic_ClassicObject* stack3_0__;
    Celeste_Pico8_Classic_ClassicObject* stack6_0__;
    Celeste_Pico8_Classic_ClassicObject* stack7_0__;
} Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj, int32_t djump)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    bool stack6_1__;
    bool stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    stack0_0__ = djump;
    if (stack0_0__ == 0) goto IL_0030;
    stack0_0__ = djump;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_0036;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->E;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->frames;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ % stack2_0__;
    stack1_2__ = (float)stack1_0__;
    stack0_0__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack0_2__, stack1_2__);
    if (stack0_0__ != 0) goto IL_0028;
    stack0_0__ = 160;
    goto IL_002d;
IL_0028:
    stack0_0__ = 144;
IL_002d:
    num = stack0_0__;
    goto IL_0036;
IL_0030:
    stack0_0__ = 128;
    num = stack0_0__;
IL_0036:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->E;
    frame__.stack1_3__ = obj;
    stack1_2__ = frame__.stack1_3__->spr;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack2_2__ = obj;
    stack2_1__ = frame__.stack2_2__->x;
    frame__.stack3_0__ = obj;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1;
    stack5_0__ = 1;
    frame__.stack6_0__ = obj;
    stack6_1__ = frame__.stack6_0__->flipX;
    frame__.stack7_0__ = obj;
    stack7_1__ = frame__.stack7_0__->flipY;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_1__, stack7_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.break_spring(Celeste.Pico8.Classic.spring)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_break_spring__Celeste_Pico8_Classic_spring_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_spring* stack0_0__;
} Celeste_Pico8_Classic_break_spring__Celeste_Pico8_Classic_spring_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_break_spring__Celeste_Pico8_Classic_spring(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_spring* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_break_spring__Celeste_Pico8_Classic_spring_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    stack1_0__ = 15;
    frame__.stack0_0__->hide_in = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.break_fall_floor(Celeste.Pico8.Classic.fall_floor)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_spring* spring;
    Celeste_Pico8_Classic_fall_floor* stack0_0__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Classic_smoke* stack0_3__;
    Celeste_Pico8_Classic_spring* stack0_4__;
    Celeste_Pico8_Classic_smoke* stack1_1__;
    Celeste_Pico8_Classic_spring* stack1_2__;
    Celeste_Pico8_Classic_fall_floor* stack2_0__;
    Celeste_Pico8_Classic_fall_floor* stack3_0__;
} Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_fall_floor* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    stack0_1__ = frame__.stack0_0__->state;
    if (stack0_1__ != 0) goto IL_0053;
    frame__.stack0_2__ = this__;
    stack1_0__ = 15;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = obj;
    stack1_0__ = 1;
    frame__.stack0_0__->state = stack1_0__;
    frame__.stack0_0__ = obj;
    stack1_0__ = 15;
    frame__.stack0_0__->delay = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_1__);
    frame__.stack2_0__ = obj;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = obj;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local1__;
    frame__.stack0_3__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_2__, frame__.stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = obj;
    stack1_0__ = 0;
    stack2_2__ = -1;
    frame__.stack0_4__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_spring___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_2__);
    frame__.spring = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.spring;
    if (frame__.stack0_4__ == NULL) goto IL_0053;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = frame__.spring;
    Celeste_Pico8_Classic_break_spring__Celeste_Pico8_Classic_spring(frame__.stack0_2__, frame__.stack1_2__);
IL_0053:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.destroy_object(Celeste.Pico8.Classic.ClassicObject)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack1_0__;
} Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    stack0_2__ = System_Collections_Generic_List_Classic_ClassicObject__IndexOf__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, frame__.stack1_0__);
    num = stack0_2__;
    stack0_2__ = num;
    stack1_1__ = 0;
    if (stack0_2__ < stack1_1__) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    stack1_1__ = num;
    stack2_0__ = NULL;
    System_Collections_Generic_List_Classic_ClassicObject__set_Item__System_Int32_Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, stack1_1__, (Celeste_Pico8_Classic_ClassicObject*)stack2_0__);
IL_001e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.kill_player(Celeste.Pico8.Classic.player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    System_Collections_Generic_List_Classic_DeadParticle_* stack0_3__;
    Celeste_Pico8_Classic* stack1_1__;
    Celeste_Pico8_Classic_player* stack1_2__;
    Celeste_Pico8_Classic_DeadParticle* stack1_4__;
    Celeste_Pico8_Classic_DeadParticle* stack2_1__;
    Celeste_Pico8_Classic_player* stack3_0__;
    Celeste_Pico8_Classic* stack3_3__;
    Celeste_Pico8_Emulator* stack3_4__;
    Celeste_Pico8_Classic* stack4_1__;
    Celeste_Pico8_Emulator* stack4_2__;
} Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_player* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_3__;
    int32_t stack2_0__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->sfx_timer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 0;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->deaths;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->deaths = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->shake = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = obj;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_0__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_2__);
    stack0_2__ = 4;
    stack1_0__ = 1;
    Celeste_Stats_Increment__Celeste_Stat_System_Int32((Celeste_Stat)stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->dead_particles;
    System_Collections_Generic_List_Classic_DeadParticle__Clear(frame__.stack0_3__);
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00c5;
IL_0047:
    stack0_2__ = i;
    stack0_4__ = (float)stack0_2__;
    stack1_3__ = 8.0f;
    stack0_4__ = stack0_4__ / stack1_3__;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->dead_particles;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_DeadParticle);
    Celeste_Pico8_Classic_DeadParticle__ctor(frame__.stack1_4__);
    frame__.stack2_1__ = frame__.stack1_4__;
    frame__.stack3_0__ = obj;
    stack3_1__ = frame__.stack3_0__->x;
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack2_1__->x = stack3_1__;
    frame__.stack2_1__ = frame__.stack1_4__;
    frame__.stack3_0__ = obj;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack2_1__->y = stack3_1__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_2__ = 10;
    frame__.stack2_1__->t = stack3_2__;
    frame__.stack2_1__ = frame__.stack1_4__;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->E;
    stack4_0__ = num;
    stack3_1__ = Celeste_Pico8_Emulator_cos__System_Single(frame__.stack3_4__, stack4_0__);
    stack4_0__ = 3.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->E;
    stack5_0__ = num;
    stack6_0__ = 0.5f;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack4_0__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack4_2__, stack5_0__);
    stack5_0__ = 3.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_1__, stack4_0__);
    frame__.stack2_1__->spd = stack3_5__;
    System_Collections_Generic_List_Classic_DeadParticle__Add__Celeste_Pico8_Classic_DeadParticle(frame__.stack0_3__, frame__.stack1_4__);
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_00c5:
    stack0_2__ = i;
    stack1_0__ = 7;
    if (stack0_2__ <= stack1_0__) goto IL_0047;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_restart_room(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.restart_room()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_restart_room_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
} Celeste_Pico8_Classic_restart_room_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_restart_room(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_restart_room_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->will_restart = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->delay_restart = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.next_room()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_next_room_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_3__;
    Celeste_Pico8_Classic* stack1_1__;
    Celeste_Pico8_Classic* stack2_1__;
} Celeste_Pico8_Classic_next_room_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_next_room(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Point* stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Point* stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_next_room_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0034;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_0__ = 30;
    stack2_0__ = 500;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__, stack3_0__);
    goto IL_00c5;
IL_0034:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_0065;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_0065;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_0__ = 20;
    stack2_0__ = 500;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__, stack3_0__);
    goto IL_00c5;
IL_0065:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = 4;
    if (stack0_2__ != stack1_0__) goto IL_0096;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0096;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_0__ = 30;
    stack2_0__ = 500;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__, stack3_0__);
    goto IL_00c5;
IL_0096:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = 5;
    if (stack0_2__ != stack1_0__) goto IL_00c5;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_00c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_0__ = 30;
    stack2_0__ = 500;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__, stack3_0__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->room;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = 7;
    if (stack0_2__ != stack1_0__) goto IL_00e8;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->room;
    stack2_0__ = stack2_2__->Y;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
IL_00e8:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->room;
    stack1_0__ = stack1_2__->X;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->room;
    stack2_0__ = stack2_2__->Y;
    Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.load_room(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_load_room__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* classicObject;
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_3__;
    Celeste_Pico8_Classic_room_title* stack0_5__;
    Celeste_Pico8_Emulator* stack0_6__;
    Celeste_Pico8_Classic_platform* stack0_7__;
    Celeste_Pico8_Classic_player_spawn* stack0_9__;
    Celeste_Pico8_Classic_spring* stack0_10__;
    Celeste_Pico8_Classic_balloon* stack0_11__;
    System_Collections_Generic_HashSet_Int32_* stack0_12__;
    Celeste_Pico8_Classic_fall_floor* stack0_13__;
    Celeste_Pico8_Classic_message* stack0_14__;
    Celeste_Pico8_Classic_ClassicObject* stack0_15__;
    Celeste_Pico8_Classic_key* stack0_16__;
    Celeste_Pico8_Classic_chest* stack0_17__;
    Celeste_Pico8_Classic_big_chest* stack0_18__;
    Celeste_Pico8_Classic_flag* stack0_19__;
    Celeste_Pico8_Classic_fruit* stack0_20__;
    Celeste_Pico8_Classic_fly_fruit* stack0_21__;
    Celeste_Pico8_Classic_fake_wall* stack0_22__;
    Celeste_Pico8_Classic* stack1_1__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack1_2__;
    Celeste_Pico8_Classic_room_title* stack1_3__;
    Celeste_Pico8_Classic_platform* stack1_5__;
    Celeste_Pico8_Classic_ClassicObject* stack1_7__;
    Celeste_Pico8_Classic* stack2_3__;
} Celeste_Pico8_Classic_load_room__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t num = 0;
    System_Nullable_Int32_ local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Point* stack0_2__;
    bool stack0_4__;
    untyped_ptr stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Point* stack1_4__;
    float stack1_6__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Point* stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_load_room__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->room_just_loaded = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->has_dashed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->has_key = (bool)stack1_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_002a;
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->objects;
    stack1_0__ = i;
    stack2_0__ = NULL;
    System_Collections_Generic_List_Classic_ClassicObject__set_Item__System_Int32_Celeste_Pico8_Classic_ClassicObject(frame__.stack0_3__, stack1_0__, (Celeste_Pico8_Classic_ClassicObject*)stack2_0__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_002a:
    stack0_1__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->objects;
    stack1_0__ = System_Collections_Generic_List_Classic_ClassicObject__get_Count(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_0019;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->room;
    stack1_0__ = x;
    stack0_2__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->room;
    stack1_0__ = y;
    stack0_2__->Y = stack1_0__;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0206;
IL_0057:
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_01fa;
IL_005e:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->E;
    frame__.stack1_1__ = this__;
    stack1_4__ = &frame__.stack1_1__->room;
    stack1_0__ = stack1_4__->X;
    stack2_2__ = 16;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack2_2__ = j;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->room;
    stack2_2__ = stack2_4__->Y;
    stack3_1__ = 16;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = k;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack0_1__ = Celeste_Pico8_Emulator_mget__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_2__);
    num = stack0_1__;
    stack0_1__ = num;
    stack1_0__ = 11;
    if (stack0_1__ == stack1_0__) goto IL_0096;
    stack0_1__ = num;
    stack1_0__ = 12;
    if (stack0_1__ == stack1_0__) goto IL_00c2;
    goto IL_00ee;
IL_0096:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_platform);
    Celeste_Pico8_Classic_platform__ctor(frame__.stack1_5__);
    stack2_2__ = j;
    stack3_1__ = 8;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack2_1__ = (float)stack2_2__;
    stack3_1__ = k;
    stack4_2__ = 8;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack3_0__ = (float)stack3_1__;
    stack4_0__ = &local5__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local5__;
    frame__.stack0_7__ = Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_0__, frame__.stack1_5__, stack2_1__, stack3_0__, stack4_1__);
    stack1_6__ = -1.0f;
    frame__.stack0_7__->dir = stack1_6__;
    goto IL_01f6;
IL_00c2:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_platform);
    Celeste_Pico8_Classic_platform__ctor(frame__.stack1_5__);
    stack2_2__ = j;
    stack3_1__ = 8;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack2_1__ = (float)stack2_2__;
    stack3_1__ = k;
    stack4_2__ = 8;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack3_0__ = (float)stack3_1__;
    stack4_0__ = &local5__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local5__;
    frame__.stack0_7__ = Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_0__, frame__.stack1_5__, stack2_1__, stack3_0__, stack4_1__);
    stack1_6__ = 1.0f;
    frame__.stack0_7__->dir = stack1_6__;
    goto IL_01f6;
IL_00ee:
    stack0_8__ = NULL;
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)stack0_8__;
    stack0_1__ = num;
    stack1_0__ = 22;
    if (stack0_1__ > stack1_0__) goto IL_0109;
    stack0_1__ = num;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0126;
    stack0_1__ = num;
    stack1_0__ = 18;
    if (stack0_1__ == stack1_0__) goto IL_0132;
    stack0_1__ = num;
    stack1_0__ = 22;
    if (stack0_1__ == stack1_0__) goto IL_013e;
    goto IL_017a;
IL_0109:
    stack0_1__ = num;
    stack1_0__ = 86;
    if (stack0_1__ > stack1_0__) goto IL_011a;
    stack0_1__ = num;
    stack1_0__ = 23;
    if (stack0_1__ == stack1_0__) goto IL_014a;
    stack0_1__ = num;
    stack1_0__ = 86;
    if (stack0_1__ == stack1_0__) goto IL_0156;
    goto IL_017a;
IL_011a:
    stack0_1__ = num;
    stack1_0__ = 96;
    if (stack0_1__ == stack1_0__) goto IL_0162;
    stack0_1__ = num;
    stack1_0__ = 118;
    if (stack0_1__ == stack1_0__) goto IL_016e;
    goto IL_017a;
IL_0126:
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_player_spawn);
    Celeste_Pico8_Classic_player_spawn__ctor(frame__.stack0_9__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_9__;
    goto IL_01db;
IL_0132:
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_spring);
    Celeste_Pico8_Classic_spring__ctor(frame__.stack0_10__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_10__;
    goto IL_01db;
IL_013e:
    frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_balloon);
    Celeste_Pico8_Classic_balloon__ctor(frame__.stack0_11__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_11__;
    goto IL_01db;
IL_014a:
    frame__.stack0_13__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_fall_floor);
    Celeste_Pico8_Classic_fall_floor__ctor(frame__.stack0_13__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_13__;
    goto IL_01db;
IL_0156:
    frame__.stack0_14__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_message);
    Celeste_Pico8_Classic_message__ctor(frame__.stack0_14__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_14__;
    goto IL_01db;
IL_0162:
    frame__.stack0_18__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_big_chest);
    Celeste_Pico8_Classic_big_chest__ctor(frame__.stack0_18__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_18__;
    goto IL_01db;
IL_016e:
    frame__.stack0_19__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_flag);
    Celeste_Pico8_Classic_flag__ctor(frame__.stack0_19__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_19__;
    goto IL_01db;
IL_017a:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->got_fruit;
    stack1_0__ = 1;
    frame__.stack2_3__ = this__;
    stack2_2__ = Celeste_Pico8_Classic_level_index(frame__.stack2_3__);
    stack1_0__ = stack1_0__ + stack2_2__;
    stack0_4__ = System_Collections_Generic_HashSet_Int32__Contains__System_Int32(frame__.stack0_12__, stack1_0__);
    if (stack0_4__ != false) goto IL_01db;
    stack0_1__ = num;
    stack1_0__ = 20;
    if (stack0_1__ > stack1_0__) goto IL_019f;
    stack0_1__ = num;
    stack1_0__ = 8;
    if (stack0_1__ == stack1_0__) goto IL_01cb;
    stack0_1__ = num;
    stack1_0__ = 20;
    if (stack0_1__ == stack1_0__) goto IL_01d4;
    goto IL_01db;
IL_019f:
    stack0_1__ = num;
    stack1_0__ = 26;
    if (stack0_1__ == stack1_0__) goto IL_01b0;
    stack0_1__ = num;
    stack1_0__ = 28;
    if (stack0_1__ == stack1_0__) goto IL_01b9;
    stack0_1__ = num;
    stack1_0__ = 64;
    if (stack0_1__ == stack1_0__) goto IL_01c2;
    goto IL_01db;
IL_01b0:
    frame__.stack0_20__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_fruit);
    Celeste_Pico8_Classic_fruit__ctor(frame__.stack0_20__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_20__;
    goto IL_01db;
IL_01b9:
    frame__.stack0_21__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_fly_fruit);
    Celeste_Pico8_Classic_fly_fruit__ctor(frame__.stack0_21__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_21__;
    goto IL_01db;
IL_01c2:
    frame__.stack0_22__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_fake_wall);
    Celeste_Pico8_Classic_fake_wall__ctor(frame__.stack0_22__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_22__;
    goto IL_01db;
IL_01cb:
    frame__.stack0_16__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_key);
    Celeste_Pico8_Classic_key__ctor(frame__.stack0_16__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_16__;
    goto IL_01db;
IL_01d4:
    frame__.stack0_17__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_chest);
    Celeste_Pico8_Classic_chest__ctor(frame__.stack0_17__);
    frame__.classicObject = (Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_17__;
IL_01db:
    frame__.stack0_15__ = frame__.classicObject;
    if (frame__.stack0_15__ == NULL) goto IL_01f6;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.classicObject;
    stack2_2__ = j;
    stack3_1__ = 8;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack2_1__ = (float)stack2_2__;
    stack3_1__ = k;
    stack4_2__ = 8;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack3_0__ = (float)stack3_1__;
    stack4_2__ = num;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack4_1__, stack4_2__);
    frame__.stack0_15__ = Celeste_Pico8_Classic_init_object_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_0__, frame__.stack1_7__, stack2_1__, stack3_0__, stack4_1__);
IL_01f6:
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_01fa:
    stack0_1__ = k;
    stack1_0__ = 15;
    if (stack0_1__ <= stack1_0__) goto IL_005e;
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_0206:
    stack0_1__ = j;
    stack1_0__ = 15;
    if (stack0_1__ <= stack1_0__) goto IL_0057;
    frame__.stack0_0__ = this__;
    stack0_4__ = Celeste_Pico8_Classic_is_title(frame__.stack0_0__);
    if (stack0_4__ != false) goto IL_0236;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_room_title);
    Celeste_Pico8_Classic_room_title__ctor(frame__.stack1_3__);
    stack2_1__ = 0.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = &local5__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local5__;
    frame__.stack0_5__ = Celeste_Pico8_Classic_init_object_Classic_room_title___Celeste_Pico8_Classic_room_title_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_0__, frame__.stack1_3__, stack2_1__, stack3_0__, stack4_1__);
IL_0236:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* classicObject;
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_2__;
    Celeste_Settings* stack0_3__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_6__;
    Celeste_Pico8_Classic_ClassicObject* stack0_7__;
    Celeste_Pico8_Classic* stack1_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack1_4__;
    Celeste_Pico8_Classic_ClassicObject* stack1_5__;
    Celeste_Pico8_Classic* stack2_1__;
    Celeste_Pico8_Emulator* stack2_2__;
    Celeste_Pico8_Classic_ClassicObject* stack2_5__;
    Celeste_Pico8_Classic* stack3_2__;
    Celeste_Pico8_Emulator* stack3_3__;
} Celeste_Pico8_Classic_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_Update(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ScreenshakeAmount stack0_4__;
    bool stack0_5__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Point* stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Point* stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->frames;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 30;
    stack1_1__ = stack1_1__ % stack2_0__;
    frame__.stack0_0__->frames = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->frames;
    if (stack0_1__ != 0) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Pico8_Classic_level_index(frame__.stack0_0__);
    stack1_1__ = 30;
    if (stack0_1__ >= stack1_1__) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->seconds;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 60;
    stack1_1__ = stack1_1__ % stack2_0__;
    frame__.stack0_0__->seconds = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->seconds;
    if (stack0_1__ != 0) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->minutes;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->minutes = stack1_1__;
IL_004a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->music_timer;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_0079;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->music_timer;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->music_timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->music_timer;
    stack1_1__ = 0;
    if (stack0_1__ > stack1_1__) goto IL_0079;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_1__ = 10;
    stack2_0__ = 0;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__, stack3_0__);
IL_0079:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->sfx_timer;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sfx_timer;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->sfx_timer = stack1_1__;
IL_0090:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->freeze;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->freeze;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->freeze = stack1_1__;
    il2c_return_unlink(&frame__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shake;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_0165;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    stack0_4__ = frame__.stack0_3__->ScreenShake;
    if (stack0_4__ == 0) goto IL_0165;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->shake;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->shake = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    Celeste_Pico8_Emulator_camera(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shake;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_0165;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    stack0_4__ = frame__.stack0_3__->ScreenShake;
    stack1_1__ = 2;
    if (stack0_4__ != stack1_1__) goto IL_012e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_2__ = -2.0f;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->E;
    stack3_1__ = 5.0f;
    stack2_3__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack2_2__, stack3_1__);
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = -2.0f;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->E;
    stack4_0__ = 5.0f;
    stack3_1__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_3__, stack4_0__);
    stack2_3__ = stack2_3__ + stack3_1__;
    Celeste_Pico8_Emulator_camera__System_Single_System_Single(frame__.stack0_2__, stack1_2__, stack2_3__);
    goto IL_0165;
IL_012e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_2__ = -1.0f;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->E;
    stack3_1__ = 3.0f;
    stack2_3__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack2_2__, stack3_1__);
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = -1.0f;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->E;
    stack4_0__ = 3.0f;
    stack3_1__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_3__, stack4_0__);
    stack2_3__ = stack2_3__ + stack3_1__;
    Celeste_Pico8_Emulator_camera__System_Single_System_Single(frame__.stack0_2__, stack1_2__, stack2_3__);
IL_0165:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->will_restart;
    if (stack0_5__ == false) goto IL_01b0;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay_restart;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_01b0;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->delay_restart;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->delay_restart = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay_restart;
    stack1_1__ = 0;
    if (stack0_1__ > stack1_1__) goto IL_01b0;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->will_restart = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->room;
    stack1_1__ = stack1_3__->X;
    frame__.stack2_1__ = this__;
    stack2_4__ = &frame__.stack2_1__->room;
    stack2_0__ = stack2_4__->Y;
    Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(frame__.stack0_0__, stack1_1__, stack2_0__);
IL_01b0:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->room_just_loaded = (bool)stack1_1__;
    stack0_1__ = 0;
    num = stack0_1__;
    goto IL_0239;
IL_01be:
    stack0_1__ = num;
    i = stack0_1__;
    stack0_1__ = -1;
    num = stack0_1__;
    goto IL_020d;
IL_01c4:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->objects;
    stack1_1__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_Classic_ClassicObject__get_Item__System_Int32(frame__.stack0_6__, stack1_1__);
    frame__.classicObject = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.classicObject;
    if (frame__.stack0_7__ == NULL) goto IL_0209;
    frame__.stack0_7__ = frame__.classicObject;
    frame__.stack1_5__ = frame__.classicObject;
    stack1_6__ = &frame__.stack1_5__->spd;
    stack1_2__ = stack1_6__->X;
    frame__.stack2_5__ = frame__.classicObject;
    stack2_6__ = &frame__.stack2_5__->spd;
    stack2_3__ = stack2_6__->Y;
    Celeste_Pico8_Classic_ClassicObject_move__System_Single_System_Single(frame__.stack0_7__, stack1_2__, stack2_3__);
    frame__.stack0_7__ = frame__.classicObject;
    frame__.stack0_7__->vptr0__->update(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->room_just_loaded;
    if (stack0_5__ == false) goto IL_0209;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->room_just_loaded = (bool)stack1_1__;
    stack0_1__ = i;
    num = stack0_1__;
    goto IL_022a;
IL_0209:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_020d:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->objects;
    stack1_1__ = System_Collections_Generic_List_Classic_ClassicObject__get_Count(frame__.stack1_4__);
    if (stack0_1__ < stack1_1__) goto IL_01c4;
    goto IL_022a;
IL_021d:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->objects;
    stack1_7__ = NULL;
    stack0_5__ = System_Collections_Generic_List_Classic_ClassicObject__Remove__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_6__, (Celeste_Pico8_Classic_ClassicObject*)stack1_7__);
IL_022a:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->objects;
    stack1_7__ = NULL;
    stack0_1__ = System_Collections_Generic_List_Classic_ClassicObject__IndexOf__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_6__, (Celeste_Pico8_Classic_ClassicObject*)stack1_7__);
    stack1_1__ = 0;
    if (stack0_1__ >= stack1_1__) goto IL_021d;
IL_0239:
    stack0_1__ = num;
    stack1_1__ = -1;
    if (stack0_1__ != stack1_1__) goto IL_01be;
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_Pico8_Classic_is_title(frame__.stack0_0__);
    if (stack0_5__ != false) goto IL_0249;
    il2c_return_unlink(&frame__);
IL_0249:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->start_game;
    if (stack0_5__ != false) goto IL_02a1;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->k_jump;
    stack0_5__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_2__, stack1_1__);
    if (stack0_5__ != false) goto IL_0277;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->k_dash;
    stack0_5__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_2__, stack1_1__);
    if (stack0_5__ == false) goto IL_02a1;
IL_0277:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_1__ = -1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 50;
    frame__.stack0_0__->start_game_flash = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->start_game = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_1__ = 38;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_2__, stack1_1__);
IL_02a1:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->start_game;
    if (stack0_5__ == false) goto IL_02c7;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start_game_flash;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->start_game_flash = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->start_game_flash;
    stack1_1__ = -30;
    if (stack0_1__ > stack1_1__) goto IL_02c7;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_begin_game(frame__.stack0_0__);
IL_02c7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.Draw()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pico8_Classic_Draw_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Pico8_Classic_Draw_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Pico8_Classic_Draw_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_Draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* classicObject3;
    Celeste_Pico8_Classic_Cloud* cloud;
    Celeste_Pico8_Classic_ClassicObject* classicObject;
    Celeste_Pico8_Classic_ClassicObject* classicObject2;
    Celeste_Pico8_Classic_Particle* particle;
    Celeste_Pico8_Classic_DeadParticle* deadParticle;
    Celeste_Pico8_Classic_ClassicObject* object;
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    System_Collections_Generic_List_Classic_Cloud_* stack0_7__;
    Celeste_Pico8_Classic_Cloud* stack0_9__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_10__;
    Celeste_Pico8_Classic_ClassicObject* stack0_11__;
    Celeste_Pico8_Classic_platform* stack0_12__;
    Celeste_Pico8_Classic_big_chest* stack0_13__;
    System_Collections_Generic_List_Classic_Particle_* stack0_15__;
    Celeste_Pico8_Classic_Particle* stack0_17__;
    System_Collections_Generic_List_Classic_DeadParticle_* stack0_18__;
    Celeste_Pico8_Classic_DeadParticle* stack0_19__;
    Celeste_Pico8_Classic_player* stack0_22__;
    Celeste_Pico8_Classic* stack1_2__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack1_4__;
    Celeste_Pico8_Classic_Cloud* stack1_5__;
    Celeste_Pico8_Classic_ClassicObject* stack1_6__;
    Celeste_Pico8_Emulator* stack1_7__;
    Celeste_Pico8_Classic_Particle* stack1_8__;
    System_String* stack1_9__;
    Celeste_Pico8_Classic_DeadParticle* stack1_10__;
    Celeste_Pico8_Classic* stack2_2__;
    Celeste_Pico8_Classic_Cloud* stack2_4__;
    Celeste_Pico8_Classic_Particle* stack2_5__;
    Celeste_Pico8_Emulator* stack2_6__;
    Celeste_Pico8_Classic_DeadParticle* stack2_7__;
    Celeste_Pico8_Classic_Cloud* stack3_2__;
    Celeste_Pico8_Classic_Particle* stack3_3__;
    Celeste_Pico8_Classic_DeadParticle* stack3_4__;
    Celeste_Pico8_Classic* stack3_5__;
    Celeste_Pico8_Emulator* stack3_6__;
    Celeste_Pico8_Classic_Cloud* stack4_2__;
    Celeste_Pico8_Classic_Particle* stack4_3__;
    Celeste_Pico8_Classic_DeadParticle* stack4_4__;
    Celeste_Pico8_Classic_ClassicObject* stack4_5__;
    Celeste_Pico8_Classic* stack5_2__;
    Celeste_Pico8_Classic_Particle* stack5_4__;
    Celeste_Pico8_Classic_DeadParticle* stack5_5__;
    Celeste_Pico8_Classic_Cloud* stack6_1__;
    Celeste_Pico8_Classic_DeadParticle* stack6_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Classic_Cloud__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE local10___type__;
    const System_Collections_Generic_List_Classic_Particle__Enumerator* local10___value_ptr__;
    const IL2C_RUNTIME_TYPE local14___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* local14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Classic_Cloud__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_Classic_Particle__Enumerator* stack0_16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_21___type__;
    const System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_21___value_ptr__;
} Celeste_Pico8_Classic_Draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_Draw(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num2 = 0;
    volatile int32_t tx = 0;
    volatile int32_t num = 0;
    volatile System_Collections_Generic_List_Classic_Cloud__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile System_Collections_Generic_List_Classic_Particle__Enumerator local10__;
    memset((void*)&local10__, 0x00, sizeof local10__);
    volatile int32_t num3 = 0;
    volatile System_Collections_Generic_List_Classic_ClassicObject__Enumerator local14__;
    memset((void*)&local14__, 0x00, sizeof local14__);
    volatile float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    System_Collections_Generic_List_Classic_Cloud__Enumerator* stack0_4__;
    System_Collections_Generic_List_Classic_Particle__Enumerator* stack0_5__;
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator* stack0_6__;
    System_Collections_Generic_List_Classic_Cloud__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    float stack0_14__;
    System_Collections_Generic_List_Classic_Particle__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    untyped_ptr stack0_20__;
    System_Collections_Generic_List_Classic_ClassicObject__Enumerator stack0_21__;
    memset(&stack0_21__, 0, sizeof stack0_21__);
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Point* stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Point* stack2_3__;
    Microsoft_Xna_Framework_Vector2* stack2_8__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    float stack5_1__;
    bool stack5_3__;
    int32_t stack6_0__;
    float stack6_2__;
    int32_t stack7_0__;
    float stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_Draw_EXECUTION_FRAME__ frame__ =
        { NULL, 47, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Classic_Cloud__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_Particle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_Cloud__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_Particle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_ClassicObject__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.local10___value_ptr__ = &local10__;
    frame__.local14___value_ptr__ = &local14__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    frame__.stack0_21___value_ptr__ = &stack0_21__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    Celeste_Pico8_Emulator_pal(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->start_game;
    if (stack0_2__ == false) goto IL_009e;
    stack0_3__ = 10;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->start_game_flash;
    stack1_0__ = 10;
    if (stack0_3__ > stack1_0__) goto IL_003b;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->start_game_flash;
    stack1_0__ = 5;
    if (stack0_3__ > stack1_0__) goto IL_0037;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->start_game_flash;
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_3__ > (int32_t)stack1_0__;
    goto IL_0038;
IL_0037:
    stack0_3__ = 2;
IL_0038:
    num = stack0_3__;
    goto IL_0049;
IL_003b:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->frames;
    stack1_0__ = 10;
    stack0_3__ = stack0_3__ % stack1_0__;
    stack1_0__ = 5;
    if (stack0_3__ >= stack1_0__) goto IL_0049;
    stack0_3__ = 7;
    num = stack0_3__;
IL_0049:
    stack0_3__ = num;
    stack1_0__ = 10;
    if (stack0_3__ >= stack1_0__) goto IL_009e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 6;
    stack2_0__ = num;
    Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 12;
    stack2_0__ = num;
    Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 13;
    stack2_0__ = num;
    Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 5;
    stack2_0__ = num;
    Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 1;
    stack2_0__ = num;
    Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 7;
    stack2_0__ = num;
    Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
IL_009e:
    stack0_3__ = 0;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->flash_bg;
    if (stack0_2__ == false) goto IL_00b3;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->frames;
    stack1_0__ = 5;
    stack0_3__ = stack0_3__ / stack1_0__;
    num2 = stack0_3__;
    goto IL_00bd;
IL_00b3:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->new_bg;
    if (stack0_2__ == false) goto IL_00bd;
    stack0_3__ = 2;
    num2 = stack0_3__;
IL_00bd:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = 0.0f;
    stack2_1__ = 0.0f;
    stack3_0__ = 128.0f;
    stack4_0__ = 128.0f;
    stack5_0__ = num2;
    stack5_1__ = (float)stack5_0__;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Pico8_Classic_is_title(frame__.stack0_0__);
    if (stack0_2__ != false) goto IL_01cb;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->clouds;
    stack0_8__ = System_Collections_Generic_List_Classic_Cloud__GetEnumerator(frame__.stack0_7__);
    local4__ = stack0_8__;
    il2c_try(nest0, Celeste_Pico8_Classic_Draw_ExceptionFilter0__)
    {
        goto IL_01af;
    IL_00fb:
        stack0_4__ = &local4__;
        frame__.stack0_9__ = System_Collections_Generic_List_Classic_Cloud__Enumerator_get_Current(stack0_4__);
        frame__.cloud = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.cloud;
        frame__.stack1_5__ = frame__.stack0_9__;
        stack1_1__ = frame__.stack1_5__->x;
        frame__.stack2_4__ = frame__.cloud;
        stack2_1__ = frame__.stack2_4__->spd;
        stack1_1__ = stack1_1__ + stack2_1__;
        frame__.stack0_9__->x = stack1_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->E;
        frame__.stack1_5__ = frame__.cloud;
        stack1_1__ = frame__.stack1_5__->x;
        frame__.stack2_4__ = frame__.cloud;
        stack2_1__ = frame__.stack2_4__->y;
        frame__.stack3_2__ = frame__.cloud;
        stack3_0__ = frame__.stack3_2__->x;
        frame__.stack4_2__ = frame__.cloud;
        stack4_0__ = frame__.stack4_2__->w;
        stack3_0__ = stack3_0__ + stack4_0__;
        frame__.stack4_2__ = frame__.cloud;
        stack4_0__ = frame__.stack4_2__->y;
        stack5_1__ = 4.0f;
        stack4_0__ = stack4_0__ + stack5_1__;
        stack5_1__ = 1.0f;
        frame__.stack6_1__ = frame__.cloud;
        stack6_2__ = frame__.stack6_1__->w;
        stack7_1__ = 64.0f;
        stack6_2__ = stack6_2__ / stack7_1__;
        stack5_1__ = stack5_1__ - stack6_2__;
        stack6_2__ = 12.0f;
        stack5_1__ = stack5_1__ * stack6_2__;
        stack4_0__ = stack4_0__ + stack5_1__;
        frame__.stack5_2__ = this__;
        stack5_3__ = frame__.stack5_2__->new_bg;
        if (stack5_3__ == false) goto IL_016f;
        stack5_0__ = 14;
        goto IL_0170;
    IL_016f:
        stack5_0__ = 1;
    IL_0170:
        stack5_1__ = (float)stack5_0__;
        Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
        frame__.stack0_9__ = frame__.cloud;
        stack0_14__ = frame__.stack0_9__->x;
        stack1_1__ = 128.0f;
        if (!(stack0_14__ > stack1_1__)) goto IL_01af;
        frame__.stack0_9__ = frame__.cloud;
        stack1_1__ = 0.0f;
        frame__.stack2_4__ = frame__.cloud;
        stack2_1__ = frame__.stack2_4__->w;
        stack1_1__ = stack1_1__ - stack2_1__;
        frame__.stack0_9__->x = stack1_1__;
        frame__.stack0_9__ = frame__.cloud;
        frame__.stack1_2__ = this__;
        frame__.stack1_7__ = frame__.stack1_2__->E;
        stack2_1__ = 120.0f;
        stack1_1__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack1_7__, stack2_1__);
        frame__.stack0_9__->y = stack1_1__;
    IL_01af:
        stack0_4__ = &local4__;
        stack0_2__ = System_Collections_Generic_List_Classic_Cloud__Enumerator_MoveNext(stack0_4__);
        if (stack0_2__ != false) goto IL_00fb;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_Classic_Cloud__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01cb);
    }
    il2c_end_try(nest0);
IL_01cb:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->room;
    stack1_0__ = stack1_3__->X;
    stack2_0__ = 16;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->room;
    stack2_0__ = stack2_3__->Y;
    stack3_1__ = 16;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack3_1__ = 0;
    stack4_1__ = 0;
    stack5_0__ = 16;
    stack6_0__ = 16;
    stack7_0__ = 2;
    Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_1__, stack4_1__, stack5_0__, stack6_0__, stack7_0__);
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0231;
IL_01fe:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->objects;
    stack1_0__ = i;
    frame__.stack0_11__ = System_Collections_Generic_List_Classic_ClassicObject__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.classicObject = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.classicObject;
    if (frame__.stack0_11__ == NULL) goto IL_022b;
    frame__.stack0_11__ = frame__.classicObject;
    frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_Pico8_Classic_platform);
    if (frame__.stack0_12__ != NULL) goto IL_0223;
    frame__.stack0_11__ = frame__.classicObject;
    frame__.stack0_13__ = il2c_isinst(frame__.stack0_11__, Celeste_Pico8_Classic_big_chest);
    if (frame__.stack0_13__ == NULL) goto IL_022b;
IL_0223:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.classicObject;
    Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_0__, frame__.stack1_6__);
IL_022b:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0231:
    stack0_3__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->objects;
    stack1_0__ = System_Collections_Generic_List_Classic_ClassicObject__get_Count(frame__.stack1_4__);
    if (stack0_3__ < stack1_0__) goto IL_01fe;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Pico8_Classic_is_title(frame__.stack0_0__);
    if (stack0_2__ != false) goto IL_024b;
    stack0_3__ = 0;
    goto IL_024d;
IL_024b:
    stack0_3__ = -4;
IL_024d:
    tx = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->room;
    stack1_0__ = stack1_3__->X;
    stack2_0__ = 16;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->room;
    stack2_0__ = stack2_3__->Y;
    stack3_1__ = 16;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack3_1__ = tx;
    stack4_1__ = 0;
    stack5_0__ = 16;
    stack6_0__ = 16;
    stack7_0__ = 1;
    Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_1__, stack4_1__, stack5_0__, stack6_0__, stack7_0__);
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_02b4;
IL_0281:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->objects;
    stack1_0__ = j;
    frame__.stack0_11__ = System_Collections_Generic_List_Classic_ClassicObject__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.classicObject2 = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.classicObject2;
    if (frame__.stack0_11__ == NULL) goto IL_02ae;
    frame__.stack0_11__ = frame__.classicObject2;
    frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_Pico8_Classic_platform);
    if (frame__.stack0_12__ != NULL) goto IL_02ae;
    frame__.stack0_11__ = frame__.classicObject2;
    frame__.stack0_13__ = il2c_isinst(frame__.stack0_11__, Celeste_Pico8_Classic_big_chest);
    if (frame__.stack0_13__ != NULL) goto IL_02ae;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.classicObject2;
    Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_0__, frame__.stack1_6__);
IL_02ae:
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_02b4:
    stack0_3__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->objects;
    stack1_0__ = System_Collections_Generic_List_Classic_ClassicObject__get_Count(frame__.stack1_4__);
    if (stack0_3__ < stack1_0__) goto IL_0281;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_2__ = this__;
    stack1_3__ = &frame__.stack1_2__->room;
    stack1_0__ = stack1_3__->X;
    stack2_0__ = 16;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->room;
    stack2_0__ = stack2_3__->Y;
    stack3_1__ = 16;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack3_1__ = 0;
    stack4_1__ = 0;
    stack5_0__ = 16;
    stack6_0__ = 16;
    stack7_0__ = 3;
    Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_1__, stack4_1__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack0_16__ = System_Collections_Generic_List_Classic_Particle__GetEnumerator(frame__.stack0_15__);
    local10__ = stack0_16__;
    il2c_try(nest0, Celeste_Pico8_Classic_Draw_ExceptionFilter1__)
    {
        goto IL_03de;
    IL_0303:
        stack0_5__ = &local10__;
        frame__.stack0_17__ = System_Collections_Generic_List_Classic_Particle__Enumerator_get_Current(stack0_5__);
        frame__.particle = frame__.stack0_17__;
        frame__.stack0_17__ = frame__.particle;
        frame__.stack1_8__ = frame__.stack0_17__;
        stack1_1__ = frame__.stack1_8__->x;
        frame__.stack2_5__ = frame__.particle;
        stack2_1__ = frame__.stack2_5__->spd;
        stack1_1__ = stack1_1__ + stack2_1__;
        frame__.stack0_17__->x = stack1_1__;
        frame__.stack0_17__ = frame__.particle;
        frame__.stack1_8__ = frame__.stack0_17__;
        stack1_1__ = frame__.stack1_8__->y;
        frame__.stack2_2__ = this__;
        frame__.stack2_6__ = frame__.stack2_2__->E;
        frame__.stack3_3__ = frame__.particle;
        stack3_0__ = frame__.stack3_3__->off;
        stack2_1__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack2_6__, stack3_0__);
        stack1_1__ = stack1_1__ + stack2_1__;
        frame__.stack0_17__->y = stack1_1__;
        frame__.stack0_17__ = frame__.particle;
        frame__.stack1_8__ = frame__.stack0_17__;
        stack1_1__ = frame__.stack1_8__->off;
        frame__.stack2_2__ = this__;
        frame__.stack2_6__ = frame__.stack2_2__->E;
        stack3_0__ = 0.05f;
        frame__.stack4_3__ = frame__.particle;
        stack4_0__ = frame__.stack4_3__->spd;
        stack5_1__ = 32.0f;
        stack4_0__ = stack4_0__ / stack5_1__;
        stack2_1__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack2_6__, stack3_0__, stack4_0__);
        stack1_1__ = stack1_1__ + stack2_1__;
        frame__.stack0_17__->off = stack1_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->E;
        frame__.stack1_8__ = frame__.particle;
        stack1_1__ = frame__.stack1_8__->x;
        frame__.stack2_5__ = frame__.particle;
        stack2_1__ = frame__.stack2_5__->y;
        frame__.stack3_3__ = frame__.particle;
        stack3_0__ = frame__.stack3_3__->x;
        frame__.stack4_3__ = frame__.particle;
        stack4_1__ = frame__.stack4_3__->s;
        stack4_0__ = (float)stack4_1__;
        stack3_0__ = stack3_0__ + stack4_0__;
        frame__.stack4_3__ = frame__.particle;
        stack4_0__ = frame__.stack4_3__->y;
        frame__.stack5_4__ = frame__.particle;
        stack5_0__ = frame__.stack5_4__->s;
        stack5_1__ = (float)stack5_0__;
        stack4_0__ = stack4_0__ + stack5_1__;
        frame__.stack5_4__ = frame__.particle;
        stack5_0__ = frame__.stack5_4__->c;
        stack5_1__ = (float)stack5_0__;
        Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
        frame__.stack0_17__ = frame__.particle;
        stack0_14__ = frame__.stack0_17__->x;
        stack1_1__ = 132.0f;
        if (!(stack0_14__ > stack1_1__)) goto IL_03de;
        frame__.stack0_17__ = frame__.particle;
        stack1_1__ = -4.0f;
        frame__.stack0_17__->x = stack1_1__;
        frame__.stack0_17__ = frame__.particle;
        frame__.stack1_2__ = this__;
        frame__.stack1_7__ = frame__.stack1_2__->E;
        stack2_1__ = 128.0f;
        stack1_1__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack1_7__, stack2_1__);
        frame__.stack0_17__->y = stack1_1__;
    IL_03de:
        stack0_5__ = &local10__;
        stack0_2__ = System_Collections_Generic_List_Classic_Particle__Enumerator_MoveNext(stack0_5__);
        if (stack0_2__ != false) goto IL_0303;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local10__;
        System_Collections_Generic_List_Classic_Particle__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_03fa);
    }
    il2c_end_try(nest0);
IL_03fa:
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->dead_particles;
    stack0_3__ = System_Collections_Generic_List_Classic_DeadParticle__get_Count(frame__.stack0_18__);
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ - stack1_0__;
    num3 = stack0_3__;
    goto IL_04dd;
IL_040e:
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->dead_particles;
    stack1_0__ = num3;
    frame__.stack0_19__ = System_Collections_Generic_List_Classic_DeadParticle__get_Item__System_Int32(frame__.stack0_18__, stack1_0__);
    frame__.deadParticle = frame__.stack0_19__;
    frame__.stack0_19__ = frame__.deadParticle;
    frame__.stack1_10__ = frame__.stack0_19__;
    stack1_1__ = frame__.stack1_10__->x;
    frame__.stack2_7__ = frame__.deadParticle;
    stack2_8__ = &frame__.stack2_7__->spd;
    stack2_1__ = stack2_8__->X;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_19__->x = stack1_1__;
    frame__.stack0_19__ = frame__.deadParticle;
    frame__.stack1_10__ = frame__.stack0_19__;
    stack1_1__ = frame__.stack1_10__->y;
    frame__.stack2_7__ = frame__.deadParticle;
    stack2_8__ = &frame__.stack2_7__->spd;
    stack2_1__ = stack2_8__->Y;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_19__->y = stack1_1__;
    frame__.stack0_19__ = frame__.deadParticle;
    frame__.stack1_10__ = frame__.stack0_19__;
    stack1_0__ = frame__.stack1_10__->t;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_19__->t = stack1_0__;
    frame__.stack0_19__ = frame__.deadParticle;
    stack0_3__ = frame__.stack0_19__->t;
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_0477;
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->dead_particles;
    stack1_0__ = num3;
    System_Collections_Generic_List_Classic_DeadParticle__RemoveAt__System_Int32(frame__.stack0_18__, stack1_0__);
IL_0477:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_10__ = frame__.deadParticle;
    stack1_1__ = frame__.stack1_10__->x;
    frame__.stack2_7__ = frame__.deadParticle;
    stack2_0__ = frame__.stack2_7__->t;
    stack3_1__ = 5;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_7__ = frame__.deadParticle;
    stack2_1__ = frame__.stack2_7__->y;
    frame__.stack3_4__ = frame__.deadParticle;
    stack3_1__ = frame__.stack3_4__->t;
    stack4_1__ = 5;
    stack3_1__ = stack3_1__ / stack4_1__;
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_4__ = frame__.deadParticle;
    stack3_0__ = frame__.stack3_4__->x;
    frame__.stack4_4__ = frame__.deadParticle;
    stack4_1__ = frame__.stack4_4__->t;
    stack5_0__ = 5;
    stack4_1__ = stack4_1__ / stack5_0__;
    stack4_0__ = (float)stack4_1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    frame__.stack4_4__ = frame__.deadParticle;
    stack4_0__ = frame__.stack4_4__->y;
    frame__.stack5_5__ = frame__.deadParticle;
    stack5_0__ = frame__.stack5_5__->t;
    stack6_0__ = 5;
    stack5_0__ = stack5_0__ / stack6_0__;
    stack5_1__ = (float)stack5_0__;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack5_0__ = 14;
    frame__.stack6_3__ = frame__.deadParticle;
    stack6_0__ = frame__.stack6_3__->t;
    stack7_0__ = 2;
    stack6_0__ = stack6_0__ % stack7_0__;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack5_1__ = (float)stack5_0__;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
    stack0_3__ = num3;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ - stack1_0__;
    num3 = stack0_3__;
IL_04dd:
    stack0_3__ = num3;
    stack1_0__ = 0;
    if (stack0_3__ >= stack1_0__) goto IL_040e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = -5.0f;
    stack2_1__ = -5.0f;
    stack3_0__ = -1.0f;
    stack4_0__ = 133.0f;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = -5.0f;
    stack2_1__ = -5.0f;
    stack3_0__ = 133.0f;
    stack4_0__ = -1.0f;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = -5.0f;
    stack2_1__ = 128.0f;
    stack3_0__ = 133.0f;
    stack4_0__ = 133.0f;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = 128.0f;
    stack2_1__ = -5.0f;
    stack3_0__ = 133.0f;
    stack4_0__ = 133.0f;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Pico8_Classic_is_title(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_059c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_9__ = Scan_string5669__;
    stack2_1__ = 42.0f;
    stack3_0__ = 96.0f;
    stack4_0__ = 5.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_1__, frame__.stack1_9__, stack2_1__, stack3_0__, stack4_0__);
IL_059c:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Pico8_Classic_level_index(frame__.stack0_0__);
    stack1_0__ = 30;
    if (stack0_3__ == stack1_0__) goto IL_05a7;
    il2c_return_unlink(&frame__);
IL_05a7:
    stack0_20__ = NULL;
    frame__.classicObject3 = (Celeste_Pico8_Classic_ClassicObject*)stack0_20__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->objects;
    stack0_21__ = System_Collections_Generic_List_Classic_ClassicObject__GetEnumerator(frame__.stack0_10__);
    local14__ = stack0_21__;
    il2c_try(nest0, Celeste_Pico8_Classic_Draw_ExceptionFilter2__)
    {
        goto IL_05cf;
    IL_05b8:
        stack0_6__ = &local14__;
        frame__.stack0_11__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_get_Current(stack0_6__);
        frame__.object = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.object;
        frame__.stack0_22__ = il2c_isinst(frame__.stack0_11__, Celeste_Pico8_Classic_player);
        if (frame__.stack0_22__ == NULL) goto IL_05cf;
        frame__.stack0_11__ = frame__.object;
        frame__.classicObject3 = frame__.stack0_11__;
        il2c_leave(nest0, 2);
    IL_05cf:
        stack0_6__ = &local14__;
        stack0_2__ = System_Collections_Generic_List_Classic_ClassicObject__Enumerator_MoveNext(stack0_6__);
        if (stack0_2__ != false) goto IL_05b8;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local14__;
        System_Collections_Generic_List_Classic_ClassicObject__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_05e8);
    }
    il2c_end_try(nest0);
IL_05e8:
    frame__.stack0_11__ = frame__.classicObject3;
    if (frame__.stack0_11__ == NULL) goto IL_0668;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = 24.0f;
    stack2_1__ = 40.0f;
    frame__.stack3_5__ = this__;
    frame__.stack3_6__ = frame__.stack3_5__->E;
    frame__.stack4_5__ = frame__.classicObject3;
    stack4_0__ = frame__.stack4_5__->x;
    stack5_1__ = 4.0f;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack5_1__ = 64.0f;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_0__ = Celeste_Pico8_Emulator_abs__System_Single(frame__.stack3_6__, stack4_0__);
    stack2_1__ = stack2_1__ - stack3_0__;
    stack0_14__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__);
    num4 = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = 0.0f;
    stack2_1__ = 0.0f;
    stack3_0__ = num4;
    stack4_0__ = 128.0f;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_1__ = 128.0f;
    stack2_1__ = num4;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 0.0f;
    stack3_0__ = 128.0f;
    stack4_0__ = 128.0f;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__);
IL_0668:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.draw_object(Celeste.Pico8.Classic.ClassicObject)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
} Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_draw_object__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_0__->vptr0__->draw(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.draw_time(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_2__;
    Celeste_Pico8_Classic* stack1_1__;
    il2c_arraytype(System_String)* stack1_3__;
    System_String* stack1_4__;
    il2c_arraytype(System_String)* stack2_2__;
    System_String* stack4_2__;
} Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t* stack4_3__;
    int32_t stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->seconds;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->minutes;
    stack1_0__ = 60;
    stack0_1__ = stack0_1__ % stack1_0__;
    num2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->minutes;
    stack2_0__ = 60;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_2__ = (float)stack1_0__;
    stack0_1__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack0_2__, stack1_2__);
    num3 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_0__ = x;
    stack1_2__ = (float)stack1_0__;
    stack2_0__ = y;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = x;
    stack4_0__ = 32;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = y;
    stack5_0__ = 6;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__, stack3_1__, stack4_1__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_0__ = 8;
    frame__.stack1_3__ = il2c_new_array(System_String, stack1_0__);
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 0;
    stack4_0__ = num3;
    stack5_0__ = 10;
    if (stack4_0__ < stack5_0__) goto IL_005e;
    frame__.stack4_2__ = Scan_string18__;
    goto IL_0063;
IL_005e:
    frame__.stack4_2__ = Scan_string46__;
IL_0063:
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 1;
    stack4_3__ = &num3;
    frame__.stack4_2__ = System_Int32_ToString(stack4_3__);
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 2;
    frame__.stack4_2__ = Scan_string61__;
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 3;
    stack4_0__ = num2;
    stack5_0__ = 10;
    if (stack4_0__ < stack5_0__) goto IL_0084;
    frame__.stack4_2__ = Scan_string18__;
    goto IL_0089;
IL_0084:
    frame__.stack4_2__ = Scan_string46__;
IL_0089:
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 4;
    stack4_3__ = &num2;
    frame__.stack4_2__ = System_Int32_ToString(stack4_3__);
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 5;
    frame__.stack4_2__ = Scan_string61__;
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 6;
    stack4_0__ = num;
    stack5_0__ = 10;
    if (stack4_0__ < stack5_0__) goto IL_00aa;
    frame__.stack4_2__ = Scan_string18__;
    goto IL_00af;
IL_00aa:
    frame__.stack4_2__ = Scan_string46__;
IL_00af:
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack2_2__ = frame__.stack1_3__;
    stack3_0__ = 7;
    stack4_3__ = &num;
    frame__.stack4_2__ = System_Int32_ToString(stack4_3__);
    il2c_array_item(frame__.stack2_2__, System_String*, stack3_0__) = frame__.stack4_2__;
    frame__.stack1_4__ = System_String_Concat__System_Array__System_String(frame__.stack1_3__);
    stack2_0__ = x;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = y;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_1__ = 7.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_2__, frame__.stack1_4__, stack2_1__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.clamp(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_clamp__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_clamp__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Classic_clamp__System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float val, float a, float b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    float stack1_0__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_clamp__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = a;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    stack3_0__ = b;
    stack4_0__ = val;
    stack2_2__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack0_2__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.appr(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_1__;
    Celeste_Pico8_Emulator* stack0_2__;
} Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float val, float target, float amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = val;
    stack1_0__ = target;
    if (stack0_0__ > stack1_0__) goto IL_0014;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->E;
    stack1_0__ = val;
    stack2_0__ = amount;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = target;
    stack0_0__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0014:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->E;
    stack1_0__ = val;
    stack2_0__ = amount;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = target;
    stack0_0__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.sign(System.Single)

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Classic_sign__System_Single(Celeste_Pico8_Classic* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    stack1_0__ = 0.0f;
    if (stack0_0__ > stack1_0__) goto IL_0014;
    stack0_0__ = v;
    stack1_0__ = 0.0f;
    if (stack0_0__ < stack1_0__) goto IL_0012;
    stack0_1__ = 0;
    il2c_return_with_value(stack0_1__);
IL_0012:
    stack0_1__ = -1;
    il2c_return_with_value(stack0_1__);
IL_0014:
    stack0_1__ = 1;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.maybe()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_maybe_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
} Celeste_Pico8_Classic_maybe_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_maybe(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_maybe_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 1.0f;
    stack0_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 0.5f;
    stack0_3__ = ((float)stack0_2__ < (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.solid_at(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_solid_at__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
} Celeste_Pico8_Classic_solid_at__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_solid_at__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, float w, float h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_solid_at__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = w;
    stack4_0__ = h;
    stack5_0__ = 0;
    stack0_1__ = Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.ice_at(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_ice_at__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
} Celeste_Pico8_Classic_ice_at__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_ice_at__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, float w, float h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_ice_at__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack2_0__ = y;
    stack3_0__ = w;
    stack4_0__ = h;
    stack5_0__ = 4;
    stack0_1__ = Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.tile_flag_at(System.Single,System.Single,System.Single,System.Single,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic* stack1_1__;
    Celeste_Pico8_Emulator* stack1_2__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32(Celeste_Pico8_Classic* this__, float x, float y, float w, float h, int32_t flag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    bool stack0_4__;
    float stack1_0__;
    int32_t stack1_3__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_tile_flag_at__System_Single_System_Single_System_Single_System_Single_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    stack3_0__ = x;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_2__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack2_1__, stack3_0__);
    stack2_3__ = (float)stack2_2__;
    stack0_2__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    stack0_3__ = (int32_t)stack0_2__;
    i = stack0_3__;
    goto IL_0093;
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    stack3_0__ = y;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_2__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack2_1__, stack3_0__);
    stack2_3__ = (float)stack2_2__;
    stack0_2__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    stack0_3__ = (int32_t)stack0_2__;
    j = stack0_3__;
    goto IL_006b;
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_1__ = this__;
    stack2_2__ = i;
    stack3_1__ = j;
    stack1_3__ = Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack2_2__ = flag;
    stack0_4__ = Celeste_Pico8_Emulator_fget__System_Int32_System_Int32(frame__.stack0_1__, stack1_3__, stack2_2__);
    if (stack0_4__ == false) goto IL_0067;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0067:
    stack0_3__ = j;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    j = stack0_3__;
IL_006b:
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->E;
    stack2_3__ = 15.0f;
    stack3_0__ = y;
    stack4_0__ = h;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = 1.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_0__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack1_2__, stack2_3__, stack3_0__);
    if (stack0_2__ <= stack1_0__) goto IL_004e;
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0093:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->E;
    stack2_3__ = 15.0f;
    stack3_0__ = x;
    stack4_0__ = w;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = 1.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_0__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack1_2__, stack2_3__, stack3_0__);
    if (stack0_2__ <= stack1_0__) goto IL_0027;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.tile_at(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic* stack2_1__;
} Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32(Celeste_Pico8_Classic* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Point* stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Point* stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->room;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 16;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack2_0__ = x;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->room;
    stack2_0__ = stack2_2__->Y;
    stack3_0__ = 16;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = y;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_2__ = Celeste_Pico8_Emulator_mget__System_Int32_System_Int32(frame__.stack0_1__, stack1_2__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.spikes_at(System.Single,System.Single,System.Int32,System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_spikes_at__System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic* stack1_1__;
    Celeste_Pico8_Emulator* stack1_2__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_spikes_at__System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Classic_spikes_at__System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single(Celeste_Pico8_Classic* this__, float x, float y, int32_t w, int32_t h, float xspd, float yspd)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    double stack0_4__;
    float stack1_0__;
    int32_t stack1_3__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_spikes_at__System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    stack3_0__ = x;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_2__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack2_1__, stack3_0__);
    stack2_3__ = (float)stack2_2__;
    stack0_2__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    stack0_3__ = (int32_t)stack0_2__;
    i = stack0_3__;
    goto IL_014f;
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    stack3_0__ = y;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_2__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack2_1__, stack3_0__);
    stack2_3__ = (float)stack2_2__;
    stack0_2__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    stack0_3__ = (int32_t)stack0_2__;
    j = stack0_3__;
    goto IL_0123;
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_3__ = i;
    stack2_2__ = j;
    stack0_3__ = Celeste_Pico8_Classic_tile_at__System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_2__);
    num = stack0_3__;
    stack0_3__ = num;
    stack1_3__ = 17;
    if (stack0_3__ != stack1_3__) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = y;
    stack2_2__ = h;
    stack2_3__ = (float)stack2_2__;
    stack1_0__ = stack1_0__ + stack2_3__;
    stack2_3__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_3__;
    stack2_3__ = 8.0f;
    stack0_2__ = Celeste_Pico8_Emulator_mod__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    stack1_0__ = 6.0f;
    if (stack0_2__ >= stack1_0__) goto IL_0091;
    stack0_2__ = y;
    stack1_3__ = h;
    stack1_0__ = (float)stack1_3__;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_3__ = j;
    stack2_2__ = 8;
    stack1_3__ = stack1_3__ * stack2_2__;
    stack2_2__ = 8;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack1_0__ = (float)stack1_3__;
    if (stack0_2__ != stack1_0__) goto IL_009c;
IL_0091:
    stack0_2__ = yspd;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ >= stack1_0__)) goto IL_009c;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_009c:
    stack0_3__ = num;
    stack1_3__ = 27;
    if (stack0_3__ != stack1_3__) goto IL_00c4;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = y;
    stack2_3__ = 8.0f;
    stack0_2__ = Celeste_Pico8_Emulator_mod__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    stack1_0__ = 2.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_00c4;
    stack0_2__ = yspd;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_00c4;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00c4:
    stack0_3__ = num;
    stack1_3__ = 43;
    if (stack0_3__ != stack1_3__) goto IL_00ec;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = x;
    stack2_3__ = 8.0f;
    stack0_2__ = Celeste_Pico8_Emulator_mod__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    stack1_0__ = 2.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_00ec;
    stack0_2__ = xspd;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_00ec;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00ec:
    stack0_3__ = num;
    stack1_3__ = 59;
    if (stack0_3__ != stack1_3__) goto IL_011f;
    stack0_2__ = x;
    stack1_3__ = w;
    stack1_0__ = (float)stack1_3__;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_0__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_0__;
    stack1_0__ = 8.0f;
    stack0_4__ = il2c_fmod(stack0_2__, stack1_0__);
    stack1_0__ = 6.0f;
    if (stack0_4__ >= stack1_0__) goto IL_0114;
    stack0_2__ = x;
    stack1_3__ = w;
    stack1_0__ = (float)stack1_3__;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_3__ = i;
    stack2_2__ = 8;
    stack1_3__ = stack1_3__ * stack2_2__;
    stack2_2__ = 8;
    stack1_3__ = stack1_3__ + stack2_2__;
    stack1_0__ = (float)stack1_3__;
    if (stack0_2__ != stack1_0__) goto IL_011f;
IL_0114:
    stack0_2__ = xspd;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ >= stack1_0__)) goto IL_011f;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_011f:
    stack0_3__ = j;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    j = stack0_3__;
IL_0123:
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->E;
    stack2_3__ = 15.0f;
    stack3_0__ = y;
    stack4_1__ = h;
    stack4_0__ = (float)stack4_1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = 1.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_0__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack1_2__, stack2_3__, stack3_0__);
    if (stack0_2__ <= stack1_0__) goto IL_0054;
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_014f:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->E;
    stack2_3__ = 15.0f;
    stack3_0__ = x;
    stack4_1__ = w;
    stack4_0__ = (float)stack4_1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = 1.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_0__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack1_2__, stack2_3__, stack3_0__);
    if (stack0_2__ <= stack1_0__) goto IL_002a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
} Celeste_Pico8_Classic__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic__ctor(Celeste_Pico8_Classic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->k_right = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->k_up = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->k_down = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->k_jump = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->k_dash = stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+smoke)(Celeste.Pico8.Classic.smoke,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_smoke* stack0_4__;
    Celeste_Pico8_Classic_smoke* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_smoke* Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_smoke* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+platform)(Celeste.Pico8.Classic.platform,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_platform* stack0_4__;
    Celeste_Pico8_Classic_platform* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_platform* Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_platform* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_platform___Celeste_Pico8_Classic_platform_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+ClassicObject)(Celeste.Pico8.Classic.ClassicObject,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_ClassicObject* stack0_4__;
    Celeste_Pico8_Classic_ClassicObject* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_ClassicObject* Celeste_Pico8_Classic_init_object_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_ClassicObject* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+room_title)(Celeste.Pico8.Classic.room_title,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_room_title___Celeste_Pico8_Classic_room_title_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_room_title* stack0_4__;
    Celeste_Pico8_Classic_room_title* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_room_title___Celeste_Pico8_Classic_room_title_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_room_title* Celeste_Pico8_Classic_init_object_Classic_room_title___Celeste_Pico8_Classic_room_title_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_room_title* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_room_title___Celeste_Pico8_Classic_room_title_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+orb)(Celeste.Pico8.Classic.orb,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_orb___Celeste_Pico8_Classic_orb_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_orb* stack0_4__;
    Celeste_Pico8_Classic_orb* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_orb___Celeste_Pico8_Classic_orb_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_orb* Celeste_Pico8_Classic_init_object_Classic_orb___Celeste_Pico8_Classic_orb_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_orb* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_orb___Celeste_Pico8_Classic_orb_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+fruit)(Celeste.Pico8.Classic.fruit,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_fruit* stack0_4__;
    Celeste_Pico8_Classic_fruit* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_fruit* Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_fruit* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+lifeup)(Celeste.Pico8.Classic.lifeup,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_lifeup* stack0_4__;
    Celeste_Pico8_Classic_lifeup* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_lifeup* Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_lifeup* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.init_object(Classic+player)(Celeste.Pico8.Classic.player,System.Single,System.Single,System.Nullable(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_init_object_Classic_player___Celeste_Pico8_Classic_player_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic* stack0_0__;
    System_Collections_Generic_List_Classic_ClassicObject_* stack0_1__;
    Celeste_Pico8_Classic_player* stack0_4__;
    Celeste_Pico8_Classic_player* stack1_0__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
} Celeste_Pico8_Classic_init_object_Classic_player___Celeste_Pico8_Classic_player_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Pico8_Classic_player* Celeste_Pico8_Classic_init_object_Classic_player___Celeste_Pico8_Classic_player_System_Single_System_Single_System_Nullable_Int32_(Celeste_Pico8_Classic* this__, Celeste_Pico8_Classic_player* obj, float x, float y, System_Nullable_Int32_ tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Int32_* stack0_2__;
    bool stack0_3__;
    System_Nullable_Int32_* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_init_object_Classic_player___Celeste_Pico8_Classic_player_System_Single_System_Single_System_Nullable_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->objects;
    frame__.stack1_0__ = obj;
    System_Collections_Generic_List_Classic_ClassicObject__Add__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    stack0_2__ = &tile;
    stack0_3__ = System_Nullable_Int32__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_4__ = obj;
    stack1_1__ = &tile;
    stack1_2__ = System_Nullable_Int32__get_Value(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->spr = stack1_3__;
IL_0025:
    frame__.stack0_4__ = obj;
    stack1_3__ = x;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->x = stack1_3__;
    frame__.stack0_4__ = obj;
    stack1_3__ = y;
    stack1_2__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_2__;
    frame__.stack0_4__->y = stack1_3__;
    frame__.stack0_4__ = obj;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack0_4__->vptr0__->init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_4__ = obj;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic, "Celeste.Pico8.Classic", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic, E)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic, Microsoft_Xna_Framework_Point, room)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic, objects)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic, got_fruit)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic, clouds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic, dead_particles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.Cloud

extern /* public */ void Celeste_Pico8_Classic_Cloud__ctor(Celeste_Pico8_Classic_Cloud* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.Cloud

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.Cloud..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_Cloud__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_Cloud* stack0_0__;
} Celeste_Pico8_Classic_Cloud__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_Cloud__ctor(Celeste_Pico8_Classic_Cloud* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_Cloud__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_Cloud, "Celeste.Pico8.Classic+Cloud", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_Cloud), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.Particle

extern /* public */ void Celeste_Pico8_Classic_Particle__ctor(Celeste_Pico8_Classic_Particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.Particle

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.Particle..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_Particle__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_Particle* stack0_0__;
} Celeste_Pico8_Classic_Particle__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_Particle__ctor(Celeste_Pico8_Classic_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_Particle__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_Particle, "Celeste.Pico8.Classic+Particle", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_Particle), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.DeadParticle

extern /* public */ void Celeste_Pico8_Classic_DeadParticle__ctor(Celeste_Pico8_Classic_DeadParticle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.DeadParticle

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.DeadParticle..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_DeadParticle__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_DeadParticle* stack0_0__;
} Celeste_Pico8_Classic_DeadParticle__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_DeadParticle__ctor(Celeste_Pico8_Classic_DeadParticle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_DeadParticle__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_DeadParticle, "Celeste.Pico8.Classic+DeadParticle", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_DeadParticle), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic_DeadParticle, Microsoft_Xna_Framework_Vector2, spd)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.player

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.player.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_player_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_player* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->spr = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    stack1_2__ = frame__.stack1_0__->max_djump;
    frame__.stack0_0__->djump = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_1__ = 3;
    stack3_0__ = 6;
    stack4_0__ = 5;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack0_0__->hitbox = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.player.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* stack0_0__;
    Celeste_Pico8_Classic* stack0_1__;
    Celeste_Pico8_Emulator* stack0_3__;
    Celeste_Pico8_Classic_smoke* stack0_6__;
    Celeste_Pico8_Classic_player* stack1_0__;
    Celeste_Pico8_Classic* stack1_1__;
    Celeste_Pico8_Classic_smoke* stack1_4__;
    Celeste_Pico8_Emulator* stack1_5__;
    Celeste_Pico8_Classic_player* stack2_0__;
    Celeste_Pico8_Emulator* stack2_4__;
    Celeste_Pico8_Classic* stack2_6__;
    Celeste_Pico8_Classic_player* stack3_0__;
    Celeste_Pico8_Classic* stack3_4__;
    Celeste_Pico8_Emulator* stack3_6__;
    Celeste_Pico8_Classic_player* stack4_0__;
    Celeste_Pico8_Classic_player* stack5_0__;
    Celeste_Pico8_Classic_player* stack6_0__;
} Celeste_Pico8_Classic_player_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_update(Celeste_Pico8_Classic_player* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    bool flag = false;
    bool flag2 = false;
    bool flag3 = false;
    System_Nullable_Int32_ local4__;
    memset(&local4__, 0x00, sizeof local4__);
    int32_t num3 = 0;
    float amount = 0.0f;
    float amount2 = 0.0f;
    float target = 0.0f;
    float num4 = 0.0f;
    int32_t num6 = 0;
    float num7 = 0.0f;
    int32_t num5 = 0;
    int32_t num8 = 0;
    int32_t num9 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    int32_t stack1_2__;
    float stack1_3__;
    bool stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    double stack1_8__;
    float* stack1_9__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    bool stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    double stack2_8__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2* stack3_5__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;
    System_Nullable_Int32_* stack4_4__;
    System_Nullable_Int32_ stack4_5__;
    Microsoft_Xna_Framework_Vector2* stack4_6__;
    Microsoft_Xna_Framework_Vector2* stack5_1__;
    float stack5_2__;
    Microsoft_Xna_Framework_Vector2* stack6_1__;
    float stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_update_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack0_2__ = frame__.stack0_1__->pause_player;
    if (stack0_2__ == false) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_right;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ != false) goto IL_0044;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_left;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ != false) goto IL_0041;
    stack0_4__ = 0;
    goto IL_0045;
IL_0041:
    stack0_4__ = -1;
    goto IL_0045;
IL_0044:
    stack0_4__ = 1;
IL_0045:
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->x;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->hitbox;
    stack2_2__ = stack2_1__->X;
    stack2_3__ = (float)stack2_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->y;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->hitbox;
    stack3_2__ = stack3_1__->Y;
    stack3_3__ = (float)stack3_2__;
    stack2_3__ = stack2_3__ + stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->hitbox;
    stack3_2__ = stack3_1__->Width;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->hitbox;
    stack4_2__ = stack4_1__->Height;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->spd;
    stack5_2__ = stack5_1__->X;
    frame__.stack6_0__ = this__;
    stack6_1__ = &frame__.stack6_0__->spd;
    stack6_2__ = stack6_1__->Y;
    stack0_2__ = Celeste_Pico8_Classic_spikes_at__System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single(frame__.stack0_1__, stack1_3__, stack2_3__, stack3_2__, stack4_2__, stack5_2__, stack6_2__);
    if (stack0_2__ == false) goto IL_00b1;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player(frame__.stack0_1__, frame__.stack1_0__);
IL_00b1:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->y;
    stack1_3__ = 128.0f;
    if (!(stack0_5__ > stack1_3__)) goto IL_00ca;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_kill_player__Celeste_Pico8_Classic_player(frame__.stack0_1__, frame__.stack1_0__);
IL_00ca:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_2__ = 1;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    flag = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_2__ = 1;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    flag2 = stack0_2__;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_0114;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->was_on_ground;
    if (stack0_2__ != false) goto IL_0114;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_3__ = 4.0f;
    stack3_3__ = stack3_3__ + stack4_3__;
    stack4_4__ = &local4__;
    memset(stack4_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_5__ = local4__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__, stack4_5__);
IL_0114:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_jump;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ == false) goto IL_0137;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->p_jump;
    stack1_2__ = 0;
    stack0_4__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    goto IL_0138;
IL_0137:
    stack0_4__ = 0;
IL_0138:
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->E;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->G;
    stack3_2__ = frame__.stack3_4__->k_jump;
    stack2_5__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack2_4__, stack3_2__);
    frame__.stack1_0__->p_jump = stack2_5__;
    if (stack0_4__ == 0) goto IL_015f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 4;
    frame__.stack0_0__->jbuffer = stack1_2__;
    goto IL_0176;
IL_015f:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->jbuffer;
    stack1_2__ = 0;
    if (stack0_4__ <= stack1_2__) goto IL_0176;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->jbuffer;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack0_0__->jbuffer = stack1_2__;
IL_0176:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_dash;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ == false) goto IL_0199;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->p_dash;
    stack1_2__ = 0;
    stack0_4__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    goto IL_019a;
IL_0199:
    stack0_4__ = 0;
IL_019a:
    flag3 = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->E;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->G;
    stack2_2__ = frame__.stack2_6__->k_dash;
    stack1_6__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack1_5__, stack2_2__);
    frame__.stack0_0__->p_dash = stack1_6__;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_01f4;
    frame__.stack0_0__ = this__;
    stack1_2__ = 6;
    frame__.stack0_0__->grace = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->djump;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->max_djump;
    if (stack0_4__ >= stack1_2__) goto IL_020b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 54;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->max_djump;
    frame__.stack0_0__->djump = stack1_2__;
    goto IL_020b;
IL_01f4:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->grace;
    stack1_2__ = 0;
    if (stack0_4__ <= stack1_2__) goto IL_020b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->grace;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack0_0__->grace = stack1_2__;
IL_020b:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->dash_effect_time;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack0_0__->dash_effect_time = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->dash_time;
    stack1_2__ = 0;
    if (stack0_4__ <= stack1_2__) goto IL_02cd;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_4__ = &local4__;
    memset(stack4_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_5__ = local4__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__, stack4_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->dash_time;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack0_0__->dash_time = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    frame__.stack2_0__ = this__;
    stack2_7__ = &frame__.stack2_0__->spd;
    stack2_3__ = stack2_7__->X;
    frame__.stack3_0__ = this__;
    stack3_5__ = &frame__.stack3_0__->dash_target;
    stack3_3__ = stack3_5__->X;
    frame__.stack4_0__ = this__;
    stack4_6__ = &frame__.stack4_0__->dash_accel;
    stack4_3__ = stack4_6__->X;
    stack1_3__ = Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(frame__.stack1_1__, stack2_3__, stack3_3__, stack4_3__);
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    frame__.stack2_0__ = this__;
    stack2_7__ = &frame__.stack2_0__->spd;
    stack2_3__ = stack2_7__->Y;
    frame__.stack3_0__ = this__;
    stack3_5__ = &frame__.stack3_0__->dash_target;
    stack3_3__ = stack3_5__->Y;
    frame__.stack4_0__ = this__;
    stack4_6__ = &frame__.stack4_0__->dash_accel;
    stack4_3__ = stack4_6__->Y;
    stack1_3__ = Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(frame__.stack1_1__, stack2_3__, stack3_3__, stack4_3__);
    stack0_7__->Y = stack1_3__;
    goto IL_07fa;
IL_02cd:
    stack0_4__ = 1;
    num3 = stack0_4__;
    stack0_5__ = 0.6f;
    amount = stack0_5__;
    stack0_5__ = 0.15f;
    amount2 = stack0_5__;
    stack0_2__ = flag;
    if (stack0_2__ != false) goto IL_02ea;
    stack0_5__ = 0.4f;
    amount = stack0_5__;
    goto IL_030a;
IL_02ea:
    stack0_2__ = flag2;
    if (stack0_2__ == false) goto IL_030a;
    stack0_5__ = 0.05f;
    amount = stack0_5__;
    stack0_4__ = num;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->flipX;
    if (stack1_6__ == false) goto IL_0300;
    stack1_2__ = -1;
    goto IL_0301;
IL_0300:
    stack1_2__ = 1;
IL_0301:
    if (stack0_4__ != stack1_2__) goto IL_030a;
    stack0_5__ = 0.05f;
    amount = stack0_5__;
IL_030a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_7__ = &frame__.stack1_0__->spd;
    stack1_3__ = stack1_7__->X;
    stack0_5__ = Celeste_Pico8_Emulator_abs__System_Single(frame__.stack0_3__, stack1_3__);
    stack1_2__ = num3;
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_5__ > stack1_3__)) goto IL_0364;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    frame__.stack2_0__ = this__;
    stack2_7__ = &frame__.stack2_0__->spd;
    stack2_3__ = stack2_7__->X;
    frame__.stack3_0__ = this__;
    frame__.stack3_6__ = frame__.stack3_0__->E;
    frame__.stack4_0__ = this__;
    stack4_6__ = &frame__.stack4_0__->spd;
    stack4_3__ = stack4_6__->X;
    stack3_2__ = Celeste_Pico8_Emulator_sign__System_Single(frame__.stack3_6__, stack4_3__);
    stack4_2__ = num3;
    stack3_2__ = stack3_2__ * stack4_2__;
    stack3_3__ = (float)stack3_2__;
    stack4_3__ = amount2;
    stack1_3__ = Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(frame__.stack1_1__, stack2_3__, stack3_3__, stack4_3__);
    stack0_7__->X = stack1_3__;
    goto IL_038c;
IL_0364:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    frame__.stack2_0__ = this__;
    stack2_7__ = &frame__.stack2_0__->spd;
    stack2_3__ = stack2_7__->X;
    stack3_2__ = num;
    stack4_2__ = num3;
    stack3_2__ = stack3_2__ * stack4_2__;
    stack3_3__ = (float)stack3_2__;
    stack4_3__ = amount;
    stack1_3__ = Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(frame__.stack1_1__, stack2_3__, stack3_3__, stack4_3__);
    stack0_7__->X = stack1_3__;
IL_038c:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack0_5__ = stack0_7__->X;
    stack1_3__ = 0.0f;
    if (stack0_5__ == stack1_3__) goto IL_03b6;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_7__ = &frame__.stack1_0__->spd;
    stack1_3__ = stack1_7__->X;
    stack2_3__ = 0.0f;
    stack1_2__ = ((float)stack1_3__ < (float)stack2_3__);
    frame__.stack0_0__->flipX = (bool)stack1_2__;
IL_03b6:
    stack0_5__ = 2.0f;
    target = stack0_5__;
    stack0_5__ = 0.21f;
    num4 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_7__ = &frame__.stack1_0__->spd;
    stack1_3__ = stack1_7__->Y;
    stack0_5__ = Celeste_Pico8_Emulator_abs__System_Single(frame__.stack0_3__, stack1_3__);
    stack1_3__ = 0.15f;
    if (!(stack0_5__ <= stack1_3__)) goto IL_03eb;
    stack0_5__ = num4;
    stack1_3__ = 0.5f;
    stack0_5__ = stack0_5__ * stack1_3__;
    num4 = stack0_5__;
IL_03eb:
    stack0_4__ = num;
    if (stack0_4__ == 0) goto IL_044c;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    stack2_2__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    if (stack0_2__ == false) goto IL_044c;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    stack2_2__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    if (stack0_2__ != false) goto IL_044c;
    stack0_5__ = 0.4f;
    target = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_3__ = 10.0f;
    stack0_5__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack0_3__, stack1_3__);
    stack1_3__ = 2.0f;
    if (!(stack0_5__ < stack1_3__)) goto IL_044c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    stack3_2__ = num;
    stack4_2__ = 6;
    stack3_2__ = stack3_2__ * stack4_2__;
    stack3_3__ = (float)stack3_2__;
    stack2_3__ = stack2_3__ + stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_4__ = &local4__;
    memset(stack4_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_5__ = local4__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__, stack4_5__);
IL_044c:
    stack0_2__ = flag;
    if (stack0_2__ != false) goto IL_0474;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    frame__.stack2_0__ = this__;
    stack2_7__ = &frame__.stack2_0__->spd;
    stack2_3__ = stack2_7__->Y;
    stack3_3__ = target;
    stack4_3__ = num4;
    stack1_3__ = Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(frame__.stack1_1__, stack2_3__, stack3_3__, stack4_3__);
    stack0_7__->Y = stack1_3__;
IL_0474:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->jbuffer;
    stack1_2__ = 0;
    if (stack0_4__ <= stack1_2__) goto IL_0575;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->grace;
    stack1_2__ = 0;
    if (stack0_4__ <= stack1_2__) goto IL_04e5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 1;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->jbuffer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->grace = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_3__ = -2.0f;
    stack0_7__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_3__ = 4.0f;
    stack3_3__ = stack3_3__ + stack4_3__;
    stack4_4__ = &local4__;
    memset(stack4_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_5__ = local4__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__, stack4_5__);
    goto IL_0575;
IL_04e5:
    frame__.stack0_0__ = this__;
    stack1_2__ = -3;
    stack2_2__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    if (stack0_2__ != false) goto IL_04fd;
    frame__.stack0_0__ = this__;
    stack1_2__ = 3;
    stack2_2__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    stack1_2__ = 0;
    stack0_4__ = (uint32_t)stack0_2__ > (uint32_t)stack1_2__;
    goto IL_04fe;
IL_04fd:
    stack0_4__ = -1;
IL_04fe:
    num5 = stack0_4__;
    stack0_4__ = num5;
    if (stack0_4__ == 0) goto IL_0575;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 2;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->jbuffer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_3__ = -2.0f;
    stack0_7__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_2__ = num5;
    stack1_2__ = -stack1_2__;
    stack2_2__ = num3;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack1_3__ = (float)stack1_2__;
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = num5;
    stack2_2__ = 3;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack2_2__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_ice__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    if (stack0_2__ != false) goto IL_0575;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    stack3_2__ = num5;
    stack4_2__ = 6;
    stack3_2__ = stack3_2__ * stack4_2__;
    stack3_3__ = (float)stack3_2__;
    stack2_3__ = stack2_3__ + stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_4__ = &local4__;
    memset(stack4_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_5__ = local4__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__, stack4_5__);
IL_0575:
    stack0_4__ = 5;
    num6 = stack0_4__;
    stack0_4__ = num6;
    stack0_5__ = (float)stack0_4__;
    stack1_3__ = 0.70710677f;
    stack0_5__ = stack0_5__ * stack1_3__;
    num7 = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->djump;
    stack1_2__ = 0;
    stack0_4__ = (int32_t)stack0_4__ > (int32_t)stack1_2__;
    stack1_6__ = flag3;
    stack0_4__ = stack0_4__ & stack1_6__;
    if (stack0_4__ == 0) goto IL_07ba;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_4__ = &local4__;
    memset(stack4_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_5__ = local4__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__, stack4_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->djump;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack0_0__->djump = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 4;
    frame__.stack0_0__->dash_time = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 1;
    frame__.stack0_1__->has_dashed = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 10;
    frame__.stack0_0__->dash_effect_time = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->flipX;
    if (stack1_6__ == false) goto IL_05f4;
    stack1_2__ = -1;
    goto IL_05f5;
IL_05f4:
    stack1_2__ = 1;
IL_05f5:
    stack0_4__ = Celeste_Pico8_Emulator_dashDirectionX__System_Int32(frame__.stack0_3__, stack1_2__);
    num8 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->flipX;
    if (stack1_6__ == false) goto IL_060d;
    stack1_2__ = -1;
    goto IL_060e;
IL_060d:
    stack1_2__ = 1;
IL_060e:
    stack0_4__ = Celeste_Pico8_Emulator_dashDirectionY__System_Int32(frame__.stack0_3__, stack1_2__);
    num9 = stack0_4__;
    stack0_4__ = num8;
    if (stack0_4__ == 0) goto IL_0644;
    stack0_4__ = num9;
    if (stack0_4__ == 0) goto IL_0644;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_2__ = num8;
    stack1_3__ = (float)stack1_2__;
    stack2_3__ = num7;
    stack1_3__ = stack1_3__ * stack2_3__;
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_2__ = num9;
    stack1_3__ = (float)stack1_2__;
    stack2_3__ = num7;
    stack1_3__ = stack1_3__ * stack2_3__;
    stack0_7__->Y = stack1_3__;
    goto IL_06ba;
IL_0644:
    stack0_4__ = num8;
    if (stack0_4__ == 0) goto IL_066b;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_2__ = num8;
    stack2_2__ = num6;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack1_3__ = (float)stack1_2__;
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_3__ = 0.0f;
    stack0_7__->Y = stack1_3__;
    goto IL_06ba;
IL_066b:
    stack0_4__ = num9;
    if (stack0_4__ == 0) goto IL_0692;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_3__ = 0.0f;
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_2__ = num9;
    stack2_2__ = num6;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack1_3__ = (float)stack1_2__;
    stack0_7__->Y = stack1_3__;
    goto IL_06ba;
IL_0692:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->flipX;
    if (stack1_6__ == false) goto IL_06a3;
    stack1_2__ = -1;
    goto IL_06a4;
IL_06a3:
    stack1_2__ = 1;
IL_06a4:
    stack1_3__ = (float)stack1_2__;
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack1_3__ = 0.0f;
    stack0_7__->Y = stack1_3__;
IL_06ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 3;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 2;
    frame__.stack0_1__->freeze = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 6;
    frame__.stack0_1__->shake = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->dash_target;
    stack1_2__ = 2;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->E;
    frame__.stack3_0__ = this__;
    stack3_5__ = &frame__.stack3_0__->spd;
    stack3_3__ = stack3_5__->X;
    stack2_2__ = Celeste_Pico8_Emulator_sign__System_Single(frame__.stack2_4__, stack3_3__);
    stack1_2__ = stack1_2__ * stack2_2__;
    stack1_3__ = (float)stack1_2__;
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->dash_target;
    stack1_2__ = 2;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->E;
    frame__.stack3_0__ = this__;
    stack3_5__ = &frame__.stack3_0__->spd;
    stack3_3__ = stack3_5__->Y;
    stack2_2__ = Celeste_Pico8_Emulator_sign__System_Single(frame__.stack2_4__, stack3_3__);
    stack1_2__ = stack1_2__ * stack2_2__;
    stack1_3__ = (float)stack1_2__;
    stack0_7__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->dash_accel;
    stack1_3__ = 1.5f;
    stack0_7__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->dash_accel;
    stack1_3__ = 1.5f;
    stack0_7__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack0_5__ = stack0_7__->Y;
    stack1_3__ = 0.0f;
    if (!(stack0_5__ < stack1_3__)) goto IL_076c;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->dash_target;
    stack0_8__ = &stack0_7__->Y;
    stack1_9__ = stack0_8__;
    stack1_3__ = *stack1_9__;
    stack2_3__ = 0.75f;
    stack1_3__ = stack1_3__ * stack2_3__;
    *stack0_8__ = stack1_3__;
IL_076c:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack0_5__ = stack0_7__->Y;
    stack1_3__ = 0.0f;
    if (stack0_5__ == stack1_3__) goto IL_0792;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->dash_accel;
    stack0_8__ = &stack0_7__->X;
    stack1_9__ = stack0_8__;
    stack1_3__ = *stack1_9__;
    stack2_3__ = 0.70710677f;
    stack1_3__ = stack1_3__ * stack2_3__;
    *stack0_8__ = stack1_3__;
IL_0792:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack0_5__ = stack0_7__->X;
    stack1_3__ = 0.0f;
    if (stack0_5__ == stack1_3__) goto IL_07fa;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->dash_accel;
    stack0_8__ = &stack0_7__->Y;
    stack1_9__ = stack0_8__;
    stack1_3__ = *stack1_9__;
    stack2_3__ = 0.70710677f;
    stack1_3__ = stack1_3__ * stack2_3__;
    *stack0_8__ = stack1_3__;
    goto IL_07fa;
IL_07ba:
    stack0_2__ = flag3;
    if (stack0_2__ == false) goto IL_07fa;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->djump;
    stack1_2__ = 0;
    if (stack0_4__ > stack1_2__) goto IL_07fa;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 9;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_4__ = &local4__;
    memset(stack4_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_5__ = local4__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_4__, stack2_3__, stack3_3__, stack4_5__);
IL_07fa:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->spr_off;
    stack2_3__ = 0.25f;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack0_0__->spr_off = stack1_3__;
    stack0_2__ = flag;
    if (stack0_2__ != false) goto IL_0839;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    stack2_2__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_2__);
    if (stack0_2__ == false) goto IL_0829;
    frame__.stack0_0__ = this__;
    stack1_3__ = 5.0f;
    frame__.stack0_0__->spr = stack1_3__;
    goto IL_08ed;
IL_0829:
    frame__.stack0_0__ = this__;
    stack1_3__ = 3.0f;
    frame__.stack0_0__->spr = stack1_3__;
    goto IL_08ed;
IL_0839:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_down;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ == false) goto IL_0861;
    frame__.stack0_0__ = this__;
    stack1_3__ = 6.0f;
    frame__.stack0_0__->spr = stack1_3__;
    goto IL_08ed;
IL_0861:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_up;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ == false) goto IL_0886;
    frame__.stack0_0__ = this__;
    stack1_3__ = 7.0f;
    frame__.stack0_0__->spr = stack1_3__;
    goto IL_08ed;
IL_0886:
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->spd;
    stack0_5__ = stack0_7__->X;
    stack1_3__ = 0.0f;
    if (stack0_5__ == stack1_3__) goto IL_08c8;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_left;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ != false) goto IL_08d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    stack1_2__ = frame__.stack1_1__->k_right;
    stack0_2__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack0_3__, stack1_2__);
    if (stack0_2__ != false) goto IL_08d5;
IL_08c8:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->spr = stack1_3__;
    goto IL_08ed;
IL_08d5:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->spr_off;
    stack3_3__ = 4.0f;
    stack2_8__ = il2c_fmod(stack2_3__, stack3_3__);
    stack1_8__ = (double)stack1_3__ + (double)stack2_8__;
    frame__.stack0_0__->spr = (float)stack1_8__;
IL_08ed:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->y;
    stack1_3__ = -4.0f;
    if (!(stack0_5__ < stack1_3__)) goto IL_0914;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack0_4__ = Celeste_Pico8_Classic_level_index(frame__.stack0_1__);
    stack1_2__ = 30;
    if (stack0_4__ >= stack1_2__) goto IL_0914;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    Celeste_Pico8_Classic_next_room(frame__.stack0_1__);
IL_0914:
    frame__.stack0_0__ = this__;
    stack1_6__ = flag;
    frame__.stack0_0__->was_on_ground = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.player.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* stack0_0__;
    Celeste_Pico8_Classic_player_hair* stack0_3__;
    Celeste_Pico8_Classic* stack0_4__;
    Celeste_Pico8_Classic_player* stack1_1__;
    Celeste_Pico8_Classic* stack1_2__;
    Celeste_Pico8_Classic_player* stack2_0__;
    Celeste_Pico8_Classic_player* stack3_1__;
} Celeste_Pico8_Classic_player_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_draw(Celeste_Pico8_Classic_player* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    float stack2_1__;
    bool stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->x;
    stack1_0__ = -1.0f;
    if (stack0_1__ < stack1_0__) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->x;
    stack1_0__ = 121.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_004b;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->G;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    stack3_0__ = -1.0f;
    stack4_0__ = 121.0f;
    stack1_0__ = Celeste_Pico8_Classic_clamp__System_Single_System_Single_System_Single(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack0_0__->x = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->spd;
    stack1_0__ = 0.0f;
    stack0_2__->X = stack1_0__;
IL_004b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->hair;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->flipX;
    if (stack2_2__ == false) goto IL_005d;
    stack2_3__ = -1;
    goto IL_005e;
IL_005d:
    stack2_3__ = 1;
IL_005e:
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->djump;
    Celeste_Pico8_Classic_player_hair_draw_hair__Celeste_Pico8_Classic_ClassicObject_System_Int32_System_Int32(frame__.stack0_3__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_1__, stack2_3__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->djump;
    Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32(frame__.stack0_4__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_1__, stack2_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.player..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* stack0_0__;
} Celeste_Pico8_Classic_player__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player__ctor(Celeste_Pico8_Classic_player* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->dash_target = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->dash_accel = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_player_VTABLE_DECL__ Celeste_Pico8_Classic_player_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_player_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_player_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_player_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_player, "Celeste.Pico8.Classic+player", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_player), Celeste_Pico8_Classic_ClassicObject, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic_player, Microsoft_Xna_Framework_Vector2, dash_target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic_player, Microsoft_Xna_Framework_Vector2, dash_accel)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_player, hair)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic.player_hair

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.player_hair.node

extern /* public */ void Celeste_Pico8_Classic_player_hair_node__ctor(Celeste_Pico8_Classic_player_hair_node* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.player_hair.node

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.player_hair.node..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_hair_node__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player_hair_node* stack0_0__;
} Celeste_Pico8_Classic_player_hair_node__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_hair_node__ctor(Celeste_Pico8_Classic_player_hair_node* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_hair_node__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_player_hair_node, "Celeste.Pico8.Classic+player_hair+node", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_player_hair_node), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.player_hair

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.player_hair..ctor(Celeste.Pico8.Classic.ClassicObject)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_hair__ctor__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player_hair* stack0_0__;
    il2c_arraytype(Celeste_Pico8_Classic_player_hair_node)* stack0_2__;
    il2c_arraytype(Celeste_Pico8_Classic_player_hair_node)* stack1_1__;
    Celeste_Pico8_Classic_ClassicObject* stack1_2__;
    Celeste_Pico8_Emulator* stack1_3__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic_player_hair_node* stack2_0__;
    Celeste_Pico8_Classic_player_hair_node* stack3_0__;
    Celeste_Pico8_Classic_ClassicObject* stack4_0__;
    Celeste_Pico8_Classic_player_hair* stack4_2__;
    Celeste_Pico8_Emulator* stack4_3__;
    Celeste_Pico8_Classic_player_hair* stack6_0__;
    Celeste_Pico8_Emulator* stack6_1__;
} Celeste_Pico8_Classic_player_hair__ctor__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_hair__ctor__Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic_player_hair* this__, Celeste_Pico8_Classic_ClassicObject* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack4_1__;
    float stack5_0__;
    float stack6_2__;
    float stack7_0__;
    int32_t stack8_0__;
    float stack8_1__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_hair__ctor__Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack1_1__ = il2c_new_array(Celeste_Pico8_Classic_player_hair_node, stack1_0__);
    frame__.stack0_0__->hair = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = obj;
    frame__.stack1_3__ = frame__.stack1_2__->E;
    frame__.stack0_0__->E = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = obj;
    frame__.stack1_4__ = frame__.stack1_2__->G;
    frame__.stack0_0__->G = frame__.stack1_4__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0081;
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->hair;
    stack1_0__ = i;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_player_hair_node);
    Celeste_Pico8_Classic_player_hair_node__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_0__ = obj;
    stack4_1__ = frame__.stack4_0__->x;
    frame__.stack3_0__->x = stack4_1__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_0__ = obj;
    stack4_1__ = frame__.stack4_0__->y;
    frame__.stack3_0__->y = stack4_1__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = frame__.stack4_2__->E;
    stack5_0__ = 1.0f;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->E;
    stack7_0__ = 2.0f;
    stack8_0__ = 3;
    stack9_0__ = i;
    stack8_0__ = stack8_0__ - stack9_0__;
    stack8_1__ = (float)stack8_0__;
    stack6_2__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack6_1__, stack7_0__, stack8_1__);
    stack4_1__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack4_3__, stack5_0__, stack6_2__);
    frame__.stack3_0__->size = stack4_1__;
    il2c_array_item(frame__.stack0_2__, Celeste_Pico8_Classic_player_hair_node*, stack1_0__) = frame__.stack2_0__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0081:
    stack0_1__ = i;
    stack1_0__ = 4;
    if (stack0_1__ <= stack1_0__) goto IL_002e;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.player_hair.draw_hair(Celeste.Pico8.Classic.ClassicObject,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_hair_draw_hair__Celeste_Pico8_Classic_ClassicObject_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_Pico8_Classic_player_hair_node)* local3__;
    Celeste_Pico8_Classic_player_hair_node* node;
    Celeste_Pico8_Classic_player_hair* stack0_2__;
    il2c_arraytype(Celeste_Pico8_Classic_player_hair_node)* stack0_3__;
    Celeste_Pico8_Classic_player_hair_node* stack0_4__;
    Celeste_Pico8_Emulator* stack0_5__;
    Celeste_Pico8_Classic_player_hair* stack1_1__;
    Celeste_Pico8_Emulator* stack1_2__;
    Celeste_Pico8_Classic_ClassicObject* stack1_3__;
    il2c_arraytype(Celeste_Pico8_Classic_player_hair_node)* stack1_5__;
    Celeste_Pico8_Classic_player_hair_node* stack1_7__;
    Celeste_Pico8_Classic_player_hair* stack2_0__;
    Celeste_Pico8_Classic* stack2_1__;
    Celeste_Pico8_Classic_ClassicObject* stack2_4__;
    Celeste_Pico8_Classic_player_hair_node* stack2_6__;
    Celeste_Pico8_Classic_player_hair* stack3_1__;
    Celeste_Pico8_Emulator* stack3_2__;
    Celeste_Pico8_Classic_player_hair_node* stack3_5__;
    Celeste_Pico8_Classic_player_hair* stack4_0__;
    Celeste_Pico8_Classic* stack4_1__;
} Celeste_Pico8_Classic_player_hair_draw_hair__Celeste_Pico8_Classic_ClassicObject_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_hair_draw_hair__Celeste_Pico8_Classic_ClassicObject_System_Int32_System_Int32(Celeste_Pico8_Classic_player_hair* this__, Celeste_Pico8_Classic_ClassicObject* obj, int32_t facing, int32_t djump)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    uintptr_t stack1_6__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    bool stack3_3__;
    float stack3_4__;
    int32_t stack4_2__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_hair_draw_hair__Celeste_Pico8_Classic_ClassicObject_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = djump;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_002a;
    stack0_0__ = djump;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_002e;
    stack0_0__ = 7;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->E;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->G;
    stack2_2__ = frame__.stack2_1__->frames;
    stack3_0__ = 3;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack3_0__ = 2;
    stack2_2__ = stack2_2__ % stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack1_0__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack1_2__, stack2_3__);
    stack2_2__ = 4;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack0_0__ = stack0_0__ + stack1_0__;
    local2__ = stack0_0__;
    goto IL_0031;
IL_002a:
    stack0_0__ = 8;
    local2__ = stack0_0__;
    goto IL_0031;
IL_002e:
    stack0_0__ = 12;
    local2__ = stack0_0__;
IL_0031:
    stack0_0__ = local2__;
    num = stack0_0__;
    stack0_1__ = &val;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = &val;
    frame__.stack1_3__ = obj;
    stack1_4__ = frame__.stack1_3__->x;
    stack2_3__ = 4.0f;
    stack1_4__ = stack1_4__ + stack2_3__;
    stack2_2__ = facing;
    stack3_0__ = 2;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack1_4__ = stack1_4__ - stack2_3__;
    frame__.stack2_4__ = obj;
    stack2_3__ = frame__.stack2_4__->y;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->E;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->G;
    stack4_2__ = frame__.stack4_1__->k_down;
    stack3_3__ = Celeste_Pico8_Emulator_btn__System_Int32(frame__.stack3_2__, stack4_2__);
    if (stack3_3__ != false) goto IL_006f;
    stack3_0__ = 3;
    goto IL_0070;
IL_006f:
    stack3_0__ = 4;
IL_0070:
    stack3_4__ = (float)stack3_0__;
    stack2_3__ = stack2_3__ + stack3_4__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_4__, stack2_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->hair;
    frame__.local3__ = frame__.stack0_3__;
    stack0_0__ = 0;
    local2__ = stack0_0__;
    goto IL_010f;
IL_0085:
    frame__.stack0_3__ = frame__.local3__;
    stack1_0__ = local2__;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_Pico8_Classic_player_hair_node*, stack1_0__);
    frame__.node = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.node;
    frame__.stack1_7__ = frame__.stack0_4__;
    stack1_4__ = frame__.stack1_7__->x;
    stack2_5__ = val;
    stack2_3__ = stack2_5__.X;
    frame__.stack3_5__ = frame__.node;
    stack3_4__ = frame__.stack3_5__->x;
    stack2_3__ = stack2_3__ - stack3_4__;
    stack3_4__ = 1.5f;
    stack2_3__ = stack2_3__ / stack3_4__;
    stack1_4__ = stack1_4__ + stack2_3__;
    frame__.stack0_4__->x = stack1_4__;
    frame__.stack0_4__ = frame__.node;
    frame__.stack1_7__ = frame__.stack0_4__;
    stack1_4__ = frame__.stack1_7__->y;
    stack2_5__ = val;
    stack2_3__ = stack2_5__.Y;
    stack3_4__ = 0.5f;
    stack2_3__ = stack2_3__ + stack3_4__;
    frame__.stack3_5__ = frame__.node;
    stack3_4__ = frame__.stack3_5__->y;
    stack2_3__ = stack2_3__ - stack3_4__;
    stack3_4__ = 1.5f;
    stack2_3__ = stack2_3__ / stack3_4__;
    stack1_4__ = stack1_4__ + stack2_3__;
    frame__.stack0_4__->y = stack1_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->E;
    frame__.stack1_7__ = frame__.node;
    stack1_4__ = frame__.stack1_7__->x;
    frame__.stack2_6__ = frame__.node;
    stack2_3__ = frame__.stack2_6__->y;
    frame__.stack3_5__ = frame__.node;
    stack3_4__ = frame__.stack3_5__->size;
    stack4_2__ = num;
    stack4_3__ = (float)stack4_2__;
    Celeste_Pico8_Emulator_circfill__System_Single_System_Single_System_Single_System_Single(frame__.stack0_5__, stack1_4__, stack2_3__, stack3_4__, stack4_3__);
    stack0_1__ = &val;
    frame__.stack1_7__ = frame__.node;
    stack1_4__ = frame__.stack1_7__->x;
    frame__.stack2_6__ = frame__.node;
    stack2_3__ = frame__.stack2_6__->y;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_4__, stack2_3__);
    stack0_0__ = local2__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local2__ = stack0_0__;
IL_010f:
    stack0_0__ = local2__;
    frame__.stack1_5__ = frame__.local3__;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_0__ = (int32_t)stack1_6__;
    if (stack0_0__ < stack1_0__) goto IL_0085;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_player_hair, "Celeste.Pico8.Classic+player_hair", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_player_hair), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_player_hair, hair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_player_hair, E)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_player_hair, G)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.player_spawn

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.player_spawn.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_spawn_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player_spawn* stack0_0__;
    Celeste_Pico8_Emulator* stack0_2__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_player_spawn* stack1_2__;
    Celeste_Pico8_Classic_player_hair* stack1_5__;
    Celeste_Pico8_Emulator* stack2_0__;
    Celeste_Pico8_Classic_player_spawn* stack2_1__;
} Celeste_Pico8_Classic_player_spawn_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_spawn_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_player_spawn* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_spawn_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack0_0__->spr = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->x;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->y;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_2__);
    frame__.stack0_0__->target = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 128.0f;
    frame__.stack0_0__->y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    stack1_1__ = -4.0f;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->state = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->delay = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->solids = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_player_hair);
    Celeste_Pico8_Classic_player_hair__ctor__Celeste_Pico8_Classic_ClassicObject(frame__.stack1_5__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_2__);
    frame__.stack0_0__->hair = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_4__ = 4;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_2__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.player_spawn.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_spawn_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player_spawn* stack0_0__;
    Celeste_Pico8_Classic* stack0_5__;
    Celeste_Pico8_Classic_smoke* stack0_6__;
    Celeste_Pico8_Emulator* stack0_7__;
    Celeste_Pico8_Classic_player* stack0_8__;
    Celeste_Pico8_Classic_player_spawn* stack1_0__;
    Celeste_Pico8_Classic_smoke* stack1_6__;
    Celeste_Pico8_Classic_player* stack1_7__;
    Celeste_Pico8_Classic_player_hair* stack1_8__;
    Celeste_Pico8_Classic_player_spawn* stack2_2__;
    Celeste_Pico8_Classic_player_spawn* stack3_0__;
} Celeste_Pico8_Classic_player_spawn_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_spawn_update(Celeste_Pico8_Classic_player_spawn* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_1__;
    float stack4_0__;
    System_Nullable_Int32_* stack4_1__;
    System_Nullable_Int32_ stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_spawn_update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    if (stack0_1__ != 0) goto IL_0033;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->target;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = 16.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_2__ < stack1_2__)) goto IL_0197;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->state = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 3;
    frame__.stack0_0__->delay = stack1_3__;
    il2c_return_unlink(&frame__);
IL_0033:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_3__ = 1;
    if (stack0_1__ != stack1_3__) goto IL_0130;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->spd;
    stack0_4__ = &stack0_3__->Y;
    stack1_4__ = stack0_4__;
    stack1_2__ = *stack1_4__;
    stack2_0__ = 0.5f;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_4__ = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->spd;
    stack0_2__ = stack0_3__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ > stack1_2__)) goto IL_008c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_3__ = 0;
    if (stack0_1__ <= stack1_3__) goto IL_008c;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->spd;
    stack1_2__ = 0.0f;
    stack0_3__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->delay;
    stack2_1__ = 1;
    stack1_3__ = stack1_3__ - stack2_1__;
    frame__.stack0_0__->delay = stack1_3__;
IL_008c:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->spd;
    stack0_2__ = stack0_3__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ > stack1_2__)) goto IL_0197;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->target;
    stack1_2__ = stack1_1__->Y;
    if (!(stack0_2__ > stack1_2__)) goto IL_0197;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->target;
    stack1_2__ = stack1_1__->Y;
    frame__.stack0_0__->y = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_0__);
    frame__.stack0_0__->spd = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 2;
    frame__.stack0_0__->state = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 5;
    frame__.stack0_0__->delay = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    stack1_3__ = 5;
    frame__.stack0_5__->shake = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_6__);
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = &local0__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local0__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_5__, frame__.stack1_6__, stack2_0__, stack3_1__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->E;
    stack1_3__ = 5;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_7__, stack1_3__);
    il2c_return_unlink(&frame__);
IL_0130:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_3__ = 2;
    if (stack0_1__ != stack1_3__) goto IL_0197;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->delay;
    stack2_1__ = 1;
    stack1_3__ = stack1_3__ - stack2_1__;
    frame__.stack0_0__->delay = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 6.0f;
    frame__.stack0_0__->spr = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_3__ = 0;
    if (stack0_1__ >= stack1_3__) goto IL_0197;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_5__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_player);
    Celeste_Pico8_Classic_player__ctor(frame__.stack1_7__);
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_1__ = &local0__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local0__;
    frame__.stack0_8__ = Celeste_Pico8_Classic_init_object_Classic_player___Celeste_Pico8_Classic_player_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_5__, frame__.stack1_7__, stack2_0__, stack3_1__, stack4_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->hair;
    frame__.stack0_8__->hair = frame__.stack1_8__;
IL_0197:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.player_spawn.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_spawn_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player_spawn* stack0_0__;
    Celeste_Pico8_Classic_player_hair* stack0_1__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Classic_player_spawn* stack1_0__;
    Celeste_Pico8_Classic_player_spawn* stack2_1__;
    Celeste_Pico8_Classic* stack2_2__;
    Celeste_Pico8_Classic_player_spawn* stack3_0__;
    Celeste_Pico8_Classic* stack3_1__;
} Celeste_Pico8_Classic_player_spawn_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_spawn_draw(Celeste_Pico8_Classic_player_spawn* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_spawn_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->hair;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->G;
    stack3_2__ = frame__.stack3_1__->max_djump;
    Celeste_Pico8_Classic_player_hair_draw_hair__Celeste_Pico8_Classic_ClassicObject_System_Int32_System_Int32(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__, stack2_0__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->G;
    stack2_0__ = frame__.stack2_2__->max_djump;
    Celeste_Pico8_Classic_draw_player__Celeste_Pico8_Classic_ClassicObject_System_Int32(frame__.stack0_2__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.player_spawn..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_player_spawn__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player_spawn* stack0_0__;
} Celeste_Pico8_Classic_player_spawn__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_player_spawn__ctor(Celeste_Pico8_Classic_player_spawn* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_player_spawn__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_player_spawn_VTABLE_DECL__ Celeste_Pico8_Classic_player_spawn_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_player_spawn_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_player_spawn_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_player_spawn_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_player_spawn, "Celeste.Pico8.Classic+player_spawn", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_player_spawn), Celeste_Pico8_Classic_ClassicObject, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Classic_player_spawn, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_player_spawn, hair)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.spring

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.spring.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_spring_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* player;
    Celeste_Pico8_Classic_fall_floor* fall_floor;
    Celeste_Pico8_Classic_spring* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_3__;
    Celeste_Pico8_Classic* stack0_6__;
    Celeste_Pico8_Classic_smoke* stack0_7__;
    Celeste_Pico8_Classic_fall_floor* stack0_8__;
    Celeste_Pico8_Classic_spring* stack1_1__;
    Celeste_Pico8_Classic* stack1_4__;
    Celeste_Pico8_Classic_smoke* stack1_5__;
    Celeste_Pico8_Classic_fall_floor* stack1_6__;
    Celeste_Pico8_Classic_spring* stack2_2__;
    Celeste_Pico8_Classic_spring* stack3_0__;
} Celeste_Pico8_Classic_spring_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_spring_update(Celeste_Pico8_Classic_spring* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    int32_t stack1_0__;
    float stack1_2__;
    float* stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_spring_update_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hide_for;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->hide_for;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->hide_for = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hide_for;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_013f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 18.0f;
    frame__.stack0_0__->spr = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->delay = stack1_0__;
    goto IL_013f;
IL_003a:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->spr;
    stack1_2__ = 18.0f;
    if (stack0_2__ != stack1_2__) goto IL_0114;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    frame__.stack0_3__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.player = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.player;
    if (frame__.stack0_3__ == NULL) goto IL_013f;
    frame__.stack0_3__ = frame__.player;
    stack0_4__ = &frame__.stack0_3__->spd;
    stack0_2__ = stack0_4__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ >= stack1_2__)) goto IL_013f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 19.0f;
    frame__.stack0_0__->spr = stack1_2__;
    frame__.stack0_3__ = frame__.player;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->y;
    stack2_1__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack0_3__->y = stack1_2__;
    frame__.stack0_3__ = frame__.player;
    stack0_4__ = &frame__.stack0_3__->spd;
    stack0_5__ = &stack0_4__->X;
    stack1_3__ = stack0_5__;
    stack1_2__ = *stack1_3__;
    stack2_1__ = 0.2f;
    stack1_2__ = stack1_2__ * stack2_1__;
    *stack0_5__ = stack1_2__;
    frame__.stack0_3__ = frame__.player;
    stack0_4__ = &frame__.stack0_3__->spd;
    stack1_2__ = -3.0f;
    stack0_4__->Y = stack1_2__;
    frame__.stack0_3__ = frame__.player;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->G;
    stack1_0__ = frame__.stack1_4__->max_djump;
    frame__.stack0_3__->djump = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->delay = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->G;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_5__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local2__;
    frame__.stack0_7__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_6__, frame__.stack1_5__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 1;
    frame__.stack0_8__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_fall_floor___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.fall_floor = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.fall_floor;
    if (frame__.stack0_8__ == NULL) goto IL_0106;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->G;
    frame__.stack1_6__ = frame__.fall_floor;
    Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor(frame__.stack0_6__, frame__.stack1_6__);
IL_0106:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->G;
    stack1_0__ = 8;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_6__, stack1_0__);
    goto IL_013f;
IL_0114:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_013f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->delay;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->delay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_013f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 18.0f;
    frame__.stack0_0__->spr = stack1_2__;
IL_013f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hide_in;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0172;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->hide_in;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->hide_in = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hide_in;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0172;
    frame__.stack0_0__ = this__;
    stack1_0__ = 60;
    frame__.stack0_0__->hide_for = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->spr = stack1_2__;
IL_0172:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.spring..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_spring__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_spring* stack0_0__;
} Celeste_Pico8_Classic_spring__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_spring__ctor(Celeste_Pico8_Classic_spring* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_spring__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_spring_VTABLE_DECL__ Celeste_Pico8_Classic_spring_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_spring_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_spring, "Celeste.Pico8.Classic+spring", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_spring), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.balloon

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.balloon.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_balloon_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_balloon* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_balloon* stack1_1__;
    Celeste_Pico8_Emulator* stack1_2__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_balloon_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_balloon_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_balloon* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_balloon_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->E;
    stack2_1__ = 1.0f;
    stack1_3__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack1_2__, stack2_1__);
    frame__.stack0_0__->offset = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->y;
    frame__.stack0_0__->start = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -1;
    stack2_2__ = -1;
    stack3_0__ = 10;
    stack4_0__ = 10;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_4__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__->hitbox = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.balloon.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_balloon_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* player;
    Celeste_Pico8_Classic_balloon* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_2__;
    Celeste_Pico8_Classic* stack0_4__;
    Celeste_Pico8_Classic_smoke* stack0_5__;
    Celeste_Pico8_Classic_balloon* stack1_1__;
    Celeste_Pico8_Classic* stack1_3__;
    Celeste_Pico8_Classic_smoke* stack1_4__;
    Celeste_Pico8_Classic_balloon* stack2_1__;
    Celeste_Pico8_Emulator* stack2_2__;
    Celeste_Pico8_Classic_balloon* stack3_0__;
} Celeste_Pico8_Classic_balloon_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_balloon_update(Celeste_Pico8_Classic_balloon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_3__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_3__;
    float stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_balloon_update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->spr;
    stack1_0__ = 22.0f;
    if (stack0_1__ != stack1_0__) goto IL_00c5;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->offset;
    stack2_0__ = 0.01f;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->offset = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->start;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->E;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->offset;
    stack2_0__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack2_2__, stack3_1__);
    stack3_1__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_3__ = 0;
    frame__.stack0_2__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_3__);
    frame__.player = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.player;
    if (frame__.stack0_2__ == NULL) goto IL_0122;
    frame__.stack0_2__ = frame__.player;
    stack0_3__ = frame__.stack0_2__->djump;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->G;
    stack1_2__ = frame__.stack1_3__->max_djump;
    if (stack0_3__ >= stack1_2__) goto IL_0122;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_2__ = 6;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local1__;
    frame__.stack0_5__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_4__, frame__.stack1_4__, stack2_0__, stack3_1__, stack4_1__);
    frame__.stack0_2__ = frame__.player;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->G;
    stack1_2__ = frame__.stack1_3__->max_djump;
    frame__.stack0_2__->djump = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->spr = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 60.0f;
    frame__.stack0_0__->timer = stack1_0__;
    il2c_return_unlink(&frame__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->timer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->timer;
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->timer = stack1_0__;
    il2c_return_unlink(&frame__);
IL_00e5:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_2__ = 7;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_4__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local1__;
    frame__.stack0_5__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_4__, frame__.stack1_4__, stack2_0__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 22.0f;
    frame__.stack0_0__->spr = stack1_0__;
IL_0122:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.balloon.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_balloon_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_balloon* stack0_0__;
    Celeste_Pico8_Emulator* stack0_2__;
    Celeste_Pico8_Classic_balloon* stack1_2__;
    Celeste_Pico8_Classic_balloon* stack2_0__;
    Celeste_Pico8_Classic_balloon* stack3_1__;
} Celeste_Pico8_Classic_balloon_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_balloon_draw(Celeste_Pico8_Classic_balloon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    double stack1_1__;
    float stack2_1__;
    double stack2_2__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_balloon_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->spr;
    stack1_0__ = 22.0f;
    if (stack0_1__ != stack1_0__) goto IL_0067;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_0__ = 13.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->offset;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 3.0f;
    stack2_2__ = il2c_fmod(stack2_1__, stack3_0__);
    stack1_1__ = (double)stack1_0__ + (double)stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->y;
    stack4_0__ = 6.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_1__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_2__, (float)stack1_1__, stack2_1__, stack3_0__, stack4_1__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->spr;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->y;
    stack4_1__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_0__, stack2_1__, stack3_0__, stack4_1__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
IL_0067:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.balloon..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_balloon__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_balloon* stack0_0__;
} Celeste_Pico8_Classic_balloon__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_balloon__ctor(Celeste_Pico8_Classic_balloon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_balloon__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_balloon_VTABLE_DECL__ Celeste_Pico8_Classic_balloon_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_balloon_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_balloon_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_balloon_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_balloon, "Celeste.Pico8.Classic+balloon", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_balloon), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.fall_floor

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fall_floor.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fall_floor_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fall_floor* stack0_0__;
    Celeste_Pico8_Classic* stack0_3__;
    Celeste_Pico8_Classic_smoke* stack0_4__;
    Celeste_Pico8_Classic_fall_floor* stack1_1__;
    Celeste_Pico8_Classic_smoke* stack1_2__;
    Celeste_Pico8_Classic_fall_floor* stack2_1__;
    Celeste_Pico8_Classic_fall_floor* stack3_0__;
} Celeste_Pico8_Classic_fall_floor_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fall_floor_update(Celeste_Pico8_Classic_fall_floor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    float stack2_2__;
    float stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fall_floor_update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    if (stack0_1__ != 0) goto IL_0036;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = -1;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    stack2_0__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_00da;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    frame__.stack1_1__ = this__;
    Celeste_Pico8_Classic_break_fall_floor__Celeste_Pico8_Classic_fall_floor(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0070;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->delay;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->delay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_00da;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 60;
    frame__.stack0_0__->delay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->collideable = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
IL_0070:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_00da;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->delay;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->delay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_00da;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_00da;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    stack1_0__ = 7;
    Celeste_Pico8_Classic_psfx__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->collideable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_2__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = &local0__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local0__;
    frame__.stack0_4__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_3__, frame__.stack1_2__, stack2_2__, stack3_1__, stack4_1__);
IL_00da:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fall_floor.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fall_floor_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fall_floor* stack0_0__;
    Celeste_Pico8_Emulator* stack0_2__;
    Celeste_Pico8_Classic_fall_floor* stack2_0__;
    Celeste_Pico8_Classic_fall_floor* stack3_0__;
} Celeste_Pico8_Classic_fall_floor_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fall_floor_draw(Celeste_Pico8_Classic_fall_floor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fall_floor_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_005d;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_1__ = 23.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    il2c_return_unlink(&frame__);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->E;
    stack1_0__ = 23;
    stack2_2__ = 15;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->delay;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 5;
    stack2_2__ = stack2_2__ / stack3_2__;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
IL_005d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.fall_floor..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fall_floor__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fall_floor* stack0_0__;
} Celeste_Pico8_Classic_fall_floor__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fall_floor__ctor(Celeste_Pico8_Classic_fall_floor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fall_floor__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->solid = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_fall_floor_VTABLE_DECL__ Celeste_Pico8_Classic_fall_floor_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_fall_floor_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_fall_floor_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_fall_floor, "Celeste.Pico8.Classic+fall_floor", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_fall_floor), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.smoke

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.smoke.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_smoke_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_smoke* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_smoke* stack1_2__;
    Celeste_Pico8_Emulator* stack2_0__;
    Celeste_Pico8_Classic_smoke* stack2_1__;
    Celeste_Pico8_Classic_smoke* stack3_1__;
    Celeste_Pico8_Emulator* stack3_2__;
} Celeste_Pico8_Classic_smoke_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_smoke_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_smoke* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    bool stack1_3__;
    int32_t stack1_4__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_smoke_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 29.0f;
    frame__.stack0_0__->spr = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    stack1_1__ = -0.1f;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    stack1_1__ = 0.3f;
    frame__.stack2_1__ = this__;
    frame__.stack2_0__ = frame__.stack2_1__->E;
    stack3_0__ = 0.2f;
    stack2_2__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack2_0__, stack3_0__);
    stack1_1__ = stack1_1__ + stack2_2__;
    stack0_1__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->x;
    stack2_2__ = -1.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->E;
    stack4_0__ = 2.0f;
    stack3_0__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_2__, stack4_0__);
    stack2_2__ = stack2_2__ + stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_0__->x = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->y;
    stack2_2__ = -1.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->E;
    stack4_0__ = 2.0f;
    stack3_0__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack3_2__, stack4_0__);
    stack2_2__ = stack2_2__ + stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_0__->y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = frame__.stack1_2__->G;
    stack1_3__ = Celeste_Pico8_Classic_maybe(frame__.stack1_0__);
    frame__.stack0_0__->flipX = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = frame__.stack1_2__->G;
    stack1_3__ = Celeste_Pico8_Classic_maybe(frame__.stack1_0__);
    frame__.stack0_0__->flipY = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->solids = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.smoke.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_smoke_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_smoke* stack0_0__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Classic_smoke* stack1_0__;
} Celeste_Pico8_Classic_smoke_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_smoke_update(Celeste_Pico8_Classic_smoke* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_smoke_update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->spr;
    stack2_0__ = 0.2f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->spr = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->spr;
    stack1_1__ = 32.0f;
    if (!(stack0_1__ >= stack1_1__)) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_2__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
IL_002b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.smoke..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_smoke__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_smoke* stack0_0__;
} Celeste_Pico8_Classic_smoke__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_smoke__ctor(Celeste_Pico8_Classic_smoke* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_smoke__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_smoke_VTABLE_DECL__ Celeste_Pico8_Classic_smoke_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_smoke_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_smoke_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_smoke, "Celeste.Pico8.Classic+smoke", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_smoke), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.fruit

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fruit.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fruit* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_fruit* stack1_2__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_fruit* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 26.0f;
    frame__.stack0_0__->spr = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->y;
    frame__.stack0_0__->start = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->off = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fruit.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fruit_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* player;
    Celeste_Pico8_Classic_fruit* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_1__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Emulator* stack0_3__;
    System_Collections_Generic_HashSet_Int32_* stack0_4__;
    Celeste_Pico8_Classic_lifeup* stack0_6__;
    Celeste_Pico8_Classic_fruit* stack1_1__;
    Celeste_Pico8_Classic* stack1_2__;
    Celeste_Pico8_Classic_lifeup* stack1_3__;
    Celeste_Pico8_Classic_fruit* stack2_1__;
    Celeste_Pico8_Classic* stack2_2__;
    Celeste_Pico8_Emulator* stack2_4__;
    Celeste_Pico8_Classic_fruit* stack3_0__;
} Celeste_Pico8_Classic_fruit_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fruit_update(Celeste_Pico8_Classic_fruit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    int32_t stack0_7__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_3__;
    float stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fruit_update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    frame__.stack0_1__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.player = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ == NULL) goto IL_0091;
    frame__.stack0_1__ = frame__.player;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->G;
    stack1_0__ = frame__.stack1_2__->max_djump;
    frame__.stack0_1__->djump = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    stack1_0__ = 20;
    frame__.stack0_2__->sfx_timer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_0__ = 13;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    frame__.stack0_4__ = frame__.stack0_2__->got_fruit;
    stack1_0__ = 1;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->G;
    stack2_0__ = Celeste_Pico8_Classic_level_index(frame__.stack2_2__);
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_5__ = System_Collections_Generic_HashSet_Int32__Add__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_lifeup);
    Celeste_Pico8_Classic_lifeup__ctor(frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local1__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_2__, frame__.stack1_3__, stack2_3__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    frame__.stack1_1__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_2__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_1__);
    stack0_7__ = 6;
    stack1_0__ = 1;
    Celeste_Stats_Increment__Celeste_Stat_System_Int32((Celeste_Stat)stack0_7__, stack1_0__);
IL_0091:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->off;
    stack2_3__ = 1.0f;
    stack1_4__ = stack1_4__ + stack2_3__;
    frame__.stack0_0__->off = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->start;
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->E;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->off;
    stack4_2__ = 40.0f;
    stack3_1__ = stack3_1__ / stack4_2__;
    stack2_3__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack2_4__, stack3_1__);
    stack3_1__ = 2.5f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_4__ = stack1_4__ + stack2_3__;
    frame__.stack0_0__->y = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.fruit..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fruit__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fruit* stack0_0__;
} Celeste_Pico8_Classic_fruit__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fruit__ctor(Celeste_Pico8_Classic_fruit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fruit__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_fruit_VTABLE_DECL__ Celeste_Pico8_Classic_fruit_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_fruit_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_fruit, "Celeste.Pico8.Classic+fruit", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_fruit), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.fly_fruit

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fly_fruit.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fly_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fly_fruit* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_fly_fruit* stack1_1__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_fly_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fly_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_fly_fruit* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fly_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->y;
    frame__.stack0_0__->start = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->solids = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fly_fruit.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fly_fruit_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* player;
    Celeste_Pico8_Classic_fly_fruit* stack0_0__;
    Celeste_Pico8_Classic* stack0_3__;
    Celeste_Pico8_Emulator* stack0_4__;
    Celeste_Pico8_Classic_player* stack0_6__;
    System_Collections_Generic_HashSet_Int32_* stack0_7__;
    Celeste_Pico8_Classic_lifeup* stack0_8__;
    Celeste_Pico8_Classic_fly_fruit* stack1_1__;
    Celeste_Pico8_Classic* stack1_3__;
    Celeste_Pico8_Emulator* stack1_4__;
    Celeste_Pico8_Classic_lifeup* stack1_5__;
    Celeste_Pico8_Classic_fly_fruit* stack2_1__;
    Celeste_Pico8_Classic* stack2_4__;
    Celeste_Pico8_Classic_fly_fruit* stack3_1__;
} Celeste_Pico8_Classic_fly_fruit_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fly_fruit_update(Celeste_Pico8_Classic_fly_fruit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack0_9__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    float stack4_0__;
    System_Nullable_Int32_* stack4_1__;
    System_Nullable_Int32_ stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fly_fruit_update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fly;
    if (stack0_1__ == false) goto IL_0097;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->sfx_delay;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->sfx_delay;
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->sfx_delay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->sfx_delay;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    stack1_2__ = 20;
    frame__.stack0_3__->sfx_timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_2__ = 14;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_4__, stack1_2__);
IL_0051:
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->spd;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->G;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->spd;
    stack2_0__ = stack2_2__->Y;
    stack3_0__ = -3.5f;
    stack4_0__ = 0.25f;
    stack1_0__ = Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    stack0_5__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->y;
    stack1_0__ = -16.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_00df;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    frame__.stack1_1__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_3__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_1__);
    goto IL_00df;
IL_0097:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    stack0_1__ = frame__.stack0_3__->has_dashed;
    if (stack0_1__ == false) goto IL_00ab;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->fly = (bool)stack1_2__;
IL_00ab:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->step;
    stack2_0__ = 0.05f;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->step = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->spd;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->E;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->step;
    stack1_0__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack1_4__, stack2_0__);
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_5__->Y = stack1_0__;
IL_00df:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_3__ = 0;
    frame__.stack0_6__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_3__);
    frame__.player = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.player;
    if (frame__.stack0_6__ == NULL) goto IL_0170;
    frame__.stack0_6__ = frame__.player;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->G;
    stack1_2__ = frame__.stack1_3__->max_djump;
    frame__.stack0_6__->djump = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    stack1_2__ = 20;
    frame__.stack0_3__->sfx_timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_2__ = 13;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    frame__.stack0_7__ = frame__.stack0_3__->got_fruit;
    stack1_2__ = 1;
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->G;
    stack2_3__ = Celeste_Pico8_Classic_level_index(frame__.stack2_4__);
    stack1_2__ = stack1_2__ + stack2_3__;
    stack0_1__ = System_Collections_Generic_HashSet_Int32__Add__System_Int32(frame__.stack0_7__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_lifeup);
    Celeste_Pico8_Classic_lifeup__ctor(frame__.stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->y;
    stack4_1__ = &local1__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local1__;
    frame__.stack0_8__ = Celeste_Pico8_Classic_init_object_Classic_lifeup___Celeste_Pico8_Classic_lifeup_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_3__, frame__.stack1_5__, stack2_0__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    frame__.stack1_1__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_3__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_1__);
    stack0_9__ = 6;
    stack1_2__ = 1;
    Celeste_Stats_Increment__Celeste_Stat_System_Int32((Celeste_Stat)stack0_9__, stack1_2__);
IL_0170:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fly_fruit.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fly_fruit_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fly_fruit* stack0_1__;
    Celeste_Pico8_Emulator* stack0_3__;
    Celeste_Pico8_Classic_fly_fruit* stack1_0__;
    Celeste_Pico8_Emulator* stack1_2__;
    Celeste_Pico8_Classic_fly_fruit* stack2_1__;
    Celeste_Pico8_Classic_fly_fruit* stack3_0__;
    Celeste_Pico8_Classic* stack3_1__;
    Celeste_Pico8_Classic_fly_fruit* stack4_0__;
    Celeste_Pico8_Classic_fly_fruit* stack5_0__;
} Celeste_Pico8_Classic_fly_fruit_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fly_fruit_draw(Celeste_Pico8_Classic_fly_fruit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_2__;
    double stack0_4__;
    float stack1_1__;
    float stack2_0__;
    int32_t stack3_2__;
    float stack3_3__;
    float stack4_1__;
    int32_t stack4_2__;
    float stack5_1__;
    int32_t stack5_2__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fly_fruit_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->fly;
    if (stack0_2__ != false) goto IL_0058;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->E;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->step;
    stack0_0__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 0.0f;
    if (!(stack0_0__ < stack1_1__)) goto IL_0066;
    stack0_0__ = 1.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->E;
    stack2_0__ = 0.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->G;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->y;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->start;
    stack4_1__ = stack4_1__ - stack5_1__;
    stack3_2__ = Celeste_Pico8_Classic_sign__System_Single(frame__.stack3_1__, stack4_1__);
    stack3_3__ = (float)stack3_2__;
    stack1_1__ = Celeste_Pico8_Emulator_max__System_Single_System_Single(frame__.stack1_2__, stack2_0__, stack3_3__);
    stack0_0__ = stack0_0__ + stack1_1__;
    num = stack0_0__;
    goto IL_0066;
IL_0058:
    stack0_0__ = num;
    stack1_1__ = 0.25f;
    stack0_0__ = stack0_0__ + stack1_1__;
    stack1_1__ = 3.0f;
    stack0_4__ = il2c_fmod(stack0_0__, stack1_1__);
    num = (float)stack0_4__;
IL_0066:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->E;
    stack1_1__ = 45.0f;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    stack3_3__ = 6.0f;
    stack2_0__ = stack2_0__ - stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_1__ = 2.0f;
    stack3_3__ = stack3_3__ - stack4_1__;
    stack4_2__ = 1;
    stack5_2__ = 1;
    stack6_0__ = 1;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_3__, stack4_2__, stack5_2__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->E;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->spr;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_2__ = 1;
    stack5_2__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_3__, stack4_2__, stack5_2__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->E;
    stack1_1__ = 45.0f;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    stack3_3__ = 6.0f;
    stack2_0__ = stack2_0__ + stack3_3__;
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->y;
    stack4_1__ = 2.0f;
    stack3_3__ = stack3_3__ - stack4_1__;
    stack4_2__ = 1;
    stack5_2__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_3__, stack4_2__, stack5_2__, (bool)stack6_0__, (bool)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.fly_fruit..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fly_fruit__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fly_fruit* stack0_0__;
} Celeste_Pico8_Classic_fly_fruit__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fly_fruit__ctor(Celeste_Pico8_Classic_fly_fruit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fly_fruit__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_0__->step = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8.0f;
    frame__.stack0_0__->sfx_delay = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_fly_fruit_VTABLE_DECL__ Celeste_Pico8_Classic_fly_fruit_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_fly_fruit_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_fly_fruit_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_fly_fruit_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_fly_fruit, "Celeste.Pico8.Classic+fly_fruit", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_fly_fruit), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.lifeup

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.lifeup.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_lifeup_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_lifeup* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_lifeup* stack1_3__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_lifeup_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_lifeup_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_lifeup* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_lifeup_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    stack1_1__ = -0.25f;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 30;
    frame__.stack0_0__->duration = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->x;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->x = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->y;
    stack2_1__ = 4.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->flash = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->solids = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.lifeup.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_lifeup_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_lifeup* stack0_0__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Classic_lifeup* stack1_0__;
} Celeste_Pico8_Classic_lifeup_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_lifeup_update(Celeste_Pico8_Classic_lifeup* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_lifeup_update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->duration;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->duration = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->duration;
    stack1_1__ = 0;
    if (stack0_1__ > stack1_1__) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_2__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
IL_0023:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.lifeup.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_lifeup_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_lifeup* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic_lifeup* stack1_0__;
    System_String* stack1_2__;
    Celeste_Pico8_Classic_lifeup* stack2_1__;
    Celeste_Pico8_Classic_lifeup* stack3_1__;
    Celeste_Pico8_Classic_lifeup* stack5_0__;
} Celeste_Pico8_Classic_lifeup_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_lifeup_draw(Celeste_Pico8_Classic_lifeup* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    double stack4_1__;
    float stack5_1__;
    double stack5_2__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_lifeup_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->flash;
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->flash = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_2__ = Scan_string5670__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->y;
    stack4_0__ = 7.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->flash;
    stack6_0__ = 2.0f;
    stack5_2__ = il2c_fmod(stack5_1__, stack6_0__);
    stack4_1__ = (double)stack4_0__ + (double)stack5_2__;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_1__, frame__.stack1_2__, stack2_0__, stack3_0__, (float)stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.lifeup..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_lifeup__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_lifeup* stack0_0__;
} Celeste_Pico8_Classic_lifeup__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_lifeup__ctor(Celeste_Pico8_Classic_lifeup* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_lifeup__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_lifeup_VTABLE_DECL__ Celeste_Pico8_Classic_lifeup_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_lifeup_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_lifeup_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_lifeup_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_lifeup, "Celeste.Pico8.Classic+lifeup", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_lifeup), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.fake_wall

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fake_wall.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fake_wall_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* player;
    Celeste_Pico8_Classic_fake_wall* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_1__;
    Celeste_Pico8_Classic* stack0_4__;
    Celeste_Pico8_Emulator* stack0_5__;
    Celeste_Pico8_Classic_smoke* stack0_6__;
    Celeste_Pico8_Classic_fruit* stack0_7__;
    Celeste_Pico8_Classic_fake_wall* stack1_2__;
    Celeste_Pico8_Classic* stack1_3__;
    Celeste_Pico8_Classic_smoke* stack1_5__;
    Celeste_Pico8_Classic_fruit* stack1_6__;
    Celeste_Pico8_Classic_player* stack2_1__;
    Celeste_Pico8_Classic_fake_wall* stack2_4__;
    Celeste_Pico8_Classic_fake_wall* stack3_1__;
} Celeste_Pico8_Classic_fake_wall_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fake_wall_update(Celeste_Pico8_Classic_fake_wall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    float stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    System_Nullable_Int32_* stack4_1__;
    System_Nullable_Int32_ stack4_2__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fake_wall_update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    stack2_0__ = -1;
    stack3_0__ = 18;
    stack4_0__ = 18;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->hitbox = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    frame__.stack0_1__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.player = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ == NULL) goto IL_0174;
    frame__.stack0_1__ = frame__.player;
    stack0_2__ = frame__.stack0_1__->dash_effect_time;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0174;
    frame__.stack0_1__ = frame__.player;
    stack0_3__ = &frame__.stack0_1__->spd;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->G;
    frame__.stack2_1__ = frame__.player;
    stack2_2__ = &frame__.stack2_1__->spd;
    stack2_3__ = stack2_2__->X;
    stack1_0__ = Celeste_Pico8_Classic_sign__System_Single(frame__.stack1_3__, stack2_3__);
    stack1_0__ = -stack1_0__;
    stack1_4__ = (float)stack1_0__;
    stack2_3__ = 1.5f;
    stack1_4__ = stack1_4__ * stack2_3__;
    stack0_3__->X = stack1_4__;
    frame__.stack0_1__ = frame__.player;
    stack0_3__ = &frame__.stack0_1__->spd;
    stack1_4__ = -1.5f;
    stack0_3__->Y = stack1_4__;
    frame__.stack0_1__ = frame__.player;
    stack1_0__ = -1;
    frame__.stack0_1__->dash_time = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_0__ = 20;
    frame__.stack0_4__->sfx_timer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->E;
    stack1_0__ = 16;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_2__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_4__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_5__);
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->x;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_1__ = &local1__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local1__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_4__, frame__.stack1_5__, stack2_3__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_5__);
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->x;
    stack3_2__ = 8.0f;
    stack2_3__ = stack2_3__ + stack3_2__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_1__ = &local1__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local1__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_4__, frame__.stack1_5__, stack2_3__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_5__);
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->x;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_3__ = 8.0f;
    stack3_2__ = stack3_2__ + stack4_3__;
    stack4_1__ = &local1__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local1__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_4__, frame__.stack1_5__, stack2_3__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_5__);
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->x;
    stack3_2__ = 8.0f;
    stack2_3__ = stack2_3__ + stack3_2__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_3__ = 8.0f;
    stack3_2__ = stack3_2__ + stack4_3__;
    stack4_1__ = &local1__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local1__;
    frame__.stack0_6__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_4__, frame__.stack1_5__, stack2_3__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_fruit);
    Celeste_Pico8_Classic_fruit__ctor(frame__.stack1_6__);
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->x;
    stack3_2__ = 4.0f;
    stack2_3__ = stack2_3__ + stack3_2__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_3__ = 4.0f;
    stack3_2__ = stack3_2__ + stack4_3__;
    stack4_1__ = &local1__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local1__;
    frame__.stack0_7__ = Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_4__, frame__.stack1_6__, stack2_3__, stack3_2__, stack4_2__);
IL_0174:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 16;
    stack4_0__ = 16;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->hitbox = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.fake_wall.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fake_wall_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fake_wall* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic_fake_wall* stack2_0__;
    Celeste_Pico8_Classic_fake_wall* stack3_0__;
} Celeste_Pico8_Classic_fake_wall_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fake_wall_draw(Celeste_Pico8_Classic_fake_wall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_1__;
    float stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fake_wall_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 64.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 65.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    stack3_1__ = 8.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 80.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_1__ = 8.0f;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 81.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    stack3_1__ = 8.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_1__ = 8.0f;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.fake_wall..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_fake_wall__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_fake_wall* stack0_0__;
} Celeste_Pico8_Classic_fake_wall__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_fake_wall__ctor(Celeste_Pico8_Classic_fake_wall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_fake_wall__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_fake_wall_VTABLE_DECL__ Celeste_Pico8_Classic_fake_wall_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_fake_wall_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_fake_wall_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_fake_wall, "Celeste.Pico8.Classic+fake_wall", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_fake_wall), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.key

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.key.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_key_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_key* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic* stack0_4__;
    Celeste_Pico8_Classic_key* stack1_0__;
    Celeste_Pico8_Classic_key* stack2_0__;
    Celeste_Pico8_Emulator* stack2_1__;
    Celeste_Pico8_Classic_key* stack3_0__;
    Celeste_Pico8_Classic* stack3_1__;
} Celeste_Pico8_Classic_key_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_key_update(Celeste_Pico8_Classic_key* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_3__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_2__;
    float stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_key_update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->spr;
    stack0_2__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack0_1__, stack1_1__);
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 9.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->E;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->G;
    stack3_2__ = frame__.stack3_1__->frames;
    stack3_3__ = (float)stack3_2__;
    stack4_0__ = 30.0f;
    stack3_3__ = stack3_3__ / stack4_0__;
    stack2_2__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack2_1__, stack3_3__);
    stack3_3__ = 0.5f;
    stack2_2__ = stack2_2__ + stack3_3__;
    stack3_3__ = 1.0f;
    stack2_2__ = stack2_2__ * stack3_3__;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_0__->spr = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->spr;
    stack0_2__ = Celeste_Pico8_Emulator_flr__System_Single(frame__.stack0_1__, stack1_1__);
    num2 = stack0_2__;
    stack0_2__ = num2;
    stack1_2__ = 10;
    if (stack0_2__ != stack1_2__) goto IL_0071;
    stack0_2__ = num2;
    stack1_2__ = num;
    if (stack0_2__ == stack1_2__) goto IL_0071;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->flipX;
    stack2_3__ = 0;
    stack1_2__ = (int32_t)stack1_3__ == (int32_t)stack2_3__;
    frame__.stack0_0__->flipX = (bool)stack1_2__;
IL_0071:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_3__ = 0;
    stack0_3__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_3__);
    if (stack0_3__ == false) goto IL_00ad;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_2__ = 23;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_2__ = 20;
    frame__.stack0_4__->sfx_timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_4__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_2__ = 1;
    frame__.stack0_4__->has_key = (bool)stack1_2__;
IL_00ad:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.key..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_key__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_key* stack0_0__;
} Celeste_Pico8_Classic_key__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_key__ctor(Celeste_Pico8_Classic_key* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_key__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_key_VTABLE_DECL__ Celeste_Pico8_Classic_key_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_key_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_key, "Celeste.Pico8.Classic+key", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_key), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.chest

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.chest.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_chest* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_chest* stack1_1__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_chest* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->x;
    stack2_1__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack0_0__->x = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->x;
    frame__.stack0_0__->start = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 20.0f;
    frame__.stack0_0__->timer = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.chest.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_chest_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_chest* stack0_0__;
    Celeste_Pico8_Classic* stack0_1__;
    Celeste_Pico8_Emulator* stack0_4__;
    Celeste_Pico8_Classic_fruit* stack0_5__;
    Celeste_Pico8_Classic_chest* stack1_0__;
    Celeste_Pico8_Classic_fruit* stack1_3__;
    Celeste_Pico8_Classic_chest* stack2_1__;
    Celeste_Pico8_Emulator* stack2_2__;
    Celeste_Pico8_Classic_chest* stack3_1__;
} Celeste_Pico8_Classic_chest_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_chest_update(Celeste_Pico8_Classic_chest* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Int32_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    System_Nullable_Int32_* stack4_1__;
    System_Nullable_Int32_ stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_chest_update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack0_2__ = frame__.stack0_1__->has_key;
    if (stack0_2__ == false) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->E;
    stack3_0__ = 3.0f;
    stack2_0__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack2_2__, stack3_0__);
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->x = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->timer;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ <= stack1_1__)) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    stack1_2__ = 20;
    frame__.stack0_1__->sfx_timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_2__ = 16;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_fruit);
    Celeste_Pico8_Classic_fruit__ctor(frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->x;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->y;
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_1__ = &local0__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_2__ = local0__;
    frame__.stack0_5__ = Celeste_Pico8_Classic_init_object_Classic_fruit___Celeste_Pico8_Classic_fruit_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_1__, frame__.stack1_3__, stack2_0__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_1__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
IL_00a4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.chest..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_chest__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_chest* stack0_0__;
} Celeste_Pico8_Classic_chest__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_chest__ctor(Celeste_Pico8_Classic_chest* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_chest__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_chest_VTABLE_DECL__ Celeste_Pico8_Classic_chest_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_chest_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_chest, "Celeste.Pico8.Classic+chest", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_chest), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.platform

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.platform.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_platform_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_platform* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_platform* stack1_1__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_platform_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_platform_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_platform* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_platform_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->x;
    stack2_1__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack0_0__->x = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->solids = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->hitbox;
    stack1_3__ = 16;
    stack0_1__->Width = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->x;
    frame__.stack0_0__->last = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.platform.update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_platform_update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_platform* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_4__;
    Celeste_Pico8_Classic_platform* stack1_0__;
    Celeste_Pico8_Classic_player* stack1_3__;
    Celeste_Pico8_Classic_platform* stack2_2__;
} Celeste_Pico8_Classic_platform_update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_platform_update(Celeste_Pico8_Classic_platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    bool stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_platform_update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->dir;
    stack2_0__ = 0.65f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_1__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->x;
    stack1_1__ = -16.0f;
    if (!(stack0_2__ < stack1_1__)) goto IL_002f;
    frame__.stack0_0__ = this__;
    stack1_1__ = 128.0f;
    frame__.stack0_0__->x = stack1_1__;
IL_002f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->x;
    stack1_1__ = 128.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0047;
    frame__.stack0_0__ = this__;
    stack1_1__ = -16.0f;
    frame__.stack0_0__->x = stack1_1__;
IL_0047:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_1__ = 0;
    stack0_3__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_1__);
    if (stack0_3__ != false) goto IL_0073;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack2_1__ = -1;
    frame__.stack0_4__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_2__, stack2_1__);
    frame__.stack1_3__ = frame__.stack0_4__;
    if (frame__.stack1_3__ != NULL) goto IL_005f;
    goto IL_0073;
IL_005f:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->x;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->last;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_2__ = (int32_t)stack1_1__;
    stack2_1__ = 1;
    Celeste_Pico8_Classic_ClassicObject_move_x__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_4__, stack1_2__, stack2_1__);
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->x;
    frame__.stack0_0__->last = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.platform.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_platform_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_platform* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic_platform* stack2_0__;
    Celeste_Pico8_Classic_platform* stack3_0__;
} Celeste_Pico8_Classic_platform_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_platform_draw(Celeste_Pico8_Classic_platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_1__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_platform_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 11.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1.0f;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack4_1__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_1__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 12.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->x;
    stack3_1__ = 8.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->y;
    stack4_0__ = 1.0f;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack4_1__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_1__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.platform..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_platform__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_platform* stack0_0__;
} Celeste_Pico8_Classic_platform__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_platform__ctor(Celeste_Pico8_Classic_platform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_platform__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_platform_VTABLE_DECL__ Celeste_Pico8_Classic_platform_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_platform_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_platform_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_platform_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_platform, "Celeste.Pico8.Classic+platform", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_platform), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.message

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.message.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_message_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* stack0_0__;
    Celeste_Pico8_Classic_message* stack0_1__;
    Celeste_Pico8_Emulator* stack0_4__;
    System_String* stack1_1__;
    Celeste_Pico8_Classic_message* stack1_3__;
    System_String* stack2_3__;
} Celeste_Pico8_Classic_message_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_message_draw(Celeste_Pico8_Classic_message* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    wchar_t local3__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack0_6__;
    wchar_t stack0_7__;
    float* stack0_8__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    wchar_t stack1_5__;
    wchar_t* stack1_6__;
    float* stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_message_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5671__;
    frame__.text = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = 4;
    stack2_0__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_1__, stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0149;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->index;
    frame__.stack1_1__ = frame__.text;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    stack1_2__ = (float)stack1_0__;
    if (!(stack0_3__ < stack1_2__)) goto IL_0067;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->index;
    stack2_1__ = 0.5f;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_1__->index = stack1_2__;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->index;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->last;
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    if (!(stack0_3__ >= stack1_2__)) goto IL_0067;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->last;
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_1__->last = stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->E;
    stack1_0__ = 35;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_4__, stack1_0__);
IL_0067:
    stack0_5__ = &val;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val;
    stack1_2__ = 8.0f;
    stack2_1__ = 96.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_2__, stack2_1__);
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_013b;
IL_0087:
    frame__.stack0_0__ = frame__.text;
    stack1_0__ = i;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 35;
    if (stack0_7__ == stack1_0__) goto IL_011b;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->E;
    stack1_4__ = val;
    stack1_2__ = stack1_4__.X;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_2__ = val;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_1__ = val;
    stack3_0__ = stack3_1__.X;
    stack4_0__ = 7.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_1__ = val;
    stack4_0__ = stack4_1__.Y;
    stack5_0__ = 6.0f;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack5_0__ = 7.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_4__, stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->E;
    frame__.stack1_1__ = frame__.text;
    stack2_0__ = i;
    stack1_5__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    local3__ = stack1_5__;
    stack1_6__ = &local3__;
    frame__.stack1_1__ = System_Char_ToString(stack1_6__);
    frame__.stack2_3__ = frame__.stack1_1__;
    if (frame__.stack2_3__ != NULL) goto IL_00f3;
    frame__.stack1_1__ = Scan_string18__;
IL_00f3:
    stack2_2__ = val;
    stack2_1__ = stack2_2__.X;
    stack3_1__ = val;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 0.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_4__, frame__.stack1_1__, stack2_1__, stack3_0__, stack4_0__);
    stack0_5__ = &val;
    stack0_8__ = &stack0_5__->X;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    stack2_1__ = 5.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    *stack0_8__ = stack1_2__;
    goto IL_0137;
IL_011b:
    stack0_5__ = &val;
    stack1_2__ = 8.0f;
    stack0_5__->X = stack1_2__;
    stack0_5__ = &val;
    stack0_8__ = &stack0_5__->Y;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    stack2_1__ = 7.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    *stack0_8__ = stack1_2__;
IL_0137:
    stack0_6__ = i;
    stack1_0__ = 1;
    stack0_6__ = stack0_6__ + stack1_0__;
    i = stack0_6__;
IL_013b:
    stack0_6__ = i;
    stack0_3__ = (float)stack0_6__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->index;
    if (stack0_3__ < stack1_2__) goto IL_0087;
    il2c_return_unlink(&frame__);
IL_0149:
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_1__->index = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_1__->last = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.message..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_message__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_message* stack0_0__;
} Celeste_Pico8_Classic_message__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_message__ctor(Celeste_Pico8_Classic_message* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_message__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_message_VTABLE_DECL__ Celeste_Pico8_Classic_message_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_message_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_message, "Celeste.Pico8.Classic+message", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_message), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic.big_chest

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Classic.big_chest.particle

extern /* public */ void Celeste_Pico8_Classic_big_chest_particle__ctor(Celeste_Pico8_Classic_big_chest_particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.big_chest.particle

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.big_chest.particle..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_big_chest_particle__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_big_chest_particle* stack0_0__;
} Celeste_Pico8_Classic_big_chest_particle__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_big_chest_particle__ctor(Celeste_Pico8_Classic_big_chest_particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_big_chest_particle__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_big_chest_particle, "Celeste.Pico8.Classic+big_chest+particle", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_big_chest_particle), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.big_chest

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.big_chest.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_big_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_big_chest* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_big_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_big_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_big_chest* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_big_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->hitbox;
    stack1_1__ = 16;
    stack0_1__->Width = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.big_chest.draw()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pico8_Classic_big_chest_draw_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_big_chest_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* player;
    Celeste_Pico8_Classic_big_chest_particle* particle;
    Celeste_Pico8_Classic_big_chest* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_2__;
    Celeste_Pico8_Emulator* stack0_4__;
    Celeste_Pico8_Classic* stack0_5__;
    Celeste_Pico8_Classic_smoke* stack0_7__;
    System_Collections_Generic_List_Classic_big_chest_particle_* stack0_10__;
    Celeste_Pico8_Classic_orb* stack0_11__;
    Celeste_Pico8_Classic_big_chest_particle* stack0_13__;
    Celeste_Pico8_Classic_smoke* stack1_2__;
    System_Collections_Generic_List_Classic_big_chest_particle_* stack1_3__;
    Celeste_Pico8_Classic_big_chest* stack1_4__;
    Celeste_Pico8_Classic_big_chest_particle* stack1_5__;
    Celeste_Pico8_Classic_orb* stack1_6__;
    Celeste_Pico8_Classic_big_chest* stack2_1__;
    Celeste_Pico8_Classic_big_chest_particle* stack2_3__;
    Celeste_Pico8_Classic_big_chest* stack3_1__;
    Celeste_Pico8_Classic_big_chest_particle* stack3_3__;
    Celeste_Pico8_Classic_big_chest* stack4_3__;
    Celeste_Pico8_Emulator* stack4_4__;
    Celeste_Pico8_Classic_big_chest_particle* stack4_6__;
    Celeste_Pico8_Classic_big_chest* stack5_2__;
    Celeste_Pico8_Classic_big_chest_particle* stack6_2__;
    Celeste_Pico8_Classic_big_chest* stack6_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Classic_big_chest_particle__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Classic_big_chest_particle__Enumerator* stack0_12___value_ptr__;
} Celeste_Pico8_Classic_big_chest_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_big_chest_draw(Celeste_Pico8_Classic_big_chest* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Nullable_Int32_ local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_Classic_big_chest_particle__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    System_Collections_Generic_List_Classic_big_chest_particle__Enumerator* stack0_8__;
    float stack0_9__;
    System_Collections_Generic_List_Classic_big_chest_particle__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_2__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack4_2__;
    float stack4_5__;
    int32_t stack5_0__;
    float stack5_1__;
    int32_t stack6_0__;
    float stack6_1__;
    int32_t stack7_0__;
    float stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_big_chest_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Classic_big_chest_particle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Classic_big_chest_particle__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    if (stack0_1__ != 0) goto IL_012c;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 8;
    frame__.stack0_2__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.player = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.player;
    if (frame__.stack0_2__ == NULL) goto IL_00e1;
    frame__.stack0_2__ = frame__.player;
    stack1_0__ = 0;
    stack2_0__ = 1;
    stack0_3__ = Celeste_Pico8_Classic_ClassicObject_is_solid__System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_2__, stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_00e1;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_0__ = -1;
    stack2_0__ = 500;
    stack3_0__ = 7;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_0__ = 37;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    stack1_0__ = 1;
    frame__.stack0_5__->pause_player = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.player;
    stack0_6__ = &frame__.stack0_2__->spd;
    stack1_1__ = 0.0f;
    stack0_6__->X = stack1_1__;
    frame__.stack0_2__ = frame__.player;
    stack0_6__ = &frame__.stack0_2__->spd;
    stack1_1__ = 0.0f;
    stack0_6__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_2__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local1__;
    frame__.stack0_7__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_5__, frame__.stack1_2__, stack2_2__, stack3_2__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_smoke);
    Celeste_Pico8_Classic_smoke__ctor(frame__.stack1_2__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    stack3_2__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local1__;
    frame__.stack0_7__ = Celeste_Pico8_Classic_init_object_Classic_smoke___Celeste_Pico8_Classic_smoke_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_5__, frame__.stack1_2__, stack2_2__, stack3_2__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 60.0f;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Classic_big_chest_particle_);
    System_Collections_Generic_List_Classic_big_chest_particle___ctor(frame__.stack1_3__);
    frame__.stack0_0__->particles = frame__.stack1_3__;
IL_00e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_1__ = 96.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_2__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_2__, stack3_2__, stack4_2__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_1__ = 97.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    stack3_2__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_2__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_2__, stack3_2__, stack4_2__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    goto IL_031b;
IL_012c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_031b;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->timer;
    stack2_2__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    stack1_0__ = 5;
    frame__.stack0_5__->shake = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    stack1_0__ = 1;
    frame__.stack0_5__->flash_bg = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->timer;
    stack1_1__ = 45.0f;
    if (!(stack0_9__ <= stack1_1__)) goto IL_01f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->particles;
    stack0_1__ = System_Collections_Generic_List_Classic_big_chest_particle__get_Count(frame__.stack0_10__);
    stack1_0__ = 50;
    if (stack0_1__ >= stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->particles;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_big_chest_particle);
    Celeste_Pico8_Classic_big_chest_particle__ctor(frame__.stack1_5__);
    frame__.stack2_3__ = frame__.stack1_5__;
    stack3_2__ = 1.0f;
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->E;
    stack5_1__ = 14.0f;
    stack4_5__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack4_4__, stack5_1__);
    stack3_2__ = stack3_2__ + stack4_5__;
    frame__.stack2_3__->x = stack3_2__;
    frame__.stack2_3__ = frame__.stack1_5__;
    stack3_2__ = 0.0f;
    frame__.stack2_3__->y = stack3_2__;
    frame__.stack2_3__ = frame__.stack1_5__;
    stack3_2__ = 32.0f;
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->E;
    stack5_1__ = 32.0f;
    stack4_5__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack4_4__, stack5_1__);
    stack3_2__ = stack3_2__ + stack4_5__;
    frame__.stack2_3__->h = stack3_2__;
    frame__.stack2_3__ = frame__.stack1_5__;
    stack3_2__ = 8.0f;
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->E;
    stack5_1__ = 8.0f;
    stack4_5__ = Celeste_Pico8_Emulator_rnd__System_Single(frame__.stack4_4__, stack5_1__);
    stack3_2__ = stack3_2__ + stack4_5__;
    frame__.stack2_3__->spd = stack3_2__;
    System_Collections_Generic_List_Classic_big_chest_particle__Add__Celeste_Pico8_Classic_big_chest_particle(frame__.stack0_10__, frame__.stack1_5__);
IL_01f0:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->timer;
    stack1_1__ = 0.0f;
    if (!(stack0_9__ < stack1_1__)) goto IL_0265;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->particles;
    System_Collections_Generic_List_Classic_big_chest_particle__Clear(frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    stack1_0__ = 0;
    frame__.stack0_5__->flash_bg = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    stack1_0__ = 1;
    frame__.stack0_5__->new_bg = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic_orb);
    Celeste_Pico8_Classic_orb__ctor(frame__.stack1_6__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    stack3_2__ = 4.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_5__ = 4.0f;
    stack3_2__ = stack3_2__ + stack4_5__;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local1__;
    frame__.stack0_11__ = Celeste_Pico8_Classic_init_object_Classic_orb___Celeste_Pico8_Classic_orb_System_Single_System_Single_System_Nullable_Int32_(frame__.stack0_5__, frame__.stack1_6__, stack2_2__, stack3_2__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->G;
    stack1_0__ = 0;
    frame__.stack0_5__->pause_player = (bool)stack1_0__;
IL_0265:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->particles;
    stack0_12__ = System_Collections_Generic_List_Classic_big_chest_particle__GetEnumerator(frame__.stack0_10__);
    local2__ = stack0_12__;
    il2c_try(nest0, Celeste_Pico8_Classic_big_chest_draw_ExceptionFilter0__)
    {
        goto IL_02ff;
    IL_0276:
        stack0_8__ = &local2__;
        frame__.stack0_13__ = System_Collections_Generic_List_Classic_big_chest_particle__Enumerator_get_Current(stack0_8__);
        frame__.particle = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.particle;
        frame__.stack1_5__ = frame__.stack0_13__;
        stack1_1__ = frame__.stack1_5__->y;
        frame__.stack2_3__ = frame__.particle;
        stack2_2__ = frame__.stack2_3__->spd;
        stack1_1__ = stack1_1__ + stack2_2__;
        frame__.stack0_13__->y = stack1_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_4__ = frame__.stack0_0__->E;
        frame__.stack1_4__ = this__;
        stack1_1__ = frame__.stack1_4__->x;
        frame__.stack2_3__ = frame__.particle;
        stack2_2__ = frame__.stack2_3__->x;
        stack1_1__ = stack1_1__ + stack2_2__;
        frame__.stack2_1__ = this__;
        stack2_2__ = frame__.stack2_1__->y;
        stack3_2__ = 8.0f;
        stack2_2__ = stack2_2__ + stack3_2__;
        frame__.stack3_3__ = frame__.particle;
        stack3_2__ = frame__.stack3_3__->y;
        stack2_2__ = stack2_2__ - stack3_2__;
        frame__.stack3_1__ = this__;
        stack3_2__ = frame__.stack3_1__->x;
        frame__.stack4_6__ = frame__.particle;
        stack4_5__ = frame__.stack4_6__->x;
        stack3_2__ = stack3_2__ + stack4_5__;
        frame__.stack4_3__ = this__;
        frame__.stack4_4__ = frame__.stack4_3__->E;
        frame__.stack5_2__ = this__;
        stack5_1__ = frame__.stack5_2__->y;
        stack6_1__ = 8.0f;
        stack5_1__ = stack5_1__ + stack6_1__;
        frame__.stack6_2__ = frame__.particle;
        stack6_1__ = frame__.stack6_2__->y;
        stack5_1__ = stack5_1__ - stack6_1__;
        frame__.stack6_2__ = frame__.particle;
        stack6_1__ = frame__.stack6_2__->h;
        stack5_1__ = stack5_1__ + stack6_1__;
        frame__.stack6_3__ = this__;
        stack6_1__ = frame__.stack6_3__->y;
        stack7_1__ = 8.0f;
        stack6_1__ = stack6_1__ + stack7_1__;
        stack4_5__ = Celeste_Pico8_Emulator_min__System_Single_System_Single(frame__.stack4_4__, stack5_1__, stack6_1__);
        stack5_1__ = 7.0f;
        Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_4__, stack1_1__, stack2_2__, stack3_2__, stack4_5__, stack5_1__);
    IL_02ff:
        stack0_8__ = &local2__;
        stack0_3__ = System_Collections_Generic_List_Classic_big_chest_particle__Enumerator_MoveNext(stack0_8__);
        if (stack0_3__ != false) goto IL_0276;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local2__;
        System_Collections_Generic_List_Classic_big_chest_particle__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_031b);
    }
    il2c_end_try(nest0);
IL_031b:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_1__ = 112.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_5__ = 8.0f;
    stack3_2__ = stack3_2__ + stack4_5__;
    stack4_2__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_2__, stack3_2__, stack4_2__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->E;
    stack1_1__ = 113.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->x;
    stack3_2__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->y;
    stack4_5__ = 8.0f;
    stack3_2__ = stack3_2__ + stack4_5__;
    stack4_2__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, stack2_2__, stack3_2__, stack4_2__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.big_chest..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_big_chest__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_big_chest* stack0_0__;
} Celeste_Pico8_Classic_big_chest__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_big_chest__ctor(Celeste_Pico8_Classic_big_chest* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_big_chest__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_big_chest_VTABLE_DECL__ Celeste_Pico8_Classic_big_chest_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_big_chest_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_big_chest_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_big_chest, "Celeste.Pico8.Classic+big_chest", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_big_chest), Celeste_Pico8_Classic_ClassicObject, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Classic_big_chest, particles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.orb

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.orb.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_orb_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_orb* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_orb_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_orb_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_orb* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_orb_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    stack1_1__ = -4.0f;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->solids = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.orb.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_orb_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_player* player;
    Celeste_Pico8_Classic_orb* stack0_0__;
    Celeste_Pico8_Classic_player* stack0_2__;
    Celeste_Pico8_Classic* stack0_4__;
    Celeste_Pico8_Emulator* stack0_5__;
    Celeste_Pico8_Classic_orb* stack1_0__;
    Celeste_Pico8_Classic* stack1_1__;
    Celeste_Pico8_Classic_orb* stack2_0__;
    Celeste_Pico8_Emulator* stack2_4__;
    Celeste_Pico8_Classic_orb* stack3_1__;
    Celeste_Pico8_Emulator* stack3_2__;
} Celeste_Pico8_Classic_orb_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_orb_draw(Celeste_Pico8_Classic_orb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_3__;
    int32_t stack0_6__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    float stack5_1__;
    int32_t stack6_0__;
    float stack6_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_orb_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->G;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->spd;
    stack2_2__ = stack2_1__->Y;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.5f;
    stack1_2__ = Celeste_Pico8_Classic_appr__System_Single_System_Single_System_Single(frame__.stack1_1__, stack2_2__, stack3_0__, stack4_0__);
    stack0_1__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    stack2_3__ = 0;
    frame__.stack0_2__ = Celeste_Pico8_Classic_ClassicObject_collide_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_3__, stack2_3__);
    frame__.player = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->spd;
    stack0_3__ = stack0_1__->Y;
    stack1_2__ = 0.0f;
    if (stack0_3__ != stack1_2__) goto IL_009c;
    frame__.stack0_2__ = frame__.player;
    if (frame__.stack0_2__ == NULL) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_3__ = 45;
    frame__.stack0_4__->music_timer = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->E;
    stack1_3__ = 51;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_5__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_3__ = 10;
    frame__.stack0_4__->freeze = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_3__ = 10;
    frame__.stack0_4__->shake = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_4__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack1_3__ = 2;
    frame__.stack0_4__->max_djump = stack1_3__;
    frame__.stack0_2__ = frame__.player;
    stack1_3__ = 2;
    frame__.stack0_2__->djump = stack1_3__;
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->E;
    stack1_2__ = 102.0f;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->x;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->y;
    stack4_1__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_5__, stack1_2__, stack2_2__, stack3_0__, stack4_1__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->G;
    stack0_6__ = frame__.stack0_4__->frames;
    stack0_3__ = (float)stack0_6__;
    stack1_2__ = 30.0f;
    stack0_3__ = stack0_3__ / stack1_2__;
    num = stack0_3__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_013c;
IL_00d3:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->E;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->x;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->E;
    stack3_0__ = num;
    stack4_1__ = i;
    stack4_0__ = (float)stack4_1__;
    stack5_1__ = 8.0f;
    stack4_0__ = stack4_0__ / stack5_1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = Celeste_Pico8_Emulator_cos__System_Single(frame__.stack2_4__, stack3_0__);
    stack3_0__ = 8.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->y;
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->E;
    stack4_0__ = num;
    stack5_0__ = i;
    stack5_1__ = (float)stack5_0__;
    stack6_1__ = 8.0f;
    stack5_1__ = stack5_1__ / stack6_1__;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack3_0__ = Celeste_Pico8_Emulator_sin__System_Single(frame__.stack3_2__, stack4_0__);
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_0__ = 1.0f;
    stack4_0__ = 7.0f;
    Celeste_Pico8_Emulator_circfill__System_Single_System_Single_System_Single_System_Single(frame__.stack0_5__, stack1_2__, stack2_2__, stack3_0__, stack4_0__);
    stack0_6__ = i;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    i = stack0_6__;
IL_013c:
    stack0_6__ = i;
    stack1_3__ = 7;
    if (stack0_6__ <= stack1_3__) goto IL_00d3;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.orb..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_orb__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_orb* stack0_0__;
} Celeste_Pico8_Classic_orb__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_orb__ctor(Celeste_Pico8_Classic_orb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_orb__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_orb_VTABLE_DECL__ Celeste_Pico8_Classic_orb_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_orb_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_orb_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_orb, "Celeste.Pico8.Classic+orb", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_orb), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.flag

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.flag.init(Celeste.Pico8.Classic,Celeste.Pico8.Emulator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_flag_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_flag* stack0_0__;
    Celeste_Pico8_Classic* stack1_0__;
    Celeste_Pico8_Classic_flag* stack1_1__;
    System_Collections_Generic_HashSet_Int32_* stack1_3__;
    Celeste_Pico8_Emulator* stack2_0__;
} Celeste_Pico8_Classic_flag_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_flag_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator(Celeste_Pico8_Classic_flag* this__, Celeste_Pico8_Classic* g, Celeste_Pico8_Emulator* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack1_2__;
    int32_t stack1_4__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_flag_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = g;
    frame__.stack2_0__ = e;
    Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->x;
    stack2_1__ = 5.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->x = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->G;
    frame__.stack1_3__ = frame__.stack1_0__->got_fruit;
    stack1_4__ = System_Collections_Generic_HashSet_Int32__get_Count(frame__.stack1_3__);
    stack1_2__ = (float)stack1_4__;
    frame__.stack0_0__->score = stack1_2__;
    stack0_1__ = 5;
    stack1_4__ = 1;
    Celeste_Stats_Increment__Celeste_Stat_System_Int32((Celeste_Stat)stack0_1__, stack1_4__);
    stack0_1__ = 12;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.flag.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_flag_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_flag* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_Pico8_Classic* stack0_3__;
    Celeste_Pico8_Classic_flag* stack1_2__;
    System_String* stack1_3__;
    Celeste_Pico8_Classic_flag* stack2_0__;
    Celeste_Pico8_Classic* stack2_1__;
    System_String* stack2_6__;
    Celeste_Pico8_Classic_flag* stack3_1__;
} Celeste_Pico8_Classic_flag_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_flag_draw(Celeste_Pico8_Classic_flag* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_0__;
    double stack1_1__;
    int32_t stack1_4__;
    int32_t stack2_2__;
    float stack2_3__;
    double stack2_4__;
    float* stack2_5__;
    int32_t* stack2_7__;
    float stack3_0__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    float stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_flag_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 118.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->G;
    stack2_2__ = frame__.stack2_1__->frames;
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = 5.0f;
    stack2_3__ = stack2_3__ / stack3_0__;
    stack3_0__ = 3.0f;
    stack2_4__ = il2c_fmod(stack2_3__, stack3_0__);
    stack1_1__ = (double)stack1_0__ + (double)stack2_4__;
    frame__.stack0_0__->spr = (float)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->spr;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->x;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->y;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_3__, stack3_0__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->show;
    if (stack0_2__ == false) goto IL_0105;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 32.0f;
    stack2_3__ = 2.0f;
    stack3_0__ = 96.0f;
    stack4_1__ = 31.0f;
    stack5_1__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__, stack3_0__, stack4_1__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_0__ = 26.0f;
    stack2_3__ = 55.0f;
    stack3_0__ = 6.0f;
    stack4_0__ = 1;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack7_0__ = 0;
    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, stack1_0__, stack2_3__, stack3_0__, stack4_0__, stack5_0__, (bool)stack6_0__, (bool)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_3__ = Scan_string33__;
    frame__.stack2_0__ = this__;
    stack2_5__ = &frame__.stack2_0__->score;
    frame__.stack2_6__ = System_Single_ToString(stack2_5__);
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_6__);
    stack2_3__ = 64.0f;
    stack3_0__ = 9.0f;
    stack4_1__ = 7.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_3__, stack3_0__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    stack1_4__ = 49;
    stack2_2__ = 16;
    Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32(frame__.stack0_3__, stack1_4__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    frame__.stack1_3__ = Scan_string5672__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->G;
    stack2_7__ = &frame__.stack2_1__->deaths;
    frame__.stack2_6__ = System_Int32_ToString(stack2_7__);
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_6__);
    stack2_3__ = 48.0f;
    stack3_0__ = 24.0f;
    stack4_1__ = 7.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_3__, stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
IL_0105:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    stack2_2__ = 0;
    stack0_2__ = Celeste_Pico8_Classic_ClassicObject_check_Classic_player___System_Int32_System_Int32((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__, stack1_4__, stack2_2__);
    if (stack0_2__ == false) goto IL_0130;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->E;
    stack1_4__ = 55;
    Celeste_Pico8_Emulator_sfx__System_Int32(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->G;
    stack1_4__ = 30;
    frame__.stack0_3__->sfx_timer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->show = (bool)stack1_4__;
IL_0130:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.flag..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_flag__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_flag* stack0_0__;
} Celeste_Pico8_Classic_flag__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_flag__ctor(Celeste_Pico8_Classic_flag* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_flag__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_flag_VTABLE_DECL__ Celeste_Pico8_Classic_flag_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_flag_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_flag_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_flag, "Celeste.Pico8.Classic+flag", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_flag), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Classic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Classic.room_title

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Classic.room_title.draw()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_room_title_draw_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_room_title* stack0_0__;
    Celeste_Pico8_Classic* stack0_2__;
    Celeste_Pico8_Emulator* stack0_3__;
    Celeste_Pico8_Classic_room_title* stack1_0__;
    System_String* stack1_3__;
    Celeste_Pico8_Classic* stack1_4__;
    System_String* stack2_2__;
} Celeste_Pico8_Classic_room_title_draw_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_room_title_draw(Celeste_Pico8_Classic_room_title* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Point* stack0_4__;
    int32_t stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t* stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_room_title_draw_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->delay;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->delay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_1__ = -30.0f;
    if (!(stack0_1__ < stack1_1__)) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_destroy_object__Celeste_Pico8_Classic_ClassicObject(frame__.stack0_2__, (Celeste_Pico8_Classic_ClassicObject*)frame__.stack1_0__);
    il2c_return_unlink(&frame__);
IL_002c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->delay;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ < stack1_1__)) goto IL_012e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_1__ = 24.0f;
    stack2_0__ = 58.0f;
    stack3_0__ = 104.0f;
    stack4_0__ = 70.0f;
    stack5_0__ = 0.0f;
    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    stack0_4__ = &frame__.stack0_2__->room;
    stack0_5__ = stack0_4__->X;
    stack1_2__ = 3;
    if (stack0_5__ != stack1_2__) goto IL_00aa;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    stack0_4__ = &frame__.stack0_2__->room;
    stack0_5__ = stack0_4__->Y;
    stack1_2__ = 1;
    if (stack0_5__ != stack1_2__) goto IL_00aa;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_3__ = Scan_string5673__;
    stack2_0__ = 48.0f;
    stack3_0__ = 62.0f;
    stack4_0__ = 7.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_3__, frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    goto IL_0121;
IL_00aa:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    stack0_5__ = Celeste_Pico8_Classic_level_index(frame__.stack0_2__);
    stack1_2__ = 30;
    if (stack0_5__ != stack1_2__) goto IL_00da;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    frame__.stack1_3__ = Scan_string3413__;
    stack2_0__ = 52.0f;
    stack3_0__ = 62.0f;
    stack4_0__ = 7.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_3__, frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    goto IL_0121;
IL_00da:
    stack0_5__ = 1;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->G;
    stack1_2__ = Celeste_Pico8_Classic_level_index(frame__.stack1_4__);
    stack0_5__ = stack0_5__ + stack1_2__;
    stack1_2__ = 100;
    stack0_5__ = stack0_5__ * stack1_2__;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->E;
    stack1_5__ = &num;
    frame__.stack1_3__ = System_Int32_ToString(stack1_5__);
    frame__.stack2_2__ = Scan_string2500__;
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_2__);
    stack2_1__ = 52;
    stack3_1__ = num;
    stack4_1__ = 1000;
    if (stack3_1__ < stack4_1__) goto IL_010f;
    stack3_1__ = 0;
    goto IL_0110;
IL_010f:
    stack3_1__ = 2;
IL_0110:
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 62.0f;
    stack4_0__ = 7.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_3__, frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__);
IL_0121:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->G;
    stack1_2__ = 4;
    stack2_1__ = 4;
    Celeste_Pico8_Classic_draw_time__System_Int32_System_Int32(frame__.stack0_2__, stack1_2__, stack2_1__);
IL_012e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Classic.room_title..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Classic_room_title__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_room_title* stack0_0__;
} Celeste_Pico8_Classic_room_title__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Classic_room_title__ctor(Celeste_Pico8_Classic_room_title* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Classic_room_title__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 5.0f;
    frame__.stack0_0__->delay = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Classic_ClassicObject__ctor((Celeste_Pico8_Classic_ClassicObject*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Classic_room_title_VTABLE_DECL__ Celeste_Pico8_Classic_room_title_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_Pico8_Classic_room_title_draw,
    (void (*)(void*, Celeste_Pico8_Classic*, Celeste_Pico8_Emulator*))Celeste_Pico8_Classic_ClassicObject_init__Celeste_Pico8_Classic_Celeste_Pico8_Emulator,
    (void (*)(void*))Celeste_Pico8_Classic_ClassicObject_update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Classic_room_title, "Celeste.Pico8.Classic+room_title", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Classic_room_title), Celeste_Pico8_Classic_ClassicObject, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
