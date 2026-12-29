// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CassetteBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CassetteBlock.Modes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CassetteBlock_Modes, "Celeste.CassetteBlock+Modes", IL2C_TYPE_INTEGER, sizeof(Celeste_CassetteBlock_Modes), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Solid",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Leaving",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Disabled",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Returning",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CassetteBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CassetteBlock

extern /* private */ void Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock(Celeste_CassetteBlock* this__, Celeste_CassetteBlock* block);
extern /* private */ bool Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(Celeste_CassetteBlock* this__, float x, float y);
extern /* private */ void Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(Celeste_CassetteBlock* this__, float x, float y, int32_t tx, int32_t ty);
extern /* private */ Monocle_Image* Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture(Celeste_CassetteBlock* this__, float x, float y, int32_t tx, int32_t ty, Monocle_MTexture* tex);
extern /* private */ void Celeste_CassetteBlock_UpdateVisualState(Celeste_CassetteBlock* this__);
extern /* private */ void Celeste_CassetteBlock_ShiftSize__System_Int32(Celeste_CassetteBlock* this__, int32_t amount);
extern /* private */ bool Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity(Celeste_CassetteBlock* this__, Monocle_Entity* actor);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CassetteBlock

///////////////////////////////////////
// [3] Celeste.CassetteBlock..ctor(Microsoft.Xna.Framework.Vector2,Celeste.EntityID,System.Single,System.Single,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* local1__;
    Celeste_CassetteBlock* stack0_0__;
    System_Collections_Generic_List_Image_* stack1_1__;
    System_String* stack1_5__;
    Celeste_CassetteBlock* stack1_7__;
    Celeste_LightOcclude* stack1_8__;
    Celeste_LightOcclude* stack2_1__;
    Celeste_LightOcclude* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_EntityID* stack1_4___value_ptr__;
} Celeste_CassetteBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Single_System_Single_System_Int32_System_Single(Celeste_CassetteBlock* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID id, float width, float height, int32_t index, float tempo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Celeste_EntityID stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    Microsoft_Xna_Framework_Color stack1_6__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Single_System_Single_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->blockHeight = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_1__);
    frame__.stack0_0__->pressed = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_1__);
    frame__.stack0_0__->solid = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_1__);
    frame__.stack0_0__->all = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_2__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 35;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_0__->Index = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = tempo;
    frame__.stack0_0__->Tempo = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = id;
    frame__.stack0_0__->ID = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Index;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0086;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0098;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00aa;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1760__;
    stack1_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_5__);
    frame__.stack0_0__->color = stack1_6__;
    goto IL_00ba;
IL_0086:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1761__;
    stack1_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_5__);
    frame__.stack0_0__->color = stack1_6__;
    goto IL_00ba;
IL_0098:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1762__;
    stack1_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_5__);
    frame__.stack0_0__->color = stack1_6__;
    goto IL_00ba;
IL_00aa:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1763__;
    stack1_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_5__);
    frame__.stack0_0__->color = stack1_6__;
IL_00ba:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_0__ = 1.0f;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack2_1__, stack2_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_7__->occluder = frame__.stack2_1__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    Celeste_EntityData* stack5_0__;
    System_String* stack6_0__;
    Celeste_EntityData* stack6_1__;
    System_String* stack7_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_EntityID* stack2_1___value_ptr__;
} Celeste_CassetteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_CassetteBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Celeste_EntityID stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_1__;
    float stack4_2__;
    int32_t stack5_1__;
    float stack6_2__;
    int32_t stack7_0__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = id;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Width;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = data;
    stack4_1__ = frame__.stack4_0__->Height;
    stack4_2__ = (float)stack4_1__;
    frame__.stack5_0__ = data;
    frame__.stack6_0__ = Scan_string1074__;
    stack7_0__ = 0;
    stack5_1__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack5_0__, frame__.stack6_0__, stack7_0__);
    frame__.stack6_1__ = data;
    frame__.stack7_1__ = Scan_string1764__;
    stack8_0__ = 1.0f;
    stack6_2__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack6_1__, frame__.stack7_1__, stack8_0__);
    Celeste_CassetteBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Single_System_Single_System_Int32_System_Single(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_2__, stack4_2__, stack5_1__, stack6_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CassetteBlock.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock_BoxSide* local2__;
    Celeste_Spikes* spikes;
    Celeste_Spring* spring;
    Celeste_CassetteBlock* item;
    Monocle_Wiggler* local12__;
    Celeste_Spikes* spikes2;
    Celeste_CassetteBlock* stack0_0__;
    System_String* stack0_1__;
    Monocle_Scene* stack0_4__;
    System_Collections_Generic_List_StaticMover_* stack0_5__;
    Celeste_StaticMover* stack0_10__;
    Monocle_Entity* stack0_11__;
    Celeste_Spring* stack0_12__;
    System_Collections_Generic_List_CassetteBlock_* stack0_13__;
    Celeste_Spikes* stack0_16__;
    Monocle_Scene* stack1_0__;
    Celeste_CassetteBlock* stack1_4__;
    Celeste_CassetteBlock_BoxSide* stack1_5__;
    Celeste_StaticMover* stack1_6__;
    Monocle_Entity* stack1_7__;
    Celeste_Spikes* stack1_8__;
    System_Collections_Generic_List_CassetteBlock_* stack1_11__;
    Monocle_Wiggler* stack1_13__;
    Celeste_CassetteBlock* stack2_1__;
    Celeste_CassetteBlock_BoxSide* stack2_4__;
    Monocle_Wiggler* stack2_7__;
    Celeste_CassetteBlock* stack3_1__;
    Celeste_CassetteBlock_BoxSide* stack3_5__;
    Monocle_Wiggler* stack3_6__;
    Celeste_CassetteBlock* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE local10___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* local10___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* stack0_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_15___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_15___value_ptr__;
} Celeste_CassetteBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_Awake__Monocle_Scene(Celeste_CassetteBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Color val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Color disabledColor;
    memset((void*)&disabledColor, 0x00, sizeof disabledColor);
    volatile System_Collections_Generic_List_StaticMover__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile float num3 = 0.0f;
    volatile float num4 = 0.0f;
    volatile System_Collections_Generic_List_CassetteBlock__Enumerator local10__;
    memset((void*)&local10__, 0x00, sizeof local10__);
    volatile float num5 = 0.0f;
    volatile float num6 = 0.0f;
    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile bool flag3 = false;
    volatile bool flag4 = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_2__;
    Microsoft_Xna_Framework_Color* stack0_3__;
    System_Collections_Generic_List_StaticMover__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_StaticMover__Enumerator* stack0_7__;
    System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_8__;
    bool stack0_9__;
    float stack0_14__;
    System_Collections_Generic_List_CassetteBlock__Enumerator stack0_15__;
    memset(&stack0_15__, 0, sizeof stack0_15__);
    int32_t stack0_17__;
    Microsoft_Xna_Framework_Color* stack1_1__;
    uint8_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_9__;
    int32_t stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    bool stack1_14__;
    float stack2_0__;
    Microsoft_Xna_Framework_Color* stack2_2__;
    uint8_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    int32_t stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color* stack3_2__;
    uint8_t stack3_3__;
    Microsoft_Xna_Framework_Color stack3_4__;
    int32_t stack3_7__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color* stack4_2__;
    uint8_t stack4_3__;
    untyped_ptr stack4_4__;
    int32_t stack4_5__;
    float stack5_0__;
    int32_t stack5_1__;
    float stack6_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 30, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.local10___value_ptr__ = &local10__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    frame__.stack0_15___value_ptr__ = &stack0_15__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = Scan_string1765__;
    stack0_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_1__);
    val = stack0_2__;
    stack0_3__ = &disabledColor;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    stack0_3__ = &disabledColor;
    stack1_1__ = &val;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_R(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack2_0__ = 255.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->color;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_R(stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 255.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_3__ = stack1_3__ * stack2_0__;
    stack2_2__ = &val;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_G(stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 255.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->color;
    stack3_3__ = Microsoft_Xna_Framework_Color_get_G(stack3_2__);
    stack3_0__ = (float)stack3_3__;
    stack4_0__ = 255.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_2__ = &val;
    stack3_3__ = Microsoft_Xna_Framework_Color_get_B(stack3_2__);
    stack3_0__ = (float)stack3_3__;
    stack4_0__ = 255.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->color;
    stack4_3__ = Microsoft_Xna_Framework_Color_get_B(stack4_2__);
    stack4_0__ = (float)stack4_3__;
    stack5_0__ = 255.0f;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 1.0f;
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_4__ = scene;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = this__;
    stack3_4__ = disabledColor;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_CassetteBlock_BoxSide);
    Celeste_CassetteBlock_BoxSide__ctor__Celeste_CassetteBlock_Microsoft_Xna_Framework_Color(frame__.stack2_4__, frame__.stack2_1__, stack3_4__);
    frame__.stack3_5__ = frame__.stack2_4__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_4__->side = frame__.stack2_4__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMovers;
    stack0_6__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_5__);
    local3__ = stack0_6__;
    il2c_try(nest0, Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_010f;
    IL_00ad:
        stack0_7__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_7__);
        frame__.stack1_6__ = frame__.stack0_10__;
        frame__.stack1_7__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_6__);
        frame__.stack1_8__ = il2c_isinst(frame__.stack1_7__, Celeste_Spikes);
        frame__.spikes = frame__.stack1_8__;
        frame__.stack1_8__ = frame__.spikes;
        if (frame__.stack1_8__ == NULL) goto IL_00ef;
        frame__.stack1_8__ = frame__.spikes;
        frame__.stack2_1__ = this__;
        stack2_5__ = frame__.stack2_1__->color;
        frame__.stack1_8__->EnabledColor = stack2_5__;
        frame__.stack1_8__ = frame__.spikes;
        stack2_5__ = disabledColor;
        frame__.stack1_8__->DisabledColor = stack2_5__;
        frame__.stack1_8__ = frame__.spikes;
        stack2_6__ = 1;
        frame__.stack1_8__->VisibleWhenDisabled = (bool)stack2_6__;
        frame__.stack1_8__ = frame__.spikes;
        frame__.stack2_1__ = this__;
        stack2_5__ = frame__.stack2_1__->color;
        Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color(frame__.stack1_8__, stack2_5__);
    IL_00ef:
        frame__.stack0_11__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_10__);
        frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_Spring);
        frame__.spring = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.spring;
        if (frame__.stack0_12__ == NULL) goto IL_010f;
        frame__.stack0_12__ = frame__.spring;
        stack1_9__ = disabledColor;
        frame__.stack0_12__->DisabledColor = stack1_9__;
        frame__.stack0_12__ = frame__.spring;
        stack1_10__ = 1;
        frame__.stack0_12__->VisibleWhenDisabled = (bool)stack1_10__;
    IL_010f:
        stack0_7__ = &local3__;
        stack0_9__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_7__);
        if (stack0_9__ != false) goto IL_00ad;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local3__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0128);
    }
    il2c_end_try(nest0);
IL_0128:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->group;
    if (frame__.stack0_13__ != NULL) goto IL_02d0;
    frame__.stack0_0__ = this__;
    stack1_10__ = 1;
    frame__.stack0_0__->groupLeader = (bool)stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CassetteBlock_);
    System_Collections_Generic_List_CassetteBlock___ctor(frame__.stack1_11__);
    frame__.stack0_0__->group = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->group;
    frame__.stack1_4__ = this__;
    System_Collections_Generic_List_CassetteBlock__Add__Celeste_CassetteBlock(frame__.stack0_13__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock(frame__.stack0_0__, frame__.stack1_4__);
    stack0_14__ = 3.4028235E+38f;
    num = stack0_14__;
    stack0_14__ = -3.4028235E+38f;
    num2 = stack0_14__;
    stack0_14__ = 3.4028235E+38f;
    num3 = stack0_14__;
    stack0_14__ = -3.4028235E+38f;
    num4 = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->group;
    stack0_15__ = System_Collections_Generic_List_CassetteBlock__GetEnumerator(frame__.stack0_13__);
    local10__ = stack0_15__;
    il2c_try(nest0, Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter1__)
    {
        goto IL_01dc;
    IL_0183:
        stack0_8__ = &local10__;
        frame__.stack0_0__ = System_Collections_Generic_List_CassetteBlock__Enumerator_get_Current(stack0_8__);
        frame__.item = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
        stack1_3__ = num;
        if (!(stack0_14__ < stack1_3__)) goto IL_01a0;
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
        num = stack0_14__;
    IL_01a0:
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
        stack1_3__ = num2;
        if (!(stack0_14__ > stack1_3__)) goto IL_01b4;
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
        num2 = stack0_14__;
    IL_01b4:
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
        stack1_3__ = num4;
        if (!(stack0_14__ > stack1_3__)) goto IL_01c8;
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
        num4 = stack0_14__;
    IL_01c8:
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
        stack1_3__ = num3;
        if (!(stack0_14__ < stack1_3__)) goto IL_01dc;
        frame__.stack0_0__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
        num3 = stack0_14__;
    IL_01dc:
        stack0_8__ = &local10__;
        stack0_9__ = System_Collections_Generic_List_CassetteBlock__Enumerator_MoveNext(stack0_8__);
        if (stack0_9__ != false) goto IL_0183;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local10__;
        System_Collections_Generic_List_CassetteBlock__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_01f5);
    }
    il2c_end_try(nest0);
IL_01f5:
    frame__.stack0_0__ = this__;
    stack1_3__ = num;
    stack2_0__ = num2;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack1_10__ = (int32_t)stack1_3__;
    stack1_3__ = (float)stack1_10__;
    stack2_0__ = num4;
    stack2_6__ = (int32_t)stack2_0__;
    stack2_0__ = (float)stack2_6__;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_3__, stack2_0__);
    frame__.stack0_0__->groupOrigin = stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_3__ = num2;
    stack2_0__ = num;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = 32.0f;
    stack3_0__ = 96.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = 0.2f;
    stack1_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack2_0__ = num4;
    stack3_0__ = num3;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 32.0f;
    stack4_0__ = 96.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = 0.2f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_3__, stack2_0__);
    frame__.stack0_0__->wigglerScaler = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 0.3f;
    stack3_0__ = 3.0f;
    stack4_4__ = NULL;
    stack5_1__ = 0;
    stack6_1__ = 0;
    frame__.stack2_7__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_4__, (bool)stack5_1__, (bool)stack6_1__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local12__ = frame__.stack3_6__;
    frame__.stack1_4__->wiggler = frame__.stack2_7__;
    frame__.stack1_13__ = frame__.local12__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->group;
    stack0_15__ = System_Collections_Generic_List_CassetteBlock__GetEnumerator(frame__.stack0_13__);
    local10__ = stack0_15__;
    il2c_try(nest0, Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter2__)
    {
        goto IL_02b7;
    IL_028d:
        stack0_8__ = &local10__;
        frame__.stack0_0__ = System_Collections_Generic_List_CassetteBlock__Enumerator_get_Current(stack0_8__);
        frame__.stack1_4__ = frame__.stack0_0__;
        frame__.stack2_1__ = this__;
        frame__.stack2_7__ = frame__.stack2_1__->wiggler;
        frame__.stack1_4__->wiggler = frame__.stack2_7__;
        frame__.stack1_4__ = frame__.stack0_0__;
        frame__.stack2_1__ = this__;
        stack2_8__ = frame__.stack2_1__->wigglerScaler;
        frame__.stack1_4__->wigglerScaler = stack2_8__;
        frame__.stack1_4__ = this__;
        stack1_12__ = frame__.stack1_4__->groupOrigin;
        frame__.stack0_0__->groupOrigin = stack1_12__;
    IL_02b7:
        stack0_8__ = &local10__;
        stack0_9__ = System_Collections_Generic_List_CassetteBlock__Enumerator_MoveNext(stack0_8__);
        if (stack0_9__ != false) goto IL_028d;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local10__;
        System_Collections_Generic_List_CassetteBlock__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_02d0);
    }
    il2c_end_try(nest0);
IL_02d0:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticMovers;
    stack0_6__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_5__);
    local3__ = stack0_6__;
    il2c_try(nest0, Celeste_CassetteBlock_Awake__Monocle_Scene_ExceptionFilter3__)
    {
        goto IL_0302;
    IL_02de:
        stack0_7__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_7__);
        frame__.stack0_11__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_10__);
        frame__.stack0_16__ = il2c_isinst(frame__.stack0_11__, Celeste_Spikes);
        frame__.spikes2 = frame__.stack0_16__;
        frame__.stack0_16__ = frame__.spikes2;
        if (frame__.stack0_16__ == NULL) goto IL_0302;
        frame__.stack0_16__ = frame__.spikes2;
        frame__.stack1_4__ = this__;
        stack1_12__ = frame__.stack1_4__->groupOrigin;
        Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2(frame__.stack0_16__, stack1_12__);
    IL_0302:
        stack0_7__ = &local3__;
        stack0_9__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_7__);
        if (stack0_9__ != false) goto IL_02de;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local3__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_031b);
    }
    il2c_end_try(nest0);
IL_031b:
    frame__.stack0_0__ = this__;
    stack0_14__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    num5 = stack0_14__;
    goto IL_0578;
IL_0328:
    frame__.stack0_0__ = this__;
    stack0_14__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    num6 = stack0_14__;
    goto IL_0561;
IL_0335:
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = num6;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    flag = stack0_9__;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = num6;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    flag2 = stack0_9__;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    flag3 = stack0_9__;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    flag4 = stack0_9__;
    stack0_9__ = flag;
    stack1_14__ = flag2;
    stack0_17__ = stack0_9__ & stack1_14__;
    stack1_14__ = flag3;
    stack0_17__ = stack0_17__ & stack1_14__;
    stack1_14__ = flag4;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_0442;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = num6;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    if (stack0_9__ != false) goto IL_03b6;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 3;
    stack4_5__ = 0;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_03b6:
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = num6;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    if (stack0_9__ != false) goto IL_03df;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 3;
    stack4_5__ = 1;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_03df:
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = num6;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    if (stack0_9__ != false) goto IL_0408;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 3;
    stack4_5__ = 2;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_0408:
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = num6;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_9__ = Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_0__);
    if (stack0_9__ != false) goto IL_0431;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 3;
    stack4_5__ = 3;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_0431:
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 1;
    stack4_5__ = 1;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_0442:
    stack0_9__ = flag;
    stack1_14__ = flag2;
    stack0_17__ = stack0_9__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_0450;
    stack0_9__ = flag3;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    goto IL_0451;
IL_0450:
    stack0_17__ = 0;
IL_0451:
    stack1_14__ = flag4;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_0467;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 1;
    stack4_5__ = 0;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_0467:
    stack0_9__ = flag;
    stack1_14__ = flag2;
    stack0_17__ = stack0_9__ & stack1_14__;
    stack1_14__ = flag3;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_0486;
    stack0_9__ = flag4;
    if (stack0_9__ != false) goto IL_0486;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 1;
    stack4_5__ = 2;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_0486:
    stack0_9__ = flag;
    if (stack0_9__ == false) goto IL_0491;
    stack0_9__ = flag2;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    goto IL_0492;
IL_0491:
    stack0_17__ = 0;
IL_0492:
    stack1_14__ = flag3;
    stack0_17__ = stack0_17__ & stack1_14__;
    stack1_14__ = flag4;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_04ab;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 2;
    stack4_5__ = 1;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_04ab:
    stack0_9__ = flag;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    stack1_14__ = flag2;
    stack0_17__ = stack0_17__ & stack1_14__;
    stack1_14__ = flag3;
    stack0_17__ = stack0_17__ & stack1_14__;
    stack1_14__ = flag4;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_04cc;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 0;
    stack4_5__ = 1;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_04cc:
    stack0_9__ = flag;
    if (stack0_9__ == false) goto IL_04db;
    stack0_9__ = flag2;
    if (stack0_9__ != false) goto IL_04db;
    stack0_9__ = flag3;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    goto IL_04dc;
IL_04db:
    stack0_17__ = 0;
IL_04dc:
    stack1_14__ = flag4;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_04f2;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 2;
    stack4_5__ = 0;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_04f2:
    stack0_9__ = flag;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    stack1_14__ = flag2;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_0503;
    stack0_9__ = flag3;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    goto IL_0504;
IL_0503:
    stack0_17__ = 0;
IL_0504:
    stack1_14__ = flag4;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_0517;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 0;
    stack4_5__ = 0;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_0517:
    stack0_9__ = flag;
    if (stack0_9__ == false) goto IL_0522;
    stack0_9__ = flag2;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    goto IL_0523;
IL_0522:
    stack0_17__ = 0;
IL_0523:
    stack1_14__ = flag3;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_053a;
    stack0_9__ = flag4;
    if (stack0_9__ != false) goto IL_053a;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 2;
    stack4_5__ = 2;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
    goto IL_0557;
IL_053a:
    stack0_9__ = flag;
    stack1_10__ = 0;
    stack0_17__ = (int32_t)stack0_9__ == (int32_t)stack1_10__;
    stack1_14__ = flag2;
    stack0_17__ = stack0_17__ & stack1_14__;
    stack1_14__ = flag3;
    stack0_17__ = stack0_17__ & stack1_14__;
    if (stack0_17__ == 0) goto IL_0557;
    stack0_9__ = flag4;
    if (stack0_9__ != false) goto IL_0557;
    frame__.stack0_0__ = this__;
    stack1_3__ = num5;
    stack2_0__ = num6;
    stack3_7__ = 0;
    stack4_5__ = 2;
    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__, stack3_7__, stack4_5__);
IL_0557:
    stack0_14__ = num6;
    stack1_3__ = 8.0f;
    stack0_14__ = stack0_14__ + stack1_3__;
    num6 = stack0_14__;
IL_0561:
    stack0_14__ = num6;
    frame__.stack1_4__ = this__;
    stack1_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_4__);
    if (stack0_14__ < stack1_3__) goto IL_0335;
    stack0_14__ = num5;
    stack1_3__ = 8.0f;
    stack0_14__ = stack0_14__ + stack1_3__;
    num5 = stack0_14__;
IL_0578:
    stack0_14__ = num5;
    frame__.stack1_4__ = this__;
    stack1_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_4__);
    if (stack0_14__ < stack1_3__) goto IL_0328;
    frame__.stack0_0__ = this__;
    Celeste_CassetteBlock_UpdateVisualState(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.FindInGroup(Celeste.CassetteBlock)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* entity;
    Celeste_CassetteBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    System_Collections_Generic_List_CassetteBlock_* stack0_9__;
    Celeste_CassetteBlock* stack1_0__;
    System_Collections_Generic_List_CassetteBlock_* stack1_4__;
    Celeste_CassetteBlock* stack2_1__;
    Celeste_CassetteBlock* stack3_0__;
    Celeste_CassetteBlock* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock(Celeste_CassetteBlock* this__, Celeste_CassetteBlock* block)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_8__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_CassetteBlock_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock_ExceptionFilter0__)
    {
        goto IL_00ce;
    IL_001b:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_0__ = il2c_castclass(frame__.stack0_7__, Celeste_CassetteBlock);
        frame__.entity = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack1_0__ = this__;
        if (frame__.stack0_0__ == frame__.stack1_0__) goto IL_00ce;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack1_0__ = block;
        if (frame__.stack0_0__ == frame__.stack1_0__) goto IL_00ce;
        frame__.stack0_0__ = frame__.entity;
        stack0_8__ = frame__.stack0_0__->Index;
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->Index;
        if (stack0_8__ != stack1_1__) goto IL_00ce;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack1_0__ = block;
        stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
        stack1_1__ = (int32_t)stack1_2__;
        stack2_0__ = 1;
        stack1_1__ = stack1_1__ - stack2_0__;
        frame__.stack2_1__ = block;
        stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
        stack2_0__ = (int32_t)stack2_2__;
        frame__.stack3_0__ = block;
        stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
        stack3_2__ = (int32_t)stack3_1__;
        stack4_0__ = 2;
        stack3_2__ = stack3_2__ + stack4_0__;
        frame__.stack4_1__ = block;
        stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
        stack4_0__ = (int32_t)stack4_2__;
        memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_1__, stack2_0__, stack3_2__, stack4_0__);
        stack0_6__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
        if (stack0_6__ != false) goto IL_00a1;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack1_0__ = block;
        stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
        stack1_1__ = (int32_t)stack1_2__;
        frame__.stack2_1__ = block;
        stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
        stack2_0__ = (int32_t)stack2_2__;
        stack3_2__ = 1;
        stack2_0__ = stack2_0__ - stack3_2__;
        frame__.stack3_0__ = block;
        stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
        stack3_2__ = (int32_t)stack3_1__;
        frame__.stack4_1__ = block;
        stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
        stack4_0__ = (int32_t)stack4_2__;
        stack5_0__ = 2;
        stack4_0__ = stack4_0__ + stack5_0__;
        memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_1__, stack2_0__, stack3_2__, stack4_0__);
        stack0_6__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
        if (stack0_6__ == false) goto IL_00ce;
    IL_00a1:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->group;
        frame__.stack1_0__ = frame__.entity;
        stack0_6__ = System_Collections_Generic_List_CassetteBlock__Contains__Celeste_CassetteBlock(frame__.stack0_9__, frame__.stack1_0__);
        if (stack0_6__ != false) goto IL_00ce;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->group;
        frame__.stack1_0__ = frame__.entity;
        System_Collections_Generic_List_CassetteBlock__Add__Celeste_CassetteBlock(frame__.stack0_9__, frame__.stack1_0__);
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.entity;
        Celeste_CassetteBlock_FindInGroup__Celeste_CassetteBlock(frame__.stack0_0__, frame__.stack1_0__);
        frame__.stack0_0__ = frame__.entity;
        frame__.stack1_0__ = this__;
        frame__.stack1_4__ = frame__.stack1_0__->group;
        frame__.stack0_0__->group = frame__.stack1_4__;
    IL_00ce:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_001b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ea);
    }
    il2c_end_try(nest0);
IL_00ea:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.CheckForSame(System.Single,System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlock_CheckForSame__System_Single_System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_CheckForSame__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* entity;
    Celeste_CassetteBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Monocle_Collider* stack0_9__;
    Celeste_CassetteBlock* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_CassetteBlock_CheckForSame__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CassetteBlock_CheckForSame__System_Single_System_Single(Celeste_CassetteBlock* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_8__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_CheckForSame__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_CassetteBlock_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlock_CheckForSame__System_Single_System_Single_ExceptionFilter0__)
    {
        goto IL_004f;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_0__ = il2c_castclass(frame__.stack0_7__, Celeste_CassetteBlock);
        frame__.entity = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.entity;
        stack0_8__ = frame__.stack0_0__->Index;
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->Index;
        if (stack0_8__ != stack1_1__) goto IL_004f;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack0_9__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
        stack1_2__ = x;
        stack1_1__ = (int32_t)stack1_2__;
        stack2_0__ = y;
        stack2_1__ = (int32_t)stack2_0__;
        stack3_0__ = 8;
        stack4_0__ = 8;
        memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_1__, stack2_1__, stack3_0__, stack4_0__);
        stack0_6__ = frame__.stack0_9__->vptr0__->Collide__Microsoft_Xna_Framework_Rectangle(frame__.stack0_9__, stack1_3__);
        if (stack0_6__ == false) goto IL_004f;
        stack0_8__ = 1;
        local2__ = (bool)stack0_8__;
        il2c_leave(nest0, 1);
    IL_004f:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0068);
        il2c_leave_bind(nest0, 1, IL_006a);
    }
    il2c_end_try(nest0);
IL_0068:
    stack0_8__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_8__);
IL_006a:
    stack0_6__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.SetImage(System.Single,System.Single,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_Atlas* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_1__;
    Celeste_CassetteBlock* stack0_2__;
    System_Collections_Generic_List_Image_* stack0_3__;
    System_String* stack1_0__;
    Celeste_CassetteBlock* stack1_1__;
    Monocle_Image* stack1_2__;
    System_Collections_Generic_List_MTexture_* stack6_0__;
    Monocle_MTexture* stack6_1__;
    Monocle_Atlas* stack6_2__;
    Celeste_CassetteBlock* stack7_0__;
    System_String* stack7_2__;
    System_Collections_Generic_List_MTexture_* stack8_0__;
} Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32(Celeste_CassetteBlock* this__, float x, float y, int32_t tx, int32_t ty)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack7_1__;
    int32_t stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_SetImage__System_Single_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string1766__;
    frame__.stack0_1__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.atlasSubtextures = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->pressed;
    frame__.stack1_1__ = this__;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_0__ = tx;
    stack5_0__ = ty;
    frame__.stack6_0__ = frame__.atlasSubtextures;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->Index;
    frame__.stack8_0__ = frame__.atlasSubtextures;
    stack8_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack8_0__);
    stack7_1__ = stack7_1__ % stack8_1__;
    frame__.stack6_1__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_0__, stack7_1__);
    frame__.stack1_2__ = Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, frame__.stack6_1__);
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->solid;
    frame__.stack1_1__ = this__;
    stack2_0__ = x;
    stack3_0__ = y;
    stack4_0__ = tx;
    stack5_0__ = ty;
    frame__.stack6_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack7_2__ = Scan_string1767__;
    frame__.stack6_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack6_2__, frame__.stack7_2__);
    frame__.stack1_2__ = Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, frame__.stack6_1__);
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.CreateImage(System.Single,System.Single,System.Int32,System.Int32,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_MTexture* stack0_1__;
    Monocle_Image* stack0_2__;
    Celeste_CassetteBlock* stack0_3__;
    System_Collections_Generic_List_Image_* stack0_5__;
    Celeste_CassetteBlock* stack1_2__;
    Monocle_Image* stack1_5__;
    Celeste_CassetteBlock* stack2_0__;
    Celeste_CassetteBlock* stack3_0__;
} Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Image* Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture(Celeste_CassetteBlock* this__, float x, float y, int32_t tx, int32_t ty, Monocle_MTexture* tex)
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

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    untyped_ptr stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_CreateImage__System_Single_System_Single_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = x;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = y;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    frame__.stack0_1__ = tex;
    stack1_1__ = tx;
    stack2_2__ = 8;
    stack1_1__ = stack1_1__ * stack2_2__;
    stack2_2__ = ty;
    stack3_2__ = 8;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack3_2__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_1__, stack1_1__, stack2_2__, stack3_2__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_2__, frame__.stack0_1__);
    frame__.image = frame__.stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->groupOrigin;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    val2 = stack0_4__;
    frame__.stack0_2__ = frame__.image;
    stack1_3__ = val2;
    stack2_3__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_3__);
    frame__.stack0_2__->Origin = stack1_3__;
    frame__.stack0_2__ = frame__.image;
    stack1_3__ = val2;
    frame__.stack0_2__->Position = stack1_3__;
    frame__.stack0_2__ = frame__.image;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->color;
    frame__.stack0_2__->Color = stack1_4__;
    frame__.stack0_3__ = this__;
    frame__.stack1_5__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->all;
    frame__.stack1_5__ = frame__.image;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_5__);
    frame__.stack0_2__ = frame__.image;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CassetteBlock.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlock_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* stack0_0__;
    System_Collections_Generic_List_CassetteBlock_* stack0_3__;
    Monocle_Wiggler* stack0_6__;
    Celeste_CassetteBlock* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_4___value_ptr__;
} Celeste_CassetteBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_Update(Celeste_CassetteBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_CassetteBlock__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_List_CassetteBlock__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->groupLeader;
    if (stack0_1__ == false) goto IL_00b6;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Activated;
    if (stack0_1__ == false) goto IL_00b6;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_00b6;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->group;
    stack0_4__ = System_Collections_Generic_List_CassetteBlock__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlock_Update_ExceptionFilter0__)
    {
        goto IL_0049;
    IL_0037:
        stack0_5__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_CassetteBlock__Enumerator_get_Current(stack0_5__);
        stack0_1__ = Celeste_CassetteBlock_BlockedCheck(frame__.stack0_0__);
        if (stack0_1__ == false) goto IL_0049;
        stack0_2__ = 1;
        flag = (bool)stack0_2__;
        il2c_leave(nest0, 0);
    IL_0049:
        stack0_5__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_CassetteBlock__Enumerator_MoveNext(stack0_5__);
        if (stack0_1__ != false) goto IL_0037;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_CassetteBlock__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0062);
    }
    il2c_end_try(nest0);
IL_0062:
    stack0_1__ = flag;
    if (stack0_1__ != false) goto IL_00da;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->group;
    stack0_4__ = System_Collections_Generic_List_CassetteBlock__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_CassetteBlock_Update_ExceptionFilter1__)
    {
        goto IL_0090;
    IL_0076:
        stack0_5__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_CassetteBlock__Enumerator_get_Current(stack0_5__);
        frame__.stack1_1__ = frame__.stack0_0__;
        stack2_0__ = 1;
        frame__.stack1_1__->Collidable = (bool)stack2_0__;
        frame__.stack1_1__ = frame__.stack0_0__;
        Celeste_Platform_EnableStaticMovers((Celeste_Platform*)frame__.stack1_1__);
        stack1_0__ = -1;
        Celeste_CassetteBlock_ShiftSize__System_Int32(frame__.stack0_0__, stack1_0__);
    IL_0090:
        stack0_5__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_CassetteBlock__Enumerator_MoveNext(stack0_5__);
        if (stack0_1__ != false) goto IL_0076;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_CassetteBlock__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00a9);
    }
    il2c_end_try(nest0);
IL_00a9:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    goto IL_00da;
IL_00b6:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Activated;
    if (stack0_1__ != false) goto IL_00da;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_00da;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_CassetteBlock_ShiftSize__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Platform_DisableStaticMovers((Celeste_Platform*)frame__.stack0_0__);
IL_00da:
    frame__.stack0_0__ = this__;
    Celeste_CassetteBlock_UpdateVisualState(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.BlockedCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_BlockedCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* theoCrystal;
    Celeste_Player* player;
    Celeste_CassetteBlock* stack0_0__;
    Celeste_TheoCrystal* stack0_1__;
    Celeste_Player* stack0_4__;
    Celeste_TheoCrystal* stack1_0__;
    Celeste_Player* stack1_1__;
} Celeste_CassetteBlock_BlockedCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CassetteBlock_BlockedCheck(Celeste_CassetteBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_BlockedCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_CollideFirst_TheoCrystal_((Monocle_Entity*)frame__.stack0_0__);
    frame__.theoCrystal = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.theoCrystal;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.theoCrystal;
    stack0_2__ = Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0015;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.player = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.player;
    if (frame__.stack0_4__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.player;
    stack0_2__ = Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_002a;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_002a:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.UpdateVisualState()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter6__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_UpdateVisualState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_CassetteBlock* item3;
    Celeste_Spikes* spikes;
    System_Collections_Generic_IEnumerator_Component_* local7__;
    Monocle_Image* image;
    Celeste_CassetteBlock* stack0_0__;
    System_Collections_Generic_IEnumerator_Component_* stack0_5__;
    Monocle_Scene* stack0_6__;
    Monocle_Tracker* stack0_7__;
    Celeste_Player* stack0_8__;
    System_Collections_Generic_List_StaticMover_* stack0_10__;
    Celeste_StaticMover* stack0_12__;
    Monocle_Entity* stack0_13__;
    Celeste_CassetteBlock_BoxSide* stack0_14__;
    Celeste_LightOcclude* stack0_15__;
    System_Collections_Generic_List_Image_* stack0_16__;
    Monocle_Image* stack0_18__;
    System_Collections_Generic_List_CassetteBlock_* stack0_20__;
    Celeste_Spikes* stack0_22__;
    Monocle_ComponentList* stack0_23__;
    Monocle_Component* stack0_24__;
    Celeste_CassetteBlock* stack1_1__;
    Celeste_CassetteBlock* stack2_2__;
    Monocle_Wiggler* stack2_3__;
    Celeste_CassetteBlock* stack3_1__;
    Monocle_Wiggler* stack3_3__;
    Celeste_CassetteBlock* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Image__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_StaticMover__Enumerator* stack0_11___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_17___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_21___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_21___value_ptr__;
} Celeste_CassetteBlock_UpdateVisualState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_UpdateVisualState(Celeste_CassetteBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 scale;
    memset((void*)&scale, 0x00, sizeof scale);
    volatile System_Collections_Generic_List_StaticMover__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_Image__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile System_Collections_Generic_List_CassetteBlock__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_StaticMover__Enumerator* stack0_2__;
    System_Collections_Generic_List_Image__Enumerator* stack0_3__;
    System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_4__;
    float stack0_9__;
    System_Collections_Generic_List_StaticMover__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    System_Collections_Generic_List_Image__Enumerator stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    Microsoft_Xna_Framework_Vector2* stack0_19__;
    System_Collections_Generic_List_CassetteBlock__Enumerator stack0_21__;
    memset(&stack0_21__, 0, sizeof stack0_21__);
    int32_t stack1_0__;
    float stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2* stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2* stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_UpdateVisualState_EXECUTION_FRAME__ frame__ =
        { NULL, 27, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StaticMover__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
    frame__.stack0_21___value_ptr__ = &stack0_21__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    goto IL_004f;
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_7__);
    frame__.entity = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.entity;
    if (frame__.stack0_8__ == NULL) goto IL_0047;
    frame__.stack0_8__ = frame__.entity;
    stack0_9__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_9__ >= stack1_2__)) goto IL_0047;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    goto IL_004f;
IL_0047:
    frame__.stack0_0__ = this__;
    stack1_0__ = -10;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
IL_004f:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->staticMovers;
    stack0_11__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_10__);
    local2__ = stack0_11__;
    il2c_try(nest0, Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter0__)
    {
        goto IL_0076;
    IL_005d:
        stack0_2__ = &local2__;
        frame__.stack0_12__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_2__);
        frame__.stack0_13__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_12__);
        frame__.stack1_1__ = this__;
        stack1_0__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_1__);
        stack2_1__ = 1;
        stack1_0__ = stack1_0__ + stack2_1__;
        Monocle_Entity_set_Depth__System_Int32(frame__.stack0_13__, stack1_0__);
    IL_0076:
        stack0_2__ = &local2__;
        stack0_1__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_005d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_008f);
    }
    il2c_end_try(nest0);
IL_008f:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->side;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = 5;
    stack1_0__ = stack1_0__ + stack2_1__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_14__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->side;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->blockHeight;
    stack2_1__ = 0;
    stack1_0__ = (int32_t)stack1_0__ > (int32_t)stack2_1__;
    frame__.stack0_14__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->occluder;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Collidable;
    frame__.stack0_15__->Visible = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->solid;
    stack0_17__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_16__);
    local3__ = stack0_17__;
    il2c_try(nest0, Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter1__)
    {
        goto IL_00e7;
    IL_00d5:
        stack0_3__ = &local3__;
        frame__.stack0_18__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.stack1_1__ = this__;
        stack1_3__ = frame__.stack1_1__->Collidable;
        frame__.stack0_18__->Visible = stack1_3__;
    IL_00e7:
        stack0_3__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_00d5;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0100);
    }
    il2c_end_try(nest0);
IL_0100:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->pressed;
    stack0_17__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_16__);
    local3__ = stack0_17__;
    il2c_try(nest0, Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter2__)
    {
        goto IL_0123;
    IL_010e:
        stack0_3__ = &local3__;
        frame__.stack0_18__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.stack1_1__ = this__;
        stack1_3__ = frame__.stack1_1__->Collidable;
        stack2_1__ = 0;
        stack1_0__ = (int32_t)stack1_3__ == (int32_t)stack2_1__;
        frame__.stack0_18__->Visible = (bool)stack1_0__;
    IL_0123:
        stack0_3__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_010e;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_013c);
    }
    il2c_end_try(nest0);
IL_013c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->groupLeader;
    if (stack0_1__ != false) goto IL_0145;
    il2c_return_unlink(&frame__);
IL_0145:
    stack0_19__ = &scale;
    memset(stack0_19__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_19__ = &scale;
    stack1_2__ = 1.0f;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->wiggler;
    stack2_0__ = Monocle_Wiggler_get_Value(frame__.stack2_3__);
    stack3_0__ = 0.05f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->wigglerScaler;
    stack3_0__ = stack3_2__->X;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_3__ = frame__.stack3_1__->wiggler;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_3__);
    stack4_0__ = 0.15f;
    stack3_0__ = stack3_0__ * stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->wigglerScaler;
    stack4_0__ = stack4_2__->Y;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_19__, stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->group;
    stack0_21__ = System_Collections_Generic_List_CassetteBlock__GetEnumerator(frame__.stack0_20__);
    local4__ = stack0_21__;
    il2c_try(nest0, Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter3__)
    {
        goto IL_026a;
    IL_01ac:
        stack0_4__ = &local4__;
        frame__.stack0_0__ = System_Collections_Generic_List_CassetteBlock__Enumerator_get_Current(stack0_4__);
        frame__.item3 = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.item3;
        frame__.stack0_16__ = frame__.stack0_0__->all;
        stack0_17__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_16__);
        local3__ = stack0_17__;
        il2c_try(nest1, Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter4__)
        {
            goto IL_01d1;
        IL_01c4:
            stack0_3__ = &local3__;
            frame__.stack0_18__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
            stack1_4__ = scale;
            frame__.stack0_18__->Scale = stack1_4__;
        IL_01d1:
            stack0_3__ = &local3__;
            stack0_1__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
            if (stack0_1__ != false) goto IL_01c4;
            il2c_leave(nest1, 4);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local3__;
            System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 4, nest0);
        }
        il2c_end_try(nest1);
    IL_01ea:
        frame__.stack0_0__ = frame__.item3;
        frame__.stack0_10__ = frame__.stack0_0__->staticMovers;
        stack0_11__ = System_Collections_Generic_List_StaticMover__GetEnumerator(frame__.stack0_10__);
        local2__ = stack0_11__;
        il2c_try(nest1, Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter5__)
        {
            goto IL_0251;
        IL_01f9:
            stack0_2__ = &local2__;
            frame__.stack0_12__ = System_Collections_Generic_List_StaticMover__Enumerator_get_Current(stack0_2__);
            frame__.stack0_13__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_12__);
            frame__.stack0_22__ = il2c_isinst(frame__.stack0_13__, Celeste_Spikes);
            frame__.spikes = frame__.stack0_22__;
            frame__.stack0_22__ = frame__.spikes;
            if (frame__.stack0_22__ == NULL) goto IL_0251;
            frame__.stack0_22__ = frame__.spikes;
            frame__.stack0_23__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_22__);
            frame__.stack0_5__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_23__);
            frame__.local7__ = frame__.stack0_5__;
            il2c_try(nest2, Celeste_CassetteBlock_UpdateVisualState_ExceptionFilter6__)
            {
                goto IL_023a;
            IL_0220:
                frame__.stack0_5__ = frame__.local7__;
                frame__.stack0_24__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
                frame__.stack0_18__ = il2c_isinst(frame__.stack0_24__, Monocle_Image);
                frame__.image = frame__.stack0_18__;
                frame__.stack0_18__ = frame__.image;
                if (frame__.stack0_18__ == NULL) goto IL_023a;
                frame__.stack0_18__ = frame__.image;
                stack1_4__ = scale;
                frame__.stack0_18__->Scale = stack1_4__;
            IL_023a:
                frame__.stack0_5__ = frame__.local7__;
                stack0_1__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_5__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_5__));
                if (stack0_1__ != false) goto IL_0220;
                il2c_leave(nest2, 6);
            }
            il2c_finally(nest2)
            {
                frame__.stack0_5__ = frame__.local7__;
                if (frame__.stack0_5__ == NULL) goto IL_0250;
                frame__.stack0_5__ = frame__.local7__;
                ((System_IDisposable*)il2c_isinst__(frame__.stack0_5__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_5__));
            IL_0250:
                il2c_endfinally(nest2);
            }
            il2c_leave_to(nest2)
            {
                il2c_leave_through(nest2, 6, nest1);
            }
            il2c_end_try(nest2);
        IL_0251:
            stack0_2__ = &local2__;
            stack0_1__ = System_Collections_Generic_List_StaticMover__Enumerator_MoveNext(stack0_2__);
            if (stack0_1__ != false) goto IL_01f9;
            il2c_leave(nest1, 5);
        }
        il2c_finally(nest1)
        {
            stack0_2__ = &local2__;
            System_Collections_Generic_List_StaticMover__Enumerator_Dispose(stack0_2__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 5, nest0);
            il2c_leave_through(nest1, 6, nest0);
        }
        il2c_end_try(nest1);
    IL_026a:
        stack0_4__ = &local4__;
        stack0_1__ = System_Collections_Generic_List_CassetteBlock__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_01ac;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_CassetteBlock__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0286);
        il2c_leave_bind(nest0, 4, IL_01ea);
        il2c_leave_bind(nest0, 5, IL_026a);
        il2c_leave_bind(nest0, 6, IL_0251);
    }
    il2c_end_try(nest0);
IL_0286:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.SetActivatedSilently(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_SetActivatedSilently__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* stack0_0__;
    Celeste_CassetteBlock* stack1_0__;
} Celeste_CassetteBlock_SetActivatedSilently__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_SetActivatedSilently__System_Boolean(Celeste_CassetteBlock* this__, bool activated)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_1__;
    int32_t stack1_2__;
    bool stack2_0__;
    bool stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_SetActivatedSilently__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = activated;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_0__->Collidable = stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Activated = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_CassetteBlock_UpdateVisualState(frame__.stack0_0__);
    stack0_1__ = activated;
    if (stack0_1__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    Celeste_Platform_EnableStaticMovers((Celeste_Platform*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_2__ = 2;
    Celeste_CassetteBlock_ShiftSize__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    Celeste_Platform_DisableStaticMovers((Celeste_Platform*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.Finish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_Finish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* stack0_0__;
} Celeste_CassetteBlock_Finish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_Finish(Celeste_CassetteBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_Finish_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Activated = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.WillToggle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_WillToggle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* stack0_0__;
    Celeste_CassetteBlock* stack1_0__;
} Celeste_CassetteBlock_WillToggle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_WillToggle(Celeste_CassetteBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_WillToggle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Collidable;
    if (stack1_1__ != false) goto IL_000c;
    stack1_2__ = -1;
    goto IL_000d;
IL_000c:
    stack1_2__ = 1;
IL_000d:
    Celeste_CassetteBlock_ShiftSize__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    Celeste_CassetteBlock_UpdateVisualState(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.ShiftSize(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_ShiftSize__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* stack0_0__;
    Celeste_CassetteBlock* stack1_2__;
} Celeste_CassetteBlock_ShiftSize__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_ShiftSize__System_Int32(Celeste_CassetteBlock* this__, int32_t amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_ShiftSize__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = amount;
    stack1_1__ = (float)stack1_0__;
    Celeste_Platform_MoveV__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->blockHeight;
    stack2_0__ = amount;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->blockHeight = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CassetteBlock.TryActorWiggleUp(Monocle.Entity)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* item;
    Celeste_CassetteBlock* stack0_0__;
    System_Collections_Generic_List_CassetteBlock_* stack0_1__;
    Monocle_Entity* stack0_6__;
    Celeste_CassetteBlock* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_CassetteBlock* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_2___value_ptr__;
} Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity(Celeste_CassetteBlock* this__, Monocle_Entity* actor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool collidable = false;
    volatile System_Collections_Generic_List_CassetteBlock__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile bool local3__ = false;
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_CassetteBlock__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_CassetteBlock__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CassetteBlock__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->group;
    stack0_2__ = System_Collections_Generic_List_CassetteBlock__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_2__;
    il2c_try(nest0, Celeste_CassetteBlock_TryActorWiggleUp__Monocle_Entity_ExceptionFilter0__)
    {
        goto IL_0044;
    IL_000e:
        stack0_3__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_CassetteBlock__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.item;
        frame__.stack1_0__ = this__;
        if (frame__.stack0_0__ == frame__.stack1_0__) goto IL_0044;
        frame__.stack0_0__ = frame__.item;
        frame__.stack1_1__ = actor;
        frame__.stack2_0__ = frame__.item;
        stack2_1__ = frame__.stack2_0__->Position;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack4_0__ = 4.0f;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
        stack0_4__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__, stack2_1__);
        if (stack0_4__ == false) goto IL_0044;
        stack0_5__ = 0;
        local3__ = (bool)stack0_5__;
        il2c_leave(nest0, 1);
    IL_0044:
        stack0_3__ = &local1__;
        stack0_4__ = System_Collections_Generic_List_CassetteBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_CassetteBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005d);
        il2c_leave_bind(nest0, 1, IL_00cb);
    }
    il2c_end_try(nest0);
IL_005d:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Collidable;
    collidable = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    stack0_5__ = 1;
    i = stack0_5__;
    goto IL_00bd;
IL_0070:
    frame__.stack0_6__ = actor;
    frame__.stack1_1__ = actor;
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_1__ = i;
    stack3_2__ = (float)stack3_1__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_4__);
    if (stack0_4__ != false) goto IL_00b7;
    frame__.stack0_6__ = actor;
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_1__ = i;
    stack3_2__ = (float)stack3_1__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = collidable;
    frame__.stack0_0__->Collidable = stack1_3__;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_00b7:
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_00bd:
    stack0_5__ = i;
    stack1_2__ = 4;
    if (stack0_5__ <= stack1_2__) goto IL_0070;
    frame__.stack0_0__ = this__;
    stack1_3__ = collidable;
    frame__.stack0_0__->Collidable = stack1_3__;
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_00cb:
    stack0_4__ = local3__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CassetteBlock_VTABLE_DECL__ Celeste_CassetteBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CassetteBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CassetteBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CassetteBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CassetteBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CassetteBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CassetteBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CassetteBlock, "Celeste.CassetteBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_CassetteBlock), Celeste_Solid, 12, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CassetteBlock, Celeste_CassetteBlock_Modes, Mode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CassetteBlock, Celeste_EntityID, ID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock, group)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CassetteBlock, Microsoft_Xna_Framework_Vector2, groupOrigin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CassetteBlock, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock, pressed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock, solid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock, all)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock, occluder)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CassetteBlock, Microsoft_Xna_Framework_Vector2, wigglerScaler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock, side)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CassetteBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CassetteBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CassetteBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CassetteBlock.BoxSide

extern /* public */ void Celeste_CassetteBlock_BoxSide__ctor__Celeste_CassetteBlock_Microsoft_Xna_Framework_Color(Celeste_CassetteBlock_BoxSide* this__, Celeste_CassetteBlock* block, Microsoft_Xna_Framework_Color color);
extern /* public override */ void Celeste_CassetteBlock_BoxSide_Render(Celeste_CassetteBlock_BoxSide* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CassetteBlock.BoxSide

///////////////////////////////////////
// [3] Celeste.CassetteBlock.BoxSide..ctor(Celeste.CassetteBlock,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_BoxSide__ctor__Celeste_CassetteBlock_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock_BoxSide* stack0_0__;
    Celeste_CassetteBlock* stack1_0__;
} Celeste_CassetteBlock_BoxSide__ctor__Celeste_CassetteBlock_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_BoxSide__ctor__Celeste_CassetteBlock_Microsoft_Xna_Framework_Color(Celeste_CassetteBlock_BoxSide* this__, Celeste_CassetteBlock* block, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_BoxSide__ctor__Celeste_CassetteBlock_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = block;
    frame__.stack0_0__->block = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = color;
    frame__.stack0_0__->color = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CassetteBlock.BoxSide.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CassetteBlock_BoxSide_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock_BoxSide* stack0_0__;
    Celeste_CassetteBlock* stack0_1__;
    Celeste_CassetteBlock_BoxSide* stack1_0__;
    Celeste_CassetteBlock* stack1_1__;
    Celeste_CassetteBlock_BoxSide* stack2_0__;
    Celeste_CassetteBlock* stack2_1__;
    Celeste_CassetteBlock_BoxSide* stack4_0__;
    Celeste_CassetteBlock* stack4_1__;
} Celeste_CassetteBlock_BoxSide_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CassetteBlock_BoxSide_Render(Celeste_CassetteBlock_BoxSide* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    float stack1_2__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CassetteBlock_BoxSide_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->block;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->block;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->block;
    stack2_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = 8.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->block;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 8;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->block;
    stack4_2__ = frame__.stack4_1__->blockHeight;
    stack3_0__ = stack3_0__ + stack4_2__;
    stack3_1__ = (float)stack3_0__;
    frame__.stack4_0__ = this__;
    stack4_3__ = frame__.stack4_0__->color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_2__, stack3_1__, stack4_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CassetteBlock_BoxSide_VTABLE_DECL__ Celeste_CassetteBlock_BoxSide_VTABLE__ = {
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
    (void (*)(void*))Celeste_CassetteBlock_BoxSide_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CassetteBlock_BoxSide_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CassetteBlock_BoxSide, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CassetteBlock_BoxSide_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CassetteBlock_BoxSide, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CassetteBlock_BoxSide, "Celeste.CassetteBlock+BoxSide", IL2C_TYPE_REFERENCE, sizeof(Celeste_CassetteBlock_BoxSide), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CassetteBlock_BoxSide, block)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CassetteBlock_BoxSide, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CassetteBlock_BoxSide, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CassetteBlock_BoxSide, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
