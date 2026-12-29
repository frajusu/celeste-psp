// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GlassBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GlassBlock

extern /* private */ float Celeste_GlassBlock_Mod__System_Single_System_Single(Celeste_GlassBlock* this__, float x, float m);
extern /* private */ void Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 normal, int32_t tiles);
extern /* private */ bool Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 tile);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GlassBlock

///////////////////////////////////////
// [3] Celeste.GlassBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlock* stack0_0__;
    System_Collections_Generic_List_GlassBlock_Line_* stack1_0__;
    Celeste_GlassBlock* stack1_4__;
    Celeste_LightOcclude* stack1_7__;
    Celeste_MirrorSurface* stack1_9__;
} Celeste_GlassBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, bool sinks)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;
    float stack1_5__;
    int32_t stack1_6__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_GlassBlock_Line_);
    System_Collections_Generic_List_GlassBlock_Line___ctor(frame__.stack1_0__);
    frame__.stack0_0__->lines = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->lineColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_2__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = sinks;
    frame__.stack0_0__->sinks = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__->startY = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = -10000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_7__, stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
    Celeste_MirrorSurface__ctor__System_Action(frame__.stack1_9__, (System_Action*)stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 32;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    System_String* stack5_0__;
} Celeste_GlassBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    bool stack4_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = data;
    frame__.stack5_0__ = Scan_string2878__;
    stack6_0__ = 0;
    stack4_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack4_0__, frame__.stack5_0__, (bool)stack6_0__);
    Celeste_GlassBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GlassBlock.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlock* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_GlassBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlock_Awake__Monocle_Scene(Celeste_GlassBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    stack1_1__ = 8;
    stack0_2__ = stack0_2__ / stack1_1__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = (int32_t)stack0_1__;
    stack1_1__ = 8;
    stack0_2__ = stack0_2__ / stack1_1__;
    num2 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = num;
    Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_0__, stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = num;
    stack2_2__ = 1;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = num2;
    Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_0__, stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = num;
    stack2_2__ = 1;
    stack1_1__ = stack1_1__ - stack2_2__;
    stack1_2__ = (float)stack1_1__;
    stack2_2__ = num2;
    stack3_1__ = 1;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = num;
    Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_0__, stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    stack2_2__ = num2;
    stack3_1__ = 1;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = num2;
    Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_0__, stack1_3__, stack2_1__, stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlock.Mod(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlock_Mod__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GlassBlock_Mod__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_GlassBlock_Mod__System_Single_System_Single(Celeste_GlassBlock* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlock_Mod__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2879__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlock.AddSide(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlock* stack0_2__;
    System_Collections_Generic_List_GlassBlock_Line_* stack0_5__;
} Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 normal, int32_t tiles)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    int32_t stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_GlassBlock_Line stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = 0.0f;
    stack2_0__ = normal;
    stack2_1__ = stack2_0__.Y;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_0__ = normal;
    stack2_1__ = stack2_0__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_015d;
IL_0028:
    frame__.stack0_2__ = this__;
    stack1_2__ = start;
    stack2_0__ = val;
    stack3_0__ = i;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_0__ = normal;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack0_3__ = Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ == false) goto IL_0159;
    stack0_4__ = start;
    stack1_2__ = val;
    stack2_2__ = i;
    stack2_1__ = (float)stack2_2__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_0__ = 8.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    stack1_0__ = 4.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack1_2__, stack1_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_2__ = val;
    stack2_1__ = 4.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_2__ = normal;
    stack2_1__ = 4.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val2 = stack0_4__;
    frame__.stack0_2__ = this__;
    stack1_2__ = start;
    stack2_0__ = val;
    stack3_0__ = i;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack0_3__ = Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ != false) goto IL_00b5;
    stack0_4__ = val2;
    stack1_2__ = val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val2 = stack0_4__;
    goto IL_00b5;
IL_00b1:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_00b5:
    stack0_1__ = i;
    stack1_1__ = tiles;
    if (stack0_1__ >= stack1_1__) goto IL_00d5;
    frame__.stack0_2__ = this__;
    stack1_2__ = start;
    stack2_0__ = val;
    stack3_0__ = i;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_0__ = normal;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack0_3__ = Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ != false) goto IL_00b1;
IL_00d5:
    stack0_4__ = start;
    stack1_2__ = val;
    stack2_2__ = i;
    stack2_1__ = (float)stack2_2__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_0__ = 8.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    stack1_0__ = 4.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack1_2__, stack1_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_2__ = val;
    stack2_1__ = 4.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_2__ = normal;
    stack2_1__ = 4.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val3 = stack0_4__;
    frame__.stack0_2__ = this__;
    stack1_2__ = start;
    stack2_0__ = val;
    stack3_0__ = i;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack0_3__ = Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ != false) goto IL_013b;
    stack0_4__ = val3;
    stack1_2__ = val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val3 = stack0_4__;
IL_013b:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->lines;
    stack1_2__ = val2;
    stack2_0__ = normal;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack2_0__ = val3;
    stack3_2__ = normal;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_2__);
    memset(&stack1_3__, 0x00, sizeof(Celeste_GlassBlock_Line));
    Celeste_GlassBlock_Line__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_3__, stack1_2__, stack2_0__);
    System_Collections_Generic_List_GlassBlock_Line__Add__Celeste_GlassBlock_Line(frame__.stack0_5__, stack1_3__);
IL_0159:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_015d:
    stack0_1__ = i;
    stack1_1__ = tiles;
    if (stack0_1__ < stack1_1__) goto IL_0028;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GlassBlock.Open(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlock* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_GlassBlock* stack1_0__;
    Celeste_GlassBlock* stack2_2__;
} Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 tile)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 point;
    memset(&point, 0x00, sizeof point);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    bool stack0_3__;
    int32_t stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &point;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &point;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = tile;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = 4.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = tile;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_1__, stack2_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = point;
    stack0_3__ = Monocle_Scene_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ != false) goto IL_005f;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = point;
    stack0_3__ = Monocle_Scene_CollideCheck_GlassBlock___Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    stack1_3__ = 0;
    stack0_4__ = (int32_t)stack0_3__ == (int32_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_005f:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GlassBlock.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GlassBlock_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GlassBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GlassBlock* stack0_0__;
    System_Collections_Generic_List_GlassBlock_Line_* stack0_1__;
    Celeste_GlassBlock* stack1_2__;
    Celeste_GlassBlock* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_GlassBlock_Line__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_GlassBlock_Line__Enumerator* stack0_2___value_ptr__;
} Celeste_GlassBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GlassBlock_Render(Celeste_GlassBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_GlassBlock_Line__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile Celeste_GlassBlock_Line line;
    memset((void*)&line, 0x00, sizeof line);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_GlassBlock_Line__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_GlassBlock_Line__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_GlassBlock_Line stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Celeste_GlassBlock_Line stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_GlassBlock_Line stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GlassBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_GlassBlock_Line__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_GlassBlock_Line__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lines;
    stack0_2__ = System_Collections_Generic_List_GlassBlock_Line__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_GlassBlock_Render_ExceptionFilter0__)
    {
        goto IL_0043;
    IL_000e:
        stack0_3__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_GlassBlock_Line__Enumerator_get_Current(stack0_3__);
        line = stack0_5__;
        frame__.stack0_0__ = this__;
        stack0_6__ = frame__.stack0_0__->Position;
        stack1_0__ = line;
        stack1_1__ = stack1_0__.A;
        stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_1__);
        frame__.stack1_2__ = this__;
        stack1_1__ = frame__.stack1_2__->Position;
        stack2_0__ = line;
        stack2_1__ = stack2_0__.B;
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        frame__.stack2_2__ = this__;
        stack2_3__ = frame__.stack2_2__->lineColor;
        Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_6__, stack1_1__, stack2_3__);
    IL_0043:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_GlassBlock_Line__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_GlassBlock_Line__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005c);
    }
    il2c_end_try(nest0);
IL_005c:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GlassBlock_VTABLE_DECL__ Celeste_GlassBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_GlassBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_GlassBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GlassBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GlassBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_GlassBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GlassBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GlassBlock, "Celeste.GlassBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_GlassBlock), Celeste_Solid, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GlassBlock, lines)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlock, Microsoft_Xna_Framework_Color, lineColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GlassBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GlassBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GlassBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GlassBlock.Line

extern /* public sealed */ void Celeste_GlassBlock_Line__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock_Line* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GlassBlock.Line

///////////////////////////////////////
// [3] Celeste.GlassBlock.Line..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

void Celeste_GlassBlock_Line__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock_Line* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_GlassBlock_Line* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = a;
    stack0_0__->A = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = b;
    stack0_0__->B = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GlassBlock_Line, "Celeste.GlassBlock+Line", IL2C_TYPE_VALUE, sizeof(Celeste_GlassBlock_Line), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlock_Line, Microsoft_Xna_Framework_Vector2, A)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_GlassBlock_Line, Microsoft_Xna_Framework_Vector2, B)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
