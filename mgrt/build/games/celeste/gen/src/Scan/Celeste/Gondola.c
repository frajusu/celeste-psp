// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Gondola

extern /* private */ void Celeste_Gondola_set_Start__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ void Celeste_Gondola_set_Destination__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ void Celeste_Gondola_set_Halfway__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ void Celeste_Gondola_UpdatePositions(Celeste_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Gondola_BreakLeverRoutine(Celeste_Gondola* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Gondola

///////////////////////////////////////
// [3] Celeste.Gondola.get_Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_get_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
} Celeste_Gondola_get_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Gondola_get_Start(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_get_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Start_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.set_Start(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_set_Start__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
} Celeste_Gondola_set_Start__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_set_Start__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_set_Start__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Start_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.get_Destination()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_get_Destination_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
} Celeste_Gondola_get_Destination_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Gondola_get_Destination(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_get_Destination_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Destination_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.set_Destination(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_set_Destination__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
} Celeste_Gondola_set_Destination__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_set_Destination__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_set_Destination__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Destination_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.get_Halfway()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_get_Halfway_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Gondola_get_Halfway_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Gondola_get_Halfway(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_get_Halfway_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2906__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.set_Halfway(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_set_Halfway__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
} Celeste_Gondola_set_Halfway__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_set_Halfway__Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_set_Halfway__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Halfway_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Gondola..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Image* local1__;
    Celeste_Gondola* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Collider* stack0_3__;
    Monocle_Hitbox* stack0_4__;
    Celeste_EntityData* stack1_0__;
    Celeste_Gondola* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_5__;
    Monocle_Image* stack1_7__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Monocle_Atlas* stack2_5__;
    Monocle_MTexture* stack2_6__;
    Monocle_Image* stack2_7__;
    System_String* stack2_8__;
    Celeste_Gondola* stack2_9__;
    Monocle_Collider* stack2_10__;
    Celeste_EntityData* stack2_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_12__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Monocle_Image* stack3_4__;
    il2c_arraytype(System_Int32)* stack4_1__;
    System_String* stack4_2__;
    il2c_arraytype(System_Int32)* stack5_1__;
    il2c_arraytype(System_Int32)* stack6_0__;
} Celeste_Gondola__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Gondola* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_6__;
    bool stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 29 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 64.0f;
    stack3_0__ = 8.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string2907__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_3__->front = frame__.stack2_3__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->front;
    frame__.stack1_5__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_4__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->front;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->front;
    stack1_6__ = frame__.stack1_4__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_4__);
    stack2_1__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    stack2_1__ = 12.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_6__, stack2_1__);
    frame__.stack0_1__->Origin = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->front;
    stack1_6__ = -52.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string2908__;
    frame__.stack2_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_5__, frame__.stack3_1__);
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_7__, frame__.stack2_6__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_3__->top = frame__.stack2_7__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->top;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->top;
    stack1_6__ = frame__.stack1_7__->vptr0__->get_Width(frame__.stack1_7__);
    stack2_1__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    stack2_1__ = 12.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_6__, stack2_1__);
    frame__.stack0_2__->Origin = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->top;
    stack1_6__ = -52.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_2__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string2909__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_3__, frame__.stack2_5__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_3__->Lever = frame__.stack2_3__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lever;
    frame__.stack1_5__ = Scan_string776__;
    frame__.stack2_8__ = Scan_string18__;
    stack3_0__ = 0.0f;
    stack4_0__ = 1;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_5__, frame__.stack2_8__, stack3_0__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lever;
    frame__.stack1_5__ = Scan_string1505__;
    frame__.stack2_8__ = Scan_string18__;
    stack3_0__ = 0.5f;
    frame__.stack4_2__ = Scan_string776__;
    stack5_0__ = 2;
    frame__.stack5_1__ = il2c_new_array(System_Int32, stack5_0__);
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__ = 0;
    stack8_0__ = 1;
    il2c_array_item(frame__.stack6_0__, System_Int32, stack7_0__) = stack8_0__;
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__ = 1;
    stack8_0__ = 1;
    il2c_array_item(frame__.stack6_0__, System_Int32, stack7_0__) = stack8_0__;
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_5__, frame__.stack2_8__, stack3_0__, frame__.stack4_2__, frame__.stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lever;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->front;
    stack1_6__ = frame__.stack1_4__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_4__);
    stack2_1__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    stack2_1__ = 12.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_6__, stack2_1__);
    frame__.stack0_1__->Origin = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lever;
    stack1_6__ = -52.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lever;
    frame__.stack1_5__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_4__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Monocle_Hitbox);
    stack0_5__ = &frame__.stack0_4__->Position;
    stack1_6__ = 0.0f;
    frame__.stack2_9__ = this__;
    frame__.stack2_10__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack2_9__);
    stack2_1__ = frame__.stack2_10__->vptr0__->get_Width(frame__.stack2_10__);
    stack1_6__ = stack1_6__ - stack2_1__;
    stack2_1__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    stack0_5__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Position;
    Celeste_Gondola_set_Start__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = offset;
    frame__.stack2_11__ = data;
    frame__.stack2_12__ = frame__.stack2_11__->Nodes;
    stack3_3__ = 0;
    stack2_0__ = il2c_array_item(frame__.stack2_12__, Microsoft_Xna_Framework_Vector2, stack3_3__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_Gondola_set_Destination__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Position;
    frame__.stack2_9__ = this__;
    stack2_0__ = Celeste_Gondola_get_Destination(frame__.stack2_9__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    Celeste_Gondola_set_Halfway__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -10500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_8__ = Scan_string2016__;
    stack3_3__ = 1;
    stack1_8__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_8__, (bool)stack3_3__);
    frame__.stack0_0__->inCliffside = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 28;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Gondola.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_Image* image2;
    Monocle_Entity* local2__;
    Celeste_JumpThru* jumpThru;
    Celeste_Gondola* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Atlas* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Monocle_Sprite* stack0_8__;
    Celeste_JumpThru* stack0_10__;
    Monocle_Scene* stack1_0__;
    Celeste_Gondola* stack1_1__;
    Monocle_Entity* stack1_2__;
    Monocle_Atlas* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Monocle_Image* stack1_6__;
    System_String* stack1_9__;
    Celeste_Gondola_Rope* stack1_10__;
    Celeste_JumpThru* stack1_11__;
    Celeste_Gondola* stack2_0__;
    Monocle_Entity* stack2_2__;
    System_String* stack2_3__;
    Celeste_Gondola_Rope* stack2_5__;
    Monocle_Entity* stack3_0__;
    Celeste_Gondola* stack3_3__;
} Celeste_Gondola_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_Added__Monocle_Scene(Celeste_Gondola* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    int32_t stack1_3__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_4__;
    int32_t stack2_6__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_1__->back = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->back;
    stack1_3__ = 9000;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string2910__;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_3__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_6__, frame__.stack1_5__);
    frame__.stack0_0__->backImg = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->backImg;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->backImg;
    stack1_7__ = frame__.stack1_6__->vptr0__->get_Width(frame__.stack1_6__);
    stack2_4__ = 2.0f;
    stack1_7__ = stack1_7__ / stack2_4__;
    stack2_4__ = 12.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_7__, stack2_4__);
    frame__.stack0_3__->Origin = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->backImg;
    stack1_7__ = -52.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->back;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->backImg;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_1__ = -124.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_1__->LeftCliffside = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_9__ = Scan_string2911__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_9__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_5__);
    frame__.image = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image;
    stack1_7__ = 0.0f;
    stack2_4__ = 1.0f;
    frame__.stack0_3__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_3__, stack1_7__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->LeftCliffside;
    frame__.stack1_6__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->LeftCliffside;
    stack1_3__ = 8998;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Gondola_get_Destination(frame__.stack2_0__);
    stack3_1__ = 144.0f;
    stack4_0__ = -104.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_1__->RightCliffside = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_9__ = Scan_string2912__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_9__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_5__);
    frame__.image2 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image2;
    stack1_7__ = 0.0f;
    stack2_4__ = 0.5f;
    frame__.stack0_3__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_3__, stack1_7__, stack2_4__);
    frame__.stack0_3__ = frame__.image2;
    stack0_6__ = &frame__.stack0_3__->Scale;
    stack1_7__ = -1.0f;
    stack0_6__->X = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->RightCliffside;
    frame__.stack1_6__ = frame__.image2;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->RightCliffside;
    stack1_3__ = 8998;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_1__ = scene;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_Gondola_Rope);
    Celeste_Gondola_Rope__ctor(frame__.stack1_10__);
    frame__.stack2_5__ = frame__.stack1_10__;
    frame__.stack3_3__ = this__;
    frame__.stack2_5__->Gondola = frame__.stack3_3__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->inCliffside;
    if (stack0_7__ != false) goto IL_0203;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_8__ = Celeste_Gondola_get_Destination(frame__.stack1_1__);
    frame__.stack0_0__->Position = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Lever;
    stack1_3__ = 0;
    frame__.stack0_8__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Gondola_UpdatePositions(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->Position;
    stack1_7__ = 0.0f;
    frame__.stack2_0__ = this__;
    stack2_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack1_7__ = stack1_7__ - stack2_4__;
    stack2_4__ = 2.0f;
    stack1_7__ = stack1_7__ / stack2_4__;
    stack2_4__ = -36.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_7__, stack2_4__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_8__);
    frame__.stack1_1__ = this__;
    stack1_7__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack1_3__ = (int32_t)stack1_7__;
    stack2_6__ = 1;
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_JumpThru);
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(frame__.stack0_10__, stack0_9__, stack1_3__, (bool)stack2_6__);
    frame__.jumpThru = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.jumpThru;
    stack1_3__ = 28;
    frame__.stack0_10__->SurfaceSoundIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_11__ = frame__.jumpThru;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_11__);
IL_0203:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->top;
    frame__.stack1_1__ = this__;
    stack1_8__ = Celeste_Gondola_get_Start(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Gondola_get_Destination(frame__.stack2_0__);
    stack1_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_1__);
    frame__.stack0_3__->Rotation = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Gondola.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
    Celeste_Gondola* stack1_0__;
    Celeste_Gondola* stack2_0__;
} Celeste_Gondola_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_Update(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->inCliffside;
    if (stack0_1__ == false) goto IL_00f2;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Rotation;
    stack0_3__ = System_Math_Sign__System_Single(stack0_2__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->RotationSpeed;
    stack1_2__ = System_Math_Sign__System_Single(stack1_1__);
    if (stack0_3__ == stack1_2__) goto IL_002a;
    stack0_2__ = 6.0f;
    goto IL_002f;
IL_002a:
    stack0_2__ = 8.0f;
IL_002f:
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Rotation;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_1__ = 0.5f;
    if (!(stack0_2__ < stack1_1__)) goto IL_004a;
    stack0_2__ = num;
    stack1_1__ = 0.5f;
    stack0_2__ = stack0_2__ * stack1_1__;
    num = stack0_2__;
IL_004a:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Rotation;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_1__ = 0.25f;
    if (!(stack0_2__ < stack1_1__)) goto IL_0064;
    stack0_2__ = num;
    stack1_1__ = 0.5f;
    stack0_2__ = stack0_2__ * stack1_1__;
    num = stack0_2__;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->RotationSpeed;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Rotation;
    stack2_2__ = System_Math_Sign__System_Single(stack2_1__);
    stack2_2__ = -stack2_2__;
    stack2_1__ = (float)stack2_2__;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->RotationSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Rotation;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->RotationSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Rotation;
    stack2_1__ = -0.4f;
    stack3_0__ = 0.4f;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Rotation;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_1__ = 0.02f;
    if (!(stack0_2__ < stack1_1__)) goto IL_00f2;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->RotationSpeed;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_1__ = 0.2f;
    if (!(stack0_2__ < stack1_1__)) goto IL_00f2;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_1__ = 0.0f;
    stack3_0__ = stack2_1__;
    local1__ = stack3_0__;
    frame__.stack1_0__->RotationSpeed = stack2_1__;
    stack1_1__ = local1__;
    frame__.stack0_0__->Rotation = stack1_1__;
IL_00f2:
    frame__.stack0_0__ = this__;
    Celeste_Gondola_UpdatePositions(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.UpdatePositions()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_UpdatePositions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_Gondola* stack1_0__;
    Celeste_Gondola* stack2_0__;
} Celeste_Gondola_UpdatePositions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_UpdatePositions(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_UpdatePositions_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->back;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->backImg;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Rotation;
    frame__.stack0_2__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->front;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Rotation;
    frame__.stack0_3__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->brokenLever;
    if (stack0_4__ != false) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Lever;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Rotation;
    frame__.stack0_3__->Rotation = stack1_2__;
IL_004c:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->top;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Gondola_get_Start(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Gondola_get_Destination(frame__.stack2_0__);
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_2__->Rotation = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.GetRotatedFloorPositionAt(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
} Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single(Celeste_Gondola* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_GetRotatedFloorPositionAt__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Rotation;
    stack1_0__ = 1.5707964f;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 1.0f;
    stack0_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_1__, stack1_0__);
    val = stack0_2__;
    stack0_3__ = &val2;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val2;
    stack1_0__ = 0.0f;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Position;
    stack1_0__ = 0.0f;
    stack2_1__ = -52.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack1_1__ = val;
    stack2_1__ = y;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack1_1__ = val2;
    stack2_1__ = x;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.BreakLever()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_BreakLever_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
    Celeste_Gondola* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_Gondola_BreakLever_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_BreakLever(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_BreakLever_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Gondola_BreakLeverRoutine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.BreakLeverRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_BreakLeverRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola__BreakLeverRoutine_d__30* stack0_1__;
    Celeste_Gondola__BreakLeverRoutine_d__30* stack1_0__;
    Celeste_Gondola* stack2_0__;
} Celeste_Gondola_BreakLeverRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Gondola_BreakLeverRoutine(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_BreakLeverRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Gondola__BreakLeverRoutine_d__30);
    Celeste_Gondola__BreakLeverRoutine_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Gondola__BreakLeverRoutine_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Gondola.PullSides()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_PullSides_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_0__;
} Celeste_Gondola_PullSides_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_PullSides(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_PullSides_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->front;
    frame__.stack1_0__ = Scan_string2913__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.CancelPullSides()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_CancelPullSides_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_0__;
} Celeste_Gondola_CancelPullSides_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_CancelPullSides(Celeste_Gondola* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_CancelPullSides_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->front;
    frame__.stack1_0__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Gondola_VTABLE_DECL__ Celeste_Gondola_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Gondola_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Gondola_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Gondola_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Gondola, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Gondola_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Gondola, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Gondola, "Celeste.Gondola", IL2C_TYPE_REFERENCE, sizeof(Celeste_Gondola), Celeste_Solid, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola, LeftCliffside)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola, RightCliffside)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola, back)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola, backImg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola, front)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola, Lever)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola, top)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Gondola, Microsoft_Xna_Framework_Vector2, _Start_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Gondola, Microsoft_Xna_Framework_Vector2, _Destination_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Gondola, Microsoft_Xna_Framework_Vector2, _Halfway_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Gondola, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Gondola, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Gondola.Rope

extern /* public */ void Celeste_Gondola_Rope__ctor(Celeste_Gondola_Rope* this__);
extern /* public override */ void Celeste_Gondola_Rope_Render(Celeste_Gondola_Rope* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Gondola.Rope

///////////////////////////////////////
// [3] Celeste.Gondola.Rope..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_Rope__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola_Rope* stack0_0__;
} Celeste_Gondola_Rope__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_Rope__ctor(Celeste_Gondola_Rope* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_Rope__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Gondola.Rope.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola_Rope_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola_Rope* stack0_0__;
    Celeste_Gondola* stack0_1__;
    Monocle_Entity* stack0_2__;
} Celeste_Gondola_Rope_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola_Rope_Render(Celeste_Gondola_Rope* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola_Rope_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Gondola;
    frame__.stack0_2__ = frame__.stack0_1__->LeftCliffside;
    stack0_3__ = frame__.stack0_2__->Position;
    stack1_0__ = 40.0f;
    stack2_0__ = -12.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack0_3__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Gondola;
    frame__.stack0_2__ = frame__.stack0_1__->RightCliffside;
    stack0_3__ = frame__.stack0_2__->Position;
    stack1_0__ = -40.0f;
    stack2_0__ = -4.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack0_3__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val2 = stack0_3__;
    stack0_3__ = val2;
    stack1_1__ = val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack0_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val3 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Gondola;
    stack0_3__ = frame__.stack0_1__->Position;
    stack1_0__ = 0.0f;
    stack2_0__ = -55.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack1_1__ = val3;
    stack2_0__ = 6.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val4 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Gondola;
    stack0_3__ = frame__.stack0_1__->Position;
    stack1_0__ = 0.0f;
    stack2_0__ = -55.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack1_1__ = val3;
    stack2_0__ = 6.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val5 = stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0111;
IL_00c7:
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_2__ = i;
    stack1_0__ = (float)stack1_2__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    val6 = stack0_3__;
    stack0_3__ = val;
    stack1_1__ = val6;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack1_1__ = val4;
    stack2_1__ = val6;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__);
    stack0_3__ = val5;
    stack1_1__ = val6;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack1_1__ = val2;
    stack2_1__ = val6;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__);
    stack0_4__ = i;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_0111:
    stack0_4__ = i;
    stack1_2__ = 2;
    if (stack0_4__ < stack1_2__) goto IL_00c7;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Gondola_Rope_VTABLE_DECL__ Celeste_Gondola_Rope_VTABLE__ = {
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
    (void (*)(void*))Celeste_Gondola_Rope_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Gondola_Rope_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Gondola_Rope, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Gondola_Rope_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Gondola_Rope, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Gondola_Rope, "Celeste.Gondola+Rope", IL2C_TYPE_REFERENCE, sizeof(Celeste_Gondola_Rope), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola_Rope, Gondola)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Gondola_Rope, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Gondola_Rope, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Gondola

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Gondola.<BreakLeverRoutine>d__30

extern /* public sealed */ void Celeste_Gondola__BreakLeverRoutine_d__30__ctor__System_Int32(Celeste_Gondola__BreakLeverRoutine_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Gondola__BreakLeverRoutine_d__30_System_IDisposable_Dispose(Celeste_Gondola__BreakLeverRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Gondola__BreakLeverRoutine_d__30* this__);
extern /* private sealed */ void Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_Gondola__BreakLeverRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_Gondola__BreakLeverRoutine_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Gondola.<BreakLeverRoutine>d__30

///////////////////////////////////////
// [3] Celeste.Gondola.<BreakLeverRoutine>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola__BreakLeverRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola__BreakLeverRoutine_d__30* stack0_0__;
} Celeste_Gondola__BreakLeverRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola__BreakLeverRoutine_d__30__ctor__System_Int32(Celeste_Gondola__BreakLeverRoutine_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola__BreakLeverRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Gondola.<BreakLeverRoutine>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Gondola__BreakLeverRoutine_d__30_System_IDisposable_Dispose(Celeste_Gondola__BreakLeverRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Gondola.<BreakLeverRoutine>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola__BreakLeverRoutine_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* local1__;
    Celeste_Gondola__BreakLeverRoutine_d__30* stack0_0__;
    Celeste_Gondola* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Sprite* stack1_3__;
    Celeste_Gondola__BreakLeverRoutine_d__30* stack2_1__;
} Celeste_Gondola__BreakLeverRoutine_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Gondola__BreakLeverRoutine_d__30_MoveNext(Celeste_Gondola__BreakLeverRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float* stack1_4__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola__BreakLeverRoutine_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if (stack0_1__ == stack1_0__) goto IL_00aa;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->brokenLever = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 240.0f;
    stack2_0__ = -130.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_0__->_speed_5__2 = stack1_2__;
IL_003d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Lever;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_2__ = frame__.stack1_3__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->_speed_5__2;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_3__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Lever;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_1__ = frame__.stack1_3__->Rotation;
    stack2_0__ = 2.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_3__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->_speed_5__2;
    stack0_5__ = &stack0_4__->Y;
    stack1_4__ = stack0_5__;
    stack1_1__ = *stack1_4__;
    stack2_0__ = 400.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_5__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_003d;
}

///////////////////////////////////////
// [3] Celeste.Gondola.<BreakLeverRoutine>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola__BreakLeverRoutine_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Gondola__BreakLeverRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.<BreakLeverRoutine>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_Gondola__BreakLeverRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Gondola.<BreakLeverRoutine>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola__BreakLeverRoutine_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_Gondola__BreakLeverRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Gondola__BreakLeverRoutine_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Gondola__BreakLeverRoutine_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Gondola__BreakLeverRoutine_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Gondola__BreakLeverRoutine_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Gondola__BreakLeverRoutine_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Gondola__BreakLeverRoutine_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Gondola__BreakLeverRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Gondola__BreakLeverRoutine_d__30, "Celeste.Gondola+<BreakLeverRoutine>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_Gondola__BreakLeverRoutine_d__30), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola__BreakLeverRoutine_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Gondola__BreakLeverRoutine_d__30, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Gondola__BreakLeverRoutine_d__30, Microsoft_Xna_Framework_Vector2, _speed_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Gondola__BreakLeverRoutine_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Gondola__BreakLeverRoutine_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Gondola__BreakLeverRoutine_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
