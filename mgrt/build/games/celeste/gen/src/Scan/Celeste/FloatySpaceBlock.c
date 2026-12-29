// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FloatySpaceBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FloatySpaceBlock

extern /* private */ void Celeste_FloatySpaceBlock_set_HasGroup__System_Boolean(Celeste_FloatySpaceBlock* this__, bool value);
extern /* private */ void Celeste_FloatySpaceBlock_set_MasterOfGroup__System_Boolean(Celeste_FloatySpaceBlock* this__, bool value);
extern /* private */ void Celeste_FloatySpaceBlock_TryToInitPosition(Celeste_FloatySpaceBlock* this__);
extern /* private */ void Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock(Celeste_FloatySpaceBlock* this__, Celeste_FloatySpaceBlock* from);
extern /* private */ void Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru(Celeste_FloatySpaceBlock* this__, Celeste_JumpThru* jp);
extern /* private */ Celeste_DashCollisionResults Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_FloatySpaceBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_FloatySpaceBlock_MoveToTarget(Celeste_FloatySpaceBlock* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FloatySpaceBlock

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.get_HasGroup()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_get_HasGroup_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
} Celeste_FloatySpaceBlock_get_HasGroup_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FloatySpaceBlock_get_HasGroup(Celeste_FloatySpaceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_get_HasGroup_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_HasGroup_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.set_HasGroup(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_set_HasGroup__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
} Celeste_FloatySpaceBlock_set_HasGroup__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_set_HasGroup__System_Boolean(Celeste_FloatySpaceBlock* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_set_HasGroup__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_HasGroup_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.get_MasterOfGroup()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_get_MasterOfGroup_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
} Celeste_FloatySpaceBlock_get_MasterOfGroup_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FloatySpaceBlock_get_MasterOfGroup(Celeste_FloatySpaceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_get_MasterOfGroup_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_MasterOfGroup_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.set_MasterOfGroup(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_set_MasterOfGroup__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
} Celeste_FloatySpaceBlock_set_MasterOfGroup__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_set_MasterOfGroup__System_Boolean(Celeste_FloatySpaceBlock* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_set_MasterOfGroup__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_MasterOfGroup_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Char,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
    Celeste_LightOcclude* stack1_4__;
    System_Collections_Generic_Dictionary_Char_Int32_* stack1_5__;
    System_Random* stack1_6__;
} Celeste_FloatySpaceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_System_Boolean(Celeste_FloatySpaceBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, wchar_t tileType, bool disableSpawnOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    wchar_t stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    float stack2_0__;
    wchar_t stack2_1__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = tileType;
    frame__.stack0_0__->tileType = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -9000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_4__, stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_SurfaceIndex_TileToIndex_REF__;
    stack2_1__ = tileType;
    stack1_2__ = System_Collections_Generic_Dictionary_Char_Int32__get_Item__System_Char(frame__.stack1_5__, stack2_1__);
    frame__.stack0_0__->SurfaceSoundIndex = stack1_2__;
    stack0_1__ = disableSpawnOffset;
    if (stack0_1__ != false) goto IL_0059;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_6__, stack2_0__);
    frame__.stack0_0__->sineWave = stack1_3__;
    il2c_return_unlink(&frame__);
IL_0059:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->sineWave = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    System_String* stack5_0__;
    Celeste_EntityData* stack5_1__;
    System_String* stack6_1__;
} Celeste_FloatySpaceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FloatySpaceBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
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
    wchar_t stack4_1__;
    bool stack5_2__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    frame__.stack5_0__ = Scan_string2134__;
    stack6_0__ = 51;
    stack4_1__ = Celeste_EntityData_Char__System_String_System_Char(frame__.stack4_0__, frame__.stack5_0__, (wchar_t)stack6_0__);
    frame__.stack5_1__ = data;
    frame__.stack6_1__ = Scan_string2733__;
    stack7_0__ = 0;
    stack5_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_1__, frame__.stack6_1__, (bool)stack7_0__);
    Celeste_FloatySpaceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_1__, stack5_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FloatySpaceBlock.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FloatySpaceBlock_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualMap_Char_* virtualMap;
    Celeste_FloatySpaceBlock* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_VirtualMap_Char_* stack0_6__;
    System_Collections_Generic_List_FloatySpaceBlock_* stack0_7__;
    Monocle_TileGrid* stack0_11__;
    Monocle_Scene* stack1_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_2__;
    System_Collections_Generic_List_FloatySpaceBlock_* stack1_3__;
    System_Collections_Generic_List_JumpThru_* stack1_4__;
    Celeste_FloatySpaceBlock* stack1_5__;
    Celeste_Autotiler* stack1_10__;
    Monocle_TileGrid* stack1_12__;
    Celeste_FloatySpaceBlock* stack2_0__;
    Monocle_VirtualMap_Char_* stack2_5__;
    Celeste_FloatySpaceBlock* stack3_1__;
    Celeste_FloatySpaceBlock* stack4_0__;
    Celeste_FloatySpaceBlock* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_FloatySpaceBlock__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_FloatySpaceBlock__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_11___type__;
    const Celeste_Autotiler_Generated* stack1_11___value_ptr__;
} Celeste_FloatySpaceBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_Awake__Monocle_Scene(Celeste_FloatySpaceBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_FloatySpaceBlock__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile Celeste_Autotiler_Behaviour local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle* stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    int32_t stack0_5__;
    System_Collections_Generic_List_FloatySpaceBlock__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_FloatySpaceBlock__Enumerator* stack0_9__;
    float stack0_10__;
    int32_t stack1_1__;
    float stack1_6__;
    Microsoft_Xna_Framework_Point stack1_7__;
    Microsoft_Xna_Framework_Point* stack1_8__;
    Microsoft_Xna_Framework_Rectangle stack1_9__;
    Celeste_Autotiler_Generated stack1_11__;
    memset(&stack1_11__, 0, sizeof stack1_11__);
    Microsoft_Xna_Framework_Vector2 stack1_13__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Point* stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Point* stack3_2__;
    Celeste_Autotiler_Behaviour* stack3_3__;
    Celeste_Autotiler_Behaviour stack3_4__;
    float stack3_5__;
    wchar_t stack3_6__;
    Microsoft_Xna_Framework_Point* stack4_1__;
    int32_t stack4_2__;
    Microsoft_Xna_Framework_Point* stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_FloatySpaceBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_FloatySpaceBlock__Enumerator), NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack1_11___value_ptr__ = &stack1_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->awake = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_FloatySpaceBlock_get_HasGroup(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0222;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Celeste_FloatySpaceBlock_set_MasterOfGroup__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Platform_Vector2_);
    System_Collections_Generic_Dictionary_Platform_Vector2___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Moves = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_FloatySpaceBlock_);
    System_Collections_Generic_List_FloatySpaceBlock___ctor(frame__.stack1_3__);
    frame__.stack0_0__->Group = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_JumpThru_);
    System_Collections_Generic_List_JumpThru___ctor(frame__.stack1_4__);
    frame__.stack0_0__->Jumpthrus = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
    stack1_1__ = (int32_t)stack1_6__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack1_7__, stack1_1__, stack2_2__);
    frame__.stack0_0__->GroupBoundsMin = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_6__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_5__);
    stack1_1__ = (int32_t)stack1_6__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack1_7__, stack1_1__, stack2_2__);
    frame__.stack0_0__->GroupBoundsMax = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack0_3__ = &val;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_3__ = &val;
    frame__.stack1_5__ = this__;
    stack1_8__ = &frame__.stack1_5__->GroupBoundsMin;
    stack1_1__ = stack1_8__->X;
    stack2_2__ = 8;
    stack1_1__ = stack1_1__ / stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->GroupBoundsMin;
    stack2_2__ = stack2_3__->Y;
    stack3_0__ = 8;
    stack2_2__ = stack2_2__ / stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->GroupBoundsMax;
    stack3_0__ = stack3_2__->X;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->GroupBoundsMin;
    stack4_2__ = stack4_1__->X;
    stack3_0__ = stack3_0__ - stack4_2__;
    stack4_2__ = 8;
    stack3_0__ = stack3_0__ / stack4_2__;
    stack4_2__ = 1;
    stack3_0__ = stack3_0__ + stack4_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->GroupBoundsMax;
    stack4_2__ = stack4_1__->Y;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->GroupBoundsMin;
    stack5_2__ = stack5_1__->Y;
    stack4_2__ = stack4_2__ - stack5_2__;
    stack5_2__ = 8;
    stack4_2__ = stack4_2__ / stack5_2__;
    stack5_2__ = 1;
    stack4_2__ = stack4_2__ + stack5_2__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_2__);
    stack0_4__ = val;
    stack0_5__ = stack0_4__.Width;
    stack1_9__ = val;
    stack1_1__ = stack1_9__.Height;
    stack2_2__ = 48;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Char_);
    Monocle_VirtualMap_Char___ctor__System_Int32_System_Int32_System_Char(frame__.stack0_6__, stack0_5__, stack1_1__, (wchar_t)stack2_2__);
    frame__.virtualMap = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Group;
    stack0_8__ = System_Collections_Generic_List_FloatySpaceBlock__GetEnumerator(frame__.stack0_7__);
    local2__ = stack0_8__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_018c;
    IL_0105:
        stack0_9__ = &local2__;
        frame__.stack0_0__ = System_Collections_Generic_List_FloatySpaceBlock__Enumerator_get_Current(stack0_9__);
        frame__.stack1_5__ = frame__.stack0_0__;
        stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
        stack2_1__ = 8.0f;
        stack1_6__ = stack1_6__ / stack2_1__;
        stack1_1__ = (int32_t)stack1_6__;
        stack2_4__ = val;
        stack2_2__ = stack2_4__.X;
        stack1_1__ = stack1_1__ - stack2_2__;
        num = stack1_1__;
        frame__.stack1_5__ = frame__.stack0_0__;
        stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
        stack2_1__ = 8.0f;
        stack1_6__ = stack1_6__ / stack2_1__;
        stack1_1__ = (int32_t)stack1_6__;
        stack2_4__ = val;
        stack2_2__ = stack2_4__.Y;
        stack1_1__ = stack1_1__ - stack2_2__;
        num2 = stack1_1__;
        frame__.stack1_5__ = frame__.stack0_0__;
        stack1_6__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
        stack2_1__ = 8.0f;
        stack1_6__ = stack1_6__ / stack2_1__;
        stack1_1__ = (int32_t)stack1_6__;
        num3 = stack1_1__;
        stack0_10__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
        stack1_6__ = 8.0f;
        stack0_10__ = stack0_10__ / stack1_6__;
        stack0_5__ = (int32_t)stack0_10__;
        num4 = stack0_5__;
        stack0_5__ = num;
        i = stack0_5__;
        goto IL_0184;
    IL_0159:
        stack0_5__ = num2;
        j = stack0_5__;
        goto IL_0175;
    IL_015f:
        frame__.stack0_6__ = frame__.virtualMap;
        stack1_1__ = i;
        stack2_2__ = j;
        frame__.stack3_1__ = this__;
        stack3_6__ = frame__.stack3_1__->tileType;
        Monocle_VirtualMap_Char__set_Item__System_Int32_System_Int32_System_Char(frame__.stack0_6__, stack1_1__, stack2_2__, stack3_6__);
        stack0_5__ = j;
        stack1_1__ = 1;
        stack0_5__ = stack0_5__ + stack1_1__;
        j = stack0_5__;
    IL_0175:
        stack0_5__ = j;
        stack1_1__ = num2;
        stack2_2__ = num4;
        stack1_1__ = stack1_1__ + stack2_2__;
        if (stack0_5__ < stack1_1__) goto IL_015f;
        stack0_5__ = i;
        stack1_1__ = 1;
        stack0_5__ = stack0_5__ + stack1_1__;
        i = stack0_5__;
    IL_0184:
        stack0_5__ = i;
        stack1_1__ = num;
        stack2_2__ = num3;
        stack1_1__ = stack1_1__ + stack2_2__;
        if (stack0_5__ < stack1_1__) goto IL_0159;
    IL_018c:
        stack0_9__ = &local2__;
        stack0_1__ = System_Collections_Generic_List_FloatySpaceBlock__Enumerator_MoveNext(stack0_9__);
        if (stack0_1__ != false) goto IL_0105;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local2__;
        System_Collections_Generic_List_FloatySpaceBlock__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01a8);
    }
    il2c_end_try(nest0);
IL_01a8:
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = *Celeste_GFX_FGAutotiler_REF__;
    frame__.stack2_5__ = frame__.virtualMap;
    stack3_3__ = &local9__;
    memset(stack3_3__, 0x00, sizeof(Celeste_Autotiler_Behaviour));
    stack3_3__ = &local9__;
    stack4_2__ = 0;
    stack3_3__->EdgesExtend = (bool)stack4_2__;
    stack3_3__ = &local9__;
    stack4_2__ = 0;
    stack3_3__->EdgesIgnoreOutOfLevel = (bool)stack4_2__;
    stack3_3__ = &local9__;
    stack4_2__ = 0;
    stack3_3__->PaddingIgnoreOutOfLevel = (bool)stack4_2__;
    stack3_4__ = local9__;
    stack1_11__ = Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__Celeste_Autotiler_Behaviour(frame__.stack1_10__, frame__.stack2_5__, stack3_4__);
    frame__.stack1_12__ = stack1_11__.TileGrid;
    frame__.stack0_0__->tiles = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->tiles;
    frame__.stack1_5__ = this__;
    stack1_8__ = &frame__.stack1_5__->GroupBoundsMin;
    stack1_1__ = stack1_8__->X;
    stack1_6__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_6__ = stack1_6__ - stack2_1__;
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->GroupBoundsMin;
    stack2_2__ = stack2_3__->Y;
    stack2_1__ = (float)stack2_2__;
    frame__.stack3_1__ = this__;
    stack3_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    stack2_1__ = stack2_1__ - stack3_5__;
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_6__, stack2_1__);
    frame__.stack0_11__->Position = stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_12__ = frame__.stack1_5__->tiles;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
IL_0222:
    frame__.stack0_0__ = this__;
    Celeste_FloatySpaceBlock_TryToInitPosition(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FloatySpaceBlock.OnStaticMoverTrigger(Celeste.StaticMover)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_Spring* stack0_2__;
    Celeste_FloatySpaceBlock* stack0_4__;
} Celeste_FloatySpaceBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_FloatySpaceBlock* this__, Celeste_StaticMover* sm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Spring_Orientations local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spring_Orientations stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = sm;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Spring);
    if (frame__.stack0_2__ == NULL) goto IL_006f;
    frame__.stack0_0__ = sm;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Spring);
    stack0_3__ = frame__.stack0_2__->Orientation;
    local0__ = stack0_3__;
    stack0_3__ = local0__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_0031;
    if ((uint32_t)stack0_3__ == 1u) goto IL_003d;
    if ((uint32_t)stack0_3__ == 2u) goto IL_0059;
    il2c_return_unlink(&frame__);
IL_0031:
    frame__.stack0_4__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_4__->sinkTimer = stack1_0__;
    il2c_return_unlink(&frame__);
IL_003d:
    frame__.stack0_4__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_4__->dashEase = stack1_0__;
    frame__.stack0_4__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_4__->dashDirection = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0059:
    frame__.stack0_4__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_4__->dashEase = stack1_0__;
    frame__.stack0_4__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack0_4__->dashDirection = stack1_1__;
IL_006f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.TryToInitPosition()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FloatySpaceBlock_TryToInitPosition_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_TryToInitPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
    System_Collections_Generic_List_FloatySpaceBlock_* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_FloatySpaceBlock__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_FloatySpaceBlock__Enumerator* stack0_3___value_ptr__;
} Celeste_FloatySpaceBlock_TryToInitPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_TryToInitPosition(Celeste_FloatySpaceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_FloatySpaceBlock__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_FloatySpaceBlock__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_FloatySpaceBlock__Enumerator* stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_TryToInitPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_FloatySpaceBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_FloatySpaceBlock__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_FloatySpaceBlock_get_MasterOfGroup(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Group;
    stack0_3__ = System_Collections_Generic_List_FloatySpaceBlock__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_TryToInitPosition_ExceptionFilter0__)
    {
        goto IL_0026;
    IL_0016:
        stack0_4__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_FloatySpaceBlock__Enumerator_get_Current(stack0_4__);
        stack0_1__ = frame__.stack0_0__->awake;
        if (stack0_1__ != false) goto IL_0026;
        il2c_leave(nest0, 1);
    IL_0026:
        stack0_4__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_FloatySpaceBlock__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_0016;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_FloatySpaceBlock__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003f);
        il2c_leave_bind(nest0, 1, IL_0051);
    }
    il2c_end_try(nest0);
IL_003f:
    frame__.stack0_0__ = this__;
    Celeste_FloatySpaceBlock_MoveToTarget(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0046:
    frame__.stack0_0__ = this__;
    frame__.stack0_0__ = frame__.stack0_0__->master;
    Celeste_FloatySpaceBlock_TryToInitPosition(frame__.stack0_0__);
IL_0051:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.AddToGroupAndFindChildren(Celeste.FloatySpaceBlock)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpThru* item;
    Celeste_JumpThru* item2;
    Celeste_FloatySpaceBlock* entity;
    Celeste_FloatySpaceBlock* stack0_0__;
    System_Collections_Generic_List_FloatySpaceBlock_* stack0_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_4__;
    Monocle_Scene* stack0_5__;
    System_Collections_Generic_List_JumpThru_* stack0_6__;
    Celeste_JumpThru* stack0_11__;
    Monocle_Tracker* stack0_12__;
    System_Collections_Generic_List_Entity_* stack0_13__;
    Monocle_Entity* stack0_15__;
    Celeste_FloatySpaceBlock* stack1_0__;
    Celeste_DashCollision* stack1_4__;
    Celeste_JumpThru* stack1_6__;
    Celeste_FloatySpaceBlock* stack2_1__;
    Celeste_FloatySpaceBlock* stack3_0__;
    Celeste_FloatySpaceBlock* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* stack0_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_14___value_ptr__;
} Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock(Celeste_FloatySpaceBlock* this__, Celeste_FloatySpaceBlock* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_JumpThru__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_Entity__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Point* stack0_2__;
    System_Collections_Generic_List_JumpThru__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_JumpThru__Enumerator* stack0_8__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_9__;
    bool stack0_10__;
    System_Collections_Generic_List_Entity__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    wchar_t stack0_16__;
    Microsoft_Xna_Framework_Point* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    wchar_t stack1_7__;
    intptr_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = from;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->GroupBoundsMin;
    stack1_2__ = stack1_1__->X;
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_1__ < stack1_3__)) goto IL_0026;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->GroupBoundsMin;
    frame__.stack1_0__ = from;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_3__;
    stack0_2__->X = stack1_2__;
IL_0026:
    frame__.stack0_0__ = from;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->GroupBoundsMin;
    stack1_2__ = stack1_1__->Y;
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_1__ < stack1_3__)) goto IL_004c;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->GroupBoundsMin;
    frame__.stack1_0__ = from;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_3__;
    stack0_2__->Y = stack1_2__;
IL_004c:
    frame__.stack0_0__ = from;
    stack0_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->GroupBoundsMax;
    stack1_2__ = stack1_1__->X;
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_1__ > stack1_3__)) goto IL_0072;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->GroupBoundsMax;
    frame__.stack1_0__ = from;
    stack1_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_3__;
    stack0_2__->X = stack1_2__;
IL_0072:
    frame__.stack0_0__ = from;
    stack0_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->GroupBoundsMax;
    stack1_2__ = stack1_1__->Y;
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_1__ > stack1_3__)) goto IL_0098;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->GroupBoundsMax;
    frame__.stack1_0__ = from;
    stack1_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_3__;
    stack0_2__->Y = stack1_2__;
IL_0098:
    frame__.stack0_0__ = from;
    stack1_2__ = 1;
    Celeste_FloatySpaceBlock_set_HasGroup__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
    frame__.stack0_0__ = from;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_4__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Group;
    frame__.stack1_0__ = from;
    System_Collections_Generic_List_FloatySpaceBlock__Add__Celeste_FloatySpaceBlock(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Moves;
    frame__.stack1_0__ = from;
    frame__.stack2_1__ = from;
    stack2_2__ = frame__.stack2_1__->Position;
    System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, (Celeste_Platform*)frame__.stack1_0__, stack2_2__);
    frame__.stack0_0__ = from;
    frame__.stack1_0__ = this__;
    if (frame__.stack0_0__ == frame__.stack1_0__) goto IL_00da;
    frame__.stack0_0__ = from;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->master = frame__.stack1_0__;
IL_00da:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = from;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_3__;
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack2_1__ = from;
    stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_4__;
    frame__.stack3_0__ = from;
    stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
    stack3_2__ = (int32_t)stack3_1__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ + stack4_0__;
    frame__.stack4_1__ = from;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    stack4_0__ = (int32_t)stack4_2__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_2__, stack2_3__, stack3_2__, stack4_0__);
    frame__.stack0_6__ = Monocle_Scene_CollideAll_JumpThru___Microsoft_Xna_Framework_Rectangle(frame__.stack0_5__, stack1_5__);
    stack0_7__ = System_Collections_Generic_List_JumpThru__GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_ExceptionFilter0__)
    {
        goto IL_012f;
    IL_0112:
        stack0_8__ = &local0__;
        frame__.stack0_11__ = System_Collections_Generic_List_JumpThru__Enumerator_get_Current(stack0_8__);
        frame__.item = frame__.stack0_11__;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->Jumpthrus;
        frame__.stack1_6__ = frame__.item;
        stack0_10__ = System_Collections_Generic_List_JumpThru__Contains__Celeste_JumpThru(frame__.stack0_6__, frame__.stack1_6__);
        if (stack0_10__ != false) goto IL_012f;
        frame__.stack0_0__ = this__;
        frame__.stack1_6__ = frame__.item;
        Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru(frame__.stack0_0__, frame__.stack1_6__);
    IL_012f:
        stack0_8__ = &local0__;
        stack0_10__ = System_Collections_Generic_List_JumpThru__Enumerator_MoveNext(stack0_8__);
        if (stack0_10__ != false) goto IL_0112;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local0__;
        System_Collections_Generic_List_JumpThru__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0148);
    }
    il2c_end_try(nest0);
IL_0148:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = from;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_3__;
    frame__.stack2_1__ = from;
    stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_4__;
    stack3_2__ = 1;
    stack2_3__ = stack2_3__ - stack3_2__;
    frame__.stack3_0__ = from;
    stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack4_1__ = from;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    stack4_0__ = (int32_t)stack4_2__;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ + stack5_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_2__, stack2_3__, stack3_2__, stack4_0__);
    frame__.stack0_6__ = Monocle_Scene_CollideAll_JumpThru___Microsoft_Xna_Framework_Rectangle(frame__.stack0_5__, stack1_5__);
    stack0_7__ = System_Collections_Generic_List_JumpThru__GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_ExceptionFilter1__)
    {
        goto IL_019d;
    IL_0180:
        stack0_8__ = &local0__;
        frame__.stack0_11__ = System_Collections_Generic_List_JumpThru__Enumerator_get_Current(stack0_8__);
        frame__.item2 = frame__.stack0_11__;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->Jumpthrus;
        frame__.stack1_6__ = frame__.item2;
        stack0_10__ = System_Collections_Generic_List_JumpThru__Contains__Celeste_JumpThru(frame__.stack0_6__, frame__.stack1_6__);
        if (stack0_10__ != false) goto IL_019d;
        frame__.stack0_0__ = this__;
        frame__.stack1_6__ = frame__.item2;
        Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru(frame__.stack0_0__, frame__.stack1_6__);
    IL_019d:
        stack0_8__ = &local0__;
        stack0_10__ = System_Collections_Generic_List_JumpThru__Enumerator_MoveNext(stack0_8__);
        if (stack0_10__ != false) goto IL_0180;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local0__;
        System_Collections_Generic_List_JumpThru__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_01b6);
    }
    il2c_end_try(nest0);
IL_01b6:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_12__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_13__ = Monocle_Tracker_GetEntities_FloatySpaceBlock_(frame__.stack0_12__);
    stack0_14__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_13__);
    local3__ = stack0_14__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock_ExceptionFilter2__)
    {
        goto IL_026a;
    IL_01d1:
        stack0_9__ = &local3__;
        frame__.stack0_15__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_9__);
        frame__.stack0_0__ = il2c_castclass(frame__.stack0_15__, Celeste_FloatySpaceBlock);
        frame__.entity = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.entity;
        stack0_10__ = Celeste_FloatySpaceBlock_get_HasGroup(frame__.stack0_0__);
        if (stack0_10__ != false) goto IL_026a;
        frame__.stack0_0__ = frame__.entity;
        stack0_16__ = frame__.stack0_0__->tileType;
        frame__.stack1_0__ = this__;
        stack1_7__ = frame__.stack1_0__->tileType;
        if (stack0_16__ != stack1_7__) goto IL_026a;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
        frame__.stack1_0__ = from;
        stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
        stack1_2__ = (int32_t)stack1_3__;
        stack2_3__ = 1;
        stack1_2__ = stack1_2__ - stack2_3__;
        frame__.stack2_1__ = from;
        stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
        stack2_3__ = (int32_t)stack2_4__;
        frame__.stack3_0__ = from;
        stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
        stack3_2__ = (int32_t)stack3_1__;
        stack4_0__ = 2;
        stack3_2__ = stack3_2__ + stack4_0__;
        frame__.stack4_1__ = from;
        stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
        stack4_0__ = (int32_t)stack4_2__;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_2__, stack2_3__, stack3_2__, stack4_0__);
        frame__.stack2_1__ = frame__.entity;
        stack0_10__ = Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(frame__.stack0_5__, stack1_5__, (Monocle_Entity*)frame__.stack2_1__);
        if (stack0_10__ != false) goto IL_0262;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
        frame__.stack1_0__ = from;
        stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
        stack1_2__ = (int32_t)stack1_3__;
        frame__.stack2_1__ = from;
        stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
        stack2_3__ = (int32_t)stack2_4__;
        stack3_2__ = 1;
        stack2_3__ = stack2_3__ - stack3_2__;
        frame__.stack3_0__ = from;
        stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
        stack3_2__ = (int32_t)stack3_1__;
        frame__.stack4_1__ = from;
        stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
        stack4_0__ = (int32_t)stack4_2__;
        stack5_0__ = 2;
        stack4_0__ = stack4_0__ + stack5_0__;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_2__, stack2_3__, stack3_2__, stack4_0__);
        frame__.stack2_1__ = frame__.entity;
        stack0_10__ = Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(frame__.stack0_5__, stack1_5__, (Monocle_Entity*)frame__.stack2_1__);
        if (stack0_10__ == false) goto IL_026a;
    IL_0262:
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.entity;
        Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock(frame__.stack0_0__, frame__.stack1_0__);
    IL_026a:
        stack0_9__ = &local3__;
        stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_01d1;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0286);
    }
    il2c_end_try(nest0);
IL_0286:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.AddJumpThru(Celeste.JumpThru)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* entity;
    Celeste_JumpThru* stack0_0__;
    Celeste_FloatySpaceBlock* stack0_1__;
    System_Collections_Generic_List_JumpThru_* stack0_2__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    System_Collections_Generic_List_Entity_* stack0_6__;
    Monocle_Entity* stack0_10__;
    Celeste_FloatySpaceBlock* stack1_0__;
    Celeste_DashCollision* stack1_1__;
    Celeste_JumpThru* stack1_2__;
    Celeste_JumpThru* stack2_1__;
    Celeste_FloatySpaceBlock* stack2_5__;
    Celeste_JumpThru* stack3_0__;
    Celeste_JumpThru* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_7___value_ptr__;
} Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru(Celeste_FloatySpaceBlock* this__, Celeste_JumpThru* jp)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_8__;
    bool stack0_9__;
    wchar_t stack0_11__;
    wchar_t stack1_3__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    intptr_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = jp;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_1__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Jumpthrus;
    frame__.stack1_2__ = jp;
    System_Collections_Generic_List_JumpThru__Add__Celeste_JumpThru(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->Moves;
    frame__.stack1_2__ = jp;
    frame__.stack2_1__ = jp;
    stack2_2__ = frame__.stack2_1__->Position;
    System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, (Celeste_Platform*)frame__.stack1_2__, stack2_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntities_FloatySpaceBlock_(frame__.stack0_5__);
    stack0_7__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru_ExceptionFilter0__)
    {
        goto IL_00a5;
    IL_0048:
        stack0_8__ = &local0__;
        frame__.stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_8__);
        frame__.stack0_1__ = il2c_castclass(frame__.stack0_10__, Celeste_FloatySpaceBlock);
        frame__.entity = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.entity;
        stack0_9__ = Celeste_FloatySpaceBlock_get_HasGroup(frame__.stack0_1__);
        if (stack0_9__ != false) goto IL_00a5;
        frame__.stack0_1__ = frame__.entity;
        stack0_11__ = frame__.stack0_1__->tileType;
        frame__.stack1_0__ = this__;
        stack1_3__ = frame__.stack1_0__->tileType;
        if (stack0_11__ != stack1_3__) goto IL_00a5;
        frame__.stack0_1__ = this__;
        frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
        frame__.stack1_2__ = jp;
        stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
        stack1_5__ = (int32_t)stack1_4__;
        stack2_3__ = 1;
        stack1_5__ = stack1_5__ - stack2_3__;
        frame__.stack2_1__ = jp;
        stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
        stack2_3__ = (int32_t)stack2_4__;
        frame__.stack3_0__ = jp;
        stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
        stack3_2__ = (int32_t)stack3_1__;
        stack4_0__ = 2;
        stack3_2__ = stack3_2__ + stack4_0__;
        frame__.stack4_1__ = jp;
        stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
        stack4_0__ = (int32_t)stack4_2__;
        memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_6__, stack1_5__, stack2_3__, stack3_2__, stack4_0__);
        frame__.stack2_5__ = frame__.entity;
        stack0_9__ = Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(frame__.stack0_4__, stack1_6__, (Monocle_Entity*)frame__.stack2_5__);
        if (stack0_9__ == false) goto IL_00a5;
        frame__.stack0_1__ = this__;
        frame__.stack1_0__ = frame__.entity;
        Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock(frame__.stack0_1__, frame__.stack1_0__);
    IL_00a5:
        stack0_8__ = &local0__;
        stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_8__);
        if (stack0_9__ != false) goto IL_0048;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00be);
    }
    il2c_end_try(nest0);
IL_00be:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.OnDash(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
} Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_FloatySpaceBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_FloatySpaceBlock_get_MasterOfGroup(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0027;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->dashEase;
    stack1_0__ = 0.2f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0027;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->dashEase = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = direction;
    frame__.stack0_0__->dashDirection = stack1_1__;
IL_0027:
    stack0_3__ = 2;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FloatySpaceBlock.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FloatySpaceBlock_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_FloatySpaceBlock_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
    System_Collections_Generic_List_FloatySpaceBlock_* stack0_3__;
    System_Collections_Generic_List_JumpThru_* stack0_7__;
    Celeste_JumpThru* stack0_10__;
    Celeste_FloatySpaceBlock* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_FloatySpaceBlock__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_FloatySpaceBlock__Enumerator* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* stack0_8___value_ptr__;
} Celeste_FloatySpaceBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_Update(Celeste_FloatySpaceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_FloatySpaceBlock__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_JumpThru__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_List_FloatySpaceBlock__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_FloatySpaceBlock__Enumerator* stack0_5__;
    System_Collections_Generic_List_JumpThru__Enumerator* stack0_6__;
    System_Collections_Generic_List_JumpThru__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    float stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 4, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_FloatySpaceBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_FloatySpaceBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_FloatySpaceBlock_get_MasterOfGroup(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0141;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Group;
    stack0_4__ = System_Collections_Generic_List_FloatySpaceBlock__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_Update_ExceptionFilter0__)
    {
        goto IL_0033;
    IL_0021:
        stack0_5__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_FloatySpaceBlock__Enumerator_get_Current(stack0_5__);
        stack0_1__ = Celeste_Solid_HasPlayerRider((Celeste_Solid*)frame__.stack0_0__);
        if (stack0_1__ == false) goto IL_0033;
        stack0_2__ = 1;
        flag = (bool)stack0_2__;
        il2c_leave(nest0, 0);
    IL_0033:
        stack0_5__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_FloatySpaceBlock__Enumerator_MoveNext(stack0_5__);
        if (stack0_1__ != false) goto IL_0021;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_FloatySpaceBlock__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004c);
    }
    il2c_end_try(nest0);
IL_004c:
    stack0_1__ = flag;
    if (stack0_1__ != false) goto IL_0088;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Jumpthrus;
    stack0_8__ = System_Collections_Generic_List_JumpThru__GetEnumerator(frame__.stack0_7__);
    local2__ = stack0_8__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_Update_ExceptionFilter1__)
    {
        goto IL_006f;
    IL_005d:
        stack0_6__ = &local2__;
        frame__.stack0_10__ = System_Collections_Generic_List_JumpThru__Enumerator_get_Current(stack0_6__);
        stack0_1__ = Celeste_JumpThru_HasPlayerRider(frame__.stack0_10__);
        if (stack0_1__ == false) goto IL_006f;
        stack0_2__ = 1;
        flag = (bool)stack0_2__;
        il2c_leave(nest0, 1);
    IL_006f:
        stack0_6__ = &local2__;
        stack0_1__ = System_Collections_Generic_List_JumpThru__Enumerator_MoveNext(stack0_6__);
        if (stack0_1__ != false) goto IL_005d;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local2__;
        System_Collections_Generic_List_JumpThru__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0088);
    }
    il2c_end_try(nest0);
IL_0088:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_0098;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack0_0__->sinkTimer = stack1_1__;
    goto IL_00b7;
IL_0098:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->sinkTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_9__ > stack1_1__)) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->sinkTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->sinkTimer = stack1_1__;
IL_00b7:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->sinkTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_9__ > stack1_1__)) goto IL_00e7;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->yLerp;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->yLerp = stack1_1__;
    goto IL_0108;
IL_00e7:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->yLerp;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->yLerp = stack1_1__;
IL_0108:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->sineWave;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->sineWave = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->dashEase;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 1.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->dashEase = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_FloatySpaceBlock_MoveToTarget(frame__.stack0_0__);
IL_0141:
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->LiftSpeed = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FloatySpaceBlock.MoveToTarget()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FloatySpaceBlock_MoveToTarget_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_MoveToTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* key;
    Celeste_JumpThru* jumpThru;
    Celeste_Solid* solid;
    Celeste_FloatySpaceBlock* stack0_0__;
    Monocle_Ease_Easer* stack0_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_7__;
    Celeste_Platform* stack0_12__;
    Celeste_JumpThru* stack0_13__;
    Celeste_Solid* stack0_14__;
    Celeste_FloatySpaceBlock* stack1_1__;
    Monocle_Ease_Easer* stack2_1__;
    Celeste_FloatySpaceBlock* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE move_type__;
    const System_Collections_Generic_KeyValuePair_Platform_Vector2_* move_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack0_10___value_ptr__;
} Celeste_FloatySpaceBlock_MoveToTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_MoveToTarget(Celeste_FloatySpaceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t i = 0;
    volatile System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile System_Collections_Generic_KeyValuePair_Platform_Vector2_ move;
    memset((void*)&move, 0x00, sizeof move);
    volatile bool flag = false;
    volatile Microsoft_Xna_Framework_Vector2 value;
    memset((void*)&value, 0x00, sizeof value);
    volatile float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack0_5__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator* stack0_6__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    bool stack0_9__;
    System_Collections_Generic_KeyValuePair_Platform_Vector2_ stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack0_11__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_MoveToTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Platform_Vector2_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Platform_Vector2_), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.move_value_ptr__ = &move;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->sineWave;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sin__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    stack1_0__ = 4.0f;
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    frame__.stack0_3__ = *Monocle_Ease_QuadIn_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->dashEase;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_3__, stack1_0__);
    stack0_1__ = Monocle_Calc_YoYo__System_Single(stack0_1__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->dashDirection;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    stack1_0__ = 8.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    val = stack0_4__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0125;
IL_0046:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Moves;
    stack0_8__ = System_Collections_Generic_Dictionary_Platform_Vector2__GetEnumerator(frame__.stack0_7__);
    local3__ = stack0_8__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_MoveToTarget_ExceptionFilter0__)
    {
        goto IL_0105;
    IL_0057:
        stack0_6__ = &local3__;
        stack0_10__ = System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator_get_Current(stack0_6__);
        move = stack0_10__;
        stack0_11__ = &move;
        frame__.stack0_12__ = System_Collections_Generic_KeyValuePair_Platform_Vector2__get_Key(stack0_11__);
        frame__.key = frame__.stack0_12__;
        stack0_5__ = 0;
        flag = (bool)stack0_5__;
        frame__.stack0_12__ = frame__.key;
        frame__.stack0_13__ = il2c_isinst(frame__.stack0_12__, Celeste_JumpThru);
        frame__.jumpThru = frame__.stack0_13__;
        frame__.stack0_12__ = frame__.key;
        frame__.stack0_14__ = il2c_isinst(frame__.stack0_12__, Celeste_Solid);
        frame__.solid = frame__.stack0_14__;
        frame__.stack0_13__ = frame__.jumpThru;
        if (frame__.stack0_13__ == NULL) goto IL_008b;
        frame__.stack0_13__ = frame__.jumpThru;
        stack0_9__ = Celeste_JumpThru_HasRider(frame__.stack0_13__);
        if (stack0_9__ != false) goto IL_0098;
    IL_008b:
        frame__.stack0_14__ = frame__.solid;
        if (frame__.stack0_14__ == NULL) goto IL_009b;
        frame__.stack0_14__ = frame__.solid;
        stack0_9__ = Celeste_Solid_HasRider(frame__.stack0_14__);
        if (stack0_9__ == false) goto IL_009b;
    IL_0098:
        stack0_5__ = 1;
        flag = (bool)stack0_5__;
    IL_009b:
        stack0_9__ = flag;
        if (stack0_9__ != false) goto IL_00a2;
        stack0_5__ = i;
        if (stack0_5__ == 0) goto IL_0105;
    IL_00a2:
        stack0_9__ = flag;
        if (stack0_9__ == false) goto IL_00aa;
        stack0_5__ = i;
        stack1_3__ = 1;
        if (stack0_5__ == stack1_3__) goto IL_0105;
    IL_00aa:
        stack0_11__ = &move;
        stack0_4__ = System_Collections_Generic_KeyValuePair_Platform_Vector2__get_Value(stack0_11__);
        value = stack0_4__;
        stack0_4__ = value;
        stack0_1__ = stack0_4__.Y;
        stack1_2__ = value;
        stack1_0__ = stack1_2__.Y;
        stack2_0__ = 12.0f;
        stack1_0__ = stack1_0__ + stack2_0__;
        frame__.stack2_1__ = *Monocle_Ease_SineInOut_REF__;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->yLerp;
        stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_1__, stack3_1__);
        stack0_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_0__);
        stack1_0__ = num;
        stack0_1__ = stack0_1__ + stack1_0__;
        num2 = stack0_1__;
        frame__.stack0_12__ = frame__.key;
        stack1_0__ = num2;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.Y;
        stack1_0__ = stack1_0__ + stack2_0__;
        Celeste_Platform_MoveToY__System_Single(frame__.stack0_12__, stack1_0__);
        frame__.stack0_12__ = frame__.key;
        stack1_2__ = value;
        stack1_0__ = stack1_2__.X;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        Celeste_Platform_MoveToX__System_Single(frame__.stack0_12__, stack1_0__);
    IL_0105:
        stack0_6__ = &local3__;
        stack0_9__ = System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator_MoveNext(stack0_6__);
        if (stack0_9__ != false) goto IL_0057;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local3__;
        System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0121);
    }
    il2c_end_try(nest0);
IL_0121:
    stack0_5__ = i;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    i = stack0_5__;
IL_0125:
    stack0_5__ = i;
    stack1_3__ = 2;
    if (stack0_5__ < stack1_3__) goto IL_0046;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FloatySpaceBlock.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local1__;
    Monocle_Image* image;
    Celeste_FloatySpaceBlock* stack0_0__;
    System_Collections_Generic_IEnumerator_Component_* stack0_3__;
    Monocle_TileGrid* stack0_4__;
    System_Collections_Generic_List_JumpThru_* stack0_5__;
    Celeste_JumpThru* stack0_7__;
    Monocle_ComponentList* stack0_8__;
    Monocle_Component* stack0_9__;
    Monocle_Image* stack0_10__;
    Monocle_TileGrid* stack1_1__;
    Monocle_Image* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_JumpThru__Enumerator* stack0_6___value_ptr__;
} Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_FloatySpaceBlock* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_JumpThru__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_JumpThru__Enumerator* stack0_2__;
    System_Collections_Generic_List_JumpThru__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_JumpThru__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_FloatySpaceBlock_get_MasterOfGroup(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack1_0__ = amount;
    Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tiles;
    frame__.stack1_1__ = frame__.stack0_4__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_0__ = amount;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    frame__.stack0_4__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Jumpthrus;
    stack0_6__ = System_Collections_Generic_List_JumpThru__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_007e;
    IL_0035:
        stack0_2__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_JumpThru__Enumerator_get_Current(stack0_2__);
        frame__.stack0_8__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_7__);
        frame__.stack0_3__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_8__);
        frame__.local1__ = frame__.stack0_3__;
        il2c_try(nest1, Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2_ExceptionFilter1__)
        {
            goto IL_006a;
        IL_0049:
            frame__.stack0_3__ = frame__.local1__;
            frame__.stack0_9__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
            frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Monocle_Image);
            frame__.image = frame__.stack0_10__;
            frame__.stack0_10__ = frame__.image;
            if (frame__.stack0_10__ == NULL) goto IL_006a;
            frame__.stack0_10__ = frame__.image;
            frame__.stack1_2__ = frame__.stack0_10__;
            stack1_0__ = frame__.stack1_2__->Position;
            stack2_0__ = amount;
            stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
            frame__.stack0_10__->Position = stack1_0__;
        IL_006a:
            frame__.stack0_3__ = frame__.local1__;
            stack0_1__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
            if (stack0_1__ != false) goto IL_0049;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            frame__.stack0_3__ = frame__.local1__;
            if (frame__.stack0_3__ == NULL) goto IL_007d;
            frame__.stack0_3__ = frame__.local1__;
            ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
        IL_007d:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_007e);
        }
        il2c_end_try(nest1);
    IL_007e:
        stack0_2__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_JumpThru__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0035;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_JumpThru__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0097);
        il2c_leave_bind(nest0, 1, IL_007e);
    }
    il2c_end_try(nest0);
IL_0097:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FloatySpaceBlock_VTABLE_DECL__ Celeste_FloatySpaceBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FloatySpaceBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FloatySpaceBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_FloatySpaceBlock_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FloatySpaceBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FloatySpaceBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FloatySpaceBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FloatySpaceBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FloatySpaceBlock, "Celeste.FloatySpaceBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_FloatySpaceBlock), Celeste_Solid, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FloatySpaceBlock, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FloatySpaceBlock, Microsoft_Xna_Framework_Vector2, dashDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FloatySpaceBlock, master)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FloatySpaceBlock, Group)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FloatySpaceBlock, Jumpthrus)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FloatySpaceBlock, Moves)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FloatySpaceBlock, Microsoft_Xna_Framework_Point, GroupBoundsMin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FloatySpaceBlock, Microsoft_Xna_Framework_Point, GroupBoundsMax)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FloatySpaceBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FloatySpaceBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
