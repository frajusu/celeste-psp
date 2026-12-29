// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGemDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.HeartGemDoor

extern System_String** Celeste_HeartGemDoor_OpenedFlag_HANDLER__(void);
/* private const */ #define Celeste_HeartGemDoor_OpenedFlag_REF__ (Celeste_HeartGemDoor_OpenedFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDoor

extern /* private */ void Celeste_HeartGemDoor_set_Counter__System_Single(Celeste_HeartGemDoor* this__, float value);
extern /* private */ void Celeste_HeartGemDoor_set_Opened__System_Boolean(Celeste_HeartGemDoor* this__, bool value);
extern /* private */ float Celeste_HeartGemDoor_get_openAmount(Celeste_HeartGemDoor* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGemDoor_Routine(Celeste_HeartGemDoor* this__);
extern /* private */ void Celeste_HeartGemDoor_DrawBloom__Microsoft_Xna_Framework_Rectangle(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds);
extern /* private */ void Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Vector2 mist);
extern /* private */ void Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds);
extern /* private */ void Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Color color);
extern /* private */ float Celeste_HeartGemDoor_Mod__System_Single_System_Single(Celeste_HeartGemDoor* this__, float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_HeartGemDoor_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_HeartGemDoor_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* OpenedFlag;
    Monocle_ParticleType* P_Shimmer;
    Monocle_ParticleType* P_Slice;
} Celeste_HeartGemDoor_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_HeartGemDoor__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_HeartGemDoor_TYPE_INITIALIZER_INFORMATION__, &Celeste_HeartGemDoor_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_HeartGemDoor_OpenedFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGemDoor_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGemDoor__TryIntialize__();
    }
    return &Celeste_HeartGemDoor_STATIC_FIELDS__.OpenedFlag;
}

Monocle_ParticleType** Celeste_HeartGemDoor_P_Shimmer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGemDoor_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGemDoor__TryIntialize__();
    }
    return &Celeste_HeartGemDoor_STATIC_FIELDS__.P_Shimmer;
}

Monocle_ParticleType** Celeste_HeartGemDoor_P_Slice_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGemDoor_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGemDoor__TryIntialize__();
    }
    return &Celeste_HeartGemDoor_STATIC_FIELDS__.P_Slice;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGemDoor

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.get_HeartGems()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_get_HeartGems_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_HeartGemDoor* stack0_2__;
} Celeste_HeartGemDoor_get_HeartGems_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_HeartGemDoor_get_HeartGems(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_get_HeartGems_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->CheatMode;
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->Requires;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0013:
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.get_Counter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_get_Counter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
} Celeste_HeartGemDoor_get_Counter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_HeartGemDoor_get_Counter(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_get_Counter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Counter_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.set_Counter(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_set_Counter__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
} Celeste_HeartGemDoor_set_Counter__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_set_Counter__System_Single(Celeste_HeartGemDoor* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_set_Counter__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Counter_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.get_Opened()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_get_Opened_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
} Celeste_HeartGemDoor_get_Opened_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeartGemDoor_get_Opened(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_get_Opened_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Opened_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.set_Opened(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_set_Opened__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
} Celeste_HeartGemDoor_set_Opened__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_set_Opened__System_Boolean(Celeste_HeartGemDoor* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_set_Opened__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Opened_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.get_openAmount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_get_openAmount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
    Celeste_HeartGemDoor* stack1_0__;
} Celeste_HeartGemDoor_get_openAmount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_HeartGemDoor_get_openAmount(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_get_openAmount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->openPercent;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->openDistance;
    stack0_1__ = stack0_1__ * stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
    Celeste_EntityData* stack0_1__;
    Monocle_MTexture* stack1_0__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack1_2__;
    Celeste_EntityData* stack1_4__;
    Celeste_HeartGemDoor* stack1_6__;
    System_Action* stack1_7__;
    Celeste_CustomBloom* stack1_8__;
    Monocle_Atlas* stack1_11__;
    System_Collections_Generic_List_MTexture_* stack1_12__;
    System_String* stack2_1__;
    Celeste_HeartGemDoor* stack2_3__;
} Celeste_HeartGemDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_HeartGemDoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_ stack0_2__;
    System_Nullable_Vector2_* stack0_3__;
    bool stack0_4__;
    int32_t stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    System_Nullable_Vector2_ stack1_9__;
    System_Nullable_Vector2_* stack1_10__;
    bool stack1_13__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    intptr_t stack2_2__;
    float stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor(frame__.stack1_0__);
    frame__.stack0_0__->temp = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 50;
    frame__.stack1_2__ = il2c_new_array(Celeste_HeartGemDoor_Particle, stack1_1__);
    frame__.stack0_0__->particles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->heartAlpha = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_0__ = offset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    frame__.stack2_1__ = Scan_string2951__;
    stack3_0__ = 0;
    stack1_1__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_4__, frame__.stack2_1__, stack3_0__);
    frame__.stack0_0__->Requires = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_2__ = (intptr_t)Celeste_HeartGemDoor_RenderBloom;
    frame__.stack1_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_6__, stack2_2__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_CustomBloom);
    Celeste_CustomBloom__ctor__System_Action(frame__.stack1_8__, frame__.stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    stack1_1__ = frame__.stack1_4__->Width;
    frame__.stack0_0__->Size = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 32.0f;
    frame__.stack0_0__->openDistance = stack1_3__;
    frame__.stack0_1__ = data;
    stack1_5__ = offset;
    memset(&stack1_9__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_5__);
    stack0_2__ = Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(frame__.stack0_1__, stack1_9__);
    val = stack0_2__;
    stack0_3__ = &val;
    stack0_4__ = System_Nullable_Vector2__get_HasValue(stack0_3__);
    if (stack0_4__ == false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    stack1_10__ = &val;
    stack1_5__ = System_Nullable_Vector2__get_Value(stack1_10__);
    stack1_3__ = stack1_5__.Y;
    frame__.stack2_3__ = this__;
    stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_3__);
    stack1_3__ = stack1_3__ - stack2_4__;
    stack1_3__ = System_Math_Abs__System_Single(stack1_3__);
    frame__.stack0_0__->openDistance = stack1_3__;
IL_00a9:
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string2952__;
    frame__.stack1_12__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_11__, frame__.stack2_1__);
    frame__.stack0_0__->icon = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    frame__.stack2_1__ = Scan_string2953__;
    stack3_0__ = 0;
    stack1_13__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_4__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->startHidden = stack1_13__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDoor.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Solid* local9__;
    Celeste_HeartGemDoor* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Solid* stack0_7__;
    Celeste_Session* stack0_8__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack0_10__;
    Monocle_Scene* stack1_0__;
    Celeste_HeartGemDoor* stack1_1__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack1_2__;
    Celeste_Solid* stack1_6__;
    System_String* stack1_7__;
    System_Random* stack1_8__;
    System_Collections_IEnumerator* stack1_11__;
    Monocle_Coroutine* stack1_12__;
    Celeste_Solid* stack2_4__;
    Celeste_HeartGemDoor* stack2_5__;
    System_String* stack2_7__;
    System_Random* stack2_8__;
    Celeste_Solid* stack3_2__;
    Celeste_Level* stack3_3__;
    Celeste_HeartGemDoor* stack5_3__;
} Celeste_HeartGemDoor_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_Added__Monocle_Scene(Celeste_HeartGemDoor* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float x = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float width = 0.0f;
    float y = 0.0f;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    float width2 = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    bool stack0_9__;
    Celeste_HeartGemDoor_Particle* stack0_11__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    Microsoft_Xna_Framework_Color stack1_10__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t* stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;
    Microsoft_Xna_Framework_Rectangle* stack5_0__;
    int32_t stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00aa;
IL_0016:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_HeartGemDoor_Particle, stack1_4__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->Size;
    stack2_2__ = (float)stack2_1__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_8__, stack2_2__);
    frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_3__ = frame__.level;
    stack3_4__ = Celeste_Level_get_Bounds(frame__.stack3_3__);
    stack3_0__ = stack3_4__.Height;
    stack3_1__ = (float)stack3_0__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_8__, stack3_1__);
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_5__, stack2_2__);
    stack0_11__->Position = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_HeartGemDoor_Particle, stack1_4__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 4;
    stack3_0__ = 12;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_8__, stack2_1__, stack3_0__);
    stack1_5__ = (float)stack1_4__;
    stack0_11__->Speed = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_HeartGemDoor_Particle, stack1_4__);
    stack1_10__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 0.2f;
    stack4_0__ = 0.6f;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_8__, stack3_1__, stack4_0__);
    stack1_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_2__);
    stack0_11__->Color = stack1_10__;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_00aa:
    stack0_3__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_3__ < stack1_4__) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    x = stack0_4__;
    frame__.stack0_2__ = frame__.level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_5__;
    stack0_6__ = &position;
    stack1_5__ = x;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_0__);
    stack3_0__ = 32;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack2_2__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_5__, stack2_2__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Size;
    stack0_4__ = (float)stack0_3__;
    width = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    y = stack0_4__;
    frame__.stack0_2__ = frame__.level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_5__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack1_1__ = this__;
    stack2_3__ = position;
    stack3_1__ = width;
    stack4_0__ = y;
    stack5_0__ = &bounds;
    stack5_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack5_0__);
    stack5_2__ = (float)stack5_1__;
    stack4_0__ = stack4_0__ - stack5_2__;
    stack5_2__ = 32.0f;
    stack4_0__ = stack4_0__ + stack5_2__;
    stack5_1__ = 1;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_Solid);
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack2_4__, stack2_3__, stack3_1__, stack4_0__, (bool)stack5_1__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local9__ = frame__.stack3_2__;
    frame__.stack1_1__->TopSolid = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local9__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->TopSolid;
    stack1_4__ = 32;
    frame__.stack0_7__->SurfaceSoundIndex = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->TopSolid;
    stack1_4__ = 1;
    frame__.stack0_7__->SquishEvenInAssistMode = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->TopSolid;
    stack1_4__ = 0;
    frame__.stack0_7__->EnableAssistModeChecks = (bool)stack1_4__;
    stack0_6__ = &position2;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_5__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_5__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_5__, stack2_2__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Size;
    stack0_4__ = (float)stack0_3__;
    width2 = stack0_4__;
    frame__.stack0_2__ = frame__.level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_5__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack1_1__ = this__;
    stack2_3__ = position2;
    stack3_1__ = width2;
    stack4_1__ = &bounds;
    stack4_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack4_1__);
    stack4_0__ = (float)stack4_2__;
    frame__.stack5_3__ = this__;
    stack5_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack5_3__);
    stack4_0__ = stack4_0__ - stack5_2__;
    stack5_2__ = 32.0f;
    stack4_0__ = stack4_0__ + stack5_2__;
    stack5_1__ = 1;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_Solid);
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack2_4__, stack2_3__, stack3_1__, stack4_0__, (bool)stack5_1__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local9__ = frame__.stack3_2__;
    frame__.stack1_1__->BotSolid = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local9__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->BotSolid;
    stack1_4__ = 32;
    frame__.stack0_7__->SurfaceSoundIndex = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->BotSolid;
    stack1_4__ = 1;
    frame__.stack0_7__->SquishEvenInAssistMode = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->BotSolid;
    stack1_4__ = 0;
    frame__.stack0_7__->EnableAssistModeChecks = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_8__ = frame__.stack0_2__->Session;
    frame__.stack1_7__ = Scan_string2954__;
    frame__.stack2_5__ = this__;
    stack2_6__ = &frame__.stack2_5__->Requires;
    frame__.stack2_7__ = System_Int32_ToString(stack2_6__);
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_7__);
    stack0_9__ = Celeste_Session_GetFlag__System_String(frame__.stack0_8__, frame__.stack1_7__);
    if (stack0_9__ == false) goto IL_023d;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    Celeste_HeartGemDoor_set_Opened__System_Boolean(frame__.stack0_0__, (bool)stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack0_0__->openPercent = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Requires;
    stack1_5__ = (float)stack1_4__;
    Celeste_HeartGemDoor_set_Counter__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->TopSolid;
    frame__.stack1_6__ = frame__.stack0_7__;
    stack1_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    frame__.stack2_5__ = this__;
    stack2_2__ = frame__.stack2_5__->openDistance;
    stack1_5__ = stack1_5__ - stack2_2__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->BotSolid;
    frame__.stack1_6__ = frame__.stack0_7__;
    stack1_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    frame__.stack2_5__ = this__;
    stack2_2__ = frame__.stack2_5__->openDistance;
    stack1_5__ = stack1_5__ + stack2_2__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_7__, stack1_5__);
    il2c_return_unlink(&frame__);
IL_023d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_11__ = Celeste_HeartGemDoor_Routine(frame__.stack1_1__);
    stack2_1__ = 1;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_12__, frame__.stack1_11__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDoor.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_HeartGemDoor* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_DashBlock* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_HeartGemDoor* stack1_1__;
    Celeste_Solid* stack1_2__;
    Monocle_Collider* stack1_3__;
    Celeste_DashBlock* stack1_5__;
} Celeste_HeartGemDoor_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_Awake__Monocle_Scene(Celeste_HeartGemDoor* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack1_6__;
    int32_t stack1_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->BotSolid;
    frame__.stack1_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack1_2__);
    stack1_4__ = Monocle_Collider_get_Bounds(frame__.stack1_3__);
    frame__.stack0_3__ = Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle(frame__.stack0_2__, stack1_4__);
    frame__.stack1_5__ = frame__.stack0_3__;
    if (frame__.stack1_5__ != NULL) goto IL_002f;
    il2c_return_unlink(&frame__);
IL_002f:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
    il2c_return_unlink(&frame__);
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startHidden;
    if (stack0_1__ == false) goto IL_0093;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_008c;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_1__ = this__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_6__ > stack1_6__)) goto IL_008c;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0;
    frame__.stack0_0__->startHidden = (bool)stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->BotSolid;
    frame__.stack1_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack1_2__);
    stack1_4__ = Monocle_Collider_get_Bounds(frame__.stack1_3__);
    frame__.stack0_3__ = Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle(frame__.stack0_2__, stack1_4__);
    frame__.stack1_5__ = frame__.stack0_3__;
    if (frame__.stack1_5__ != NULL) goto IL_0086;
    il2c_return_unlink(&frame__);
IL_0086:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
    il2c_return_unlink(&frame__);
IL_008c:
    frame__.stack0_0__ = this__;
    stack1_7__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_7__;
IL_0093:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor__Routine_d__33* stack0_1__;
    Celeste_HeartGemDoor__Routine_d__33* stack1_0__;
    Celeste_HeartGemDoor* stack2_0__;
} Celeste_HeartGemDoor_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_HeartGemDoor_Routine(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeartGemDoor__Routine_d__33);
    Celeste_HeartGemDoor__Routine_d__33__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_HeartGemDoor__Routine_d__33, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDoor.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack0_5__;
    Celeste_HeartGemDoor* stack1_0__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack1_3__;
    Celeste_HeartGemDoor* stack2_1__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack2_2__;
} Celeste_HeartGemDoor_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_Update(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    int32_t stack0_4__;
    Celeste_HeartGemDoor_Particle* stack0_6__;
    float stack1_1__;
    float* stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    float stack2_0__;
    Celeste_HeartGemDoor_Particle* stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_00a1;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->offset;
    stack2_0__ = 12.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->offset = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->mist;
    stack0_3__ = &stack0_2__->X;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    stack2_0__ = 4.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_3__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->mist;
    stack0_3__ = &stack0_2__->Y;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    stack2_0__ = 24.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_3__ = stack1_1__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0096;
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_6__ = il2c_array_itemptr(frame__.stack0_5__, Celeste_HeartGemDoor_Particle, stack1_5__);
    stack0_2__ = &stack0_6__->Position;
    stack0_3__ = &stack0_2__->Y;
    stack1_2__ = stack0_3__;
    stack1_1__ = *stack1_2__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->particles;
    stack3_1__ = i;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Celeste_HeartGemDoor_Particle, stack3_1__);
    stack2_0__ = stack2_3__->Speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
    stack0_4__ = i;
    stack1_5__ = 1;
    stack0_4__ = stack0_4__ + stack1_5__;
    i = stack0_4__;
IL_0096:
    stack0_4__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_4__ < stack1_5__) goto IL_0061;
IL_00a1:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.RenderBloom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_RenderBloom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
    Celeste_HeartGemDoor* stack1_0__;
    Celeste_Solid* stack1_1__;
    Celeste_HeartGemDoor* stack2_0__;
    Celeste_Solid* stack2_1__;
    Celeste_HeartGemDoor* stack3_0__;
    Celeste_HeartGemDoor* stack4_0__;
    Celeste_Solid* stack4_1__;
    Celeste_HeartGemDoor* stack5_0__;
    Celeste_Solid* stack5_1__;
} Celeste_HeartGemDoor_RenderBloom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_RenderBloom(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_1__;
    float stack4_2__;
    int32_t stack4_3__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_RenderBloom_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->TopSolid;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->TopSolid;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Size;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->TopSolid;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->BotSolid;
    stack5_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack5_1__);
    stack4_2__ = stack4_2__ + stack5_2__;
    stack4_3__ = (int32_t)stack4_2__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_3__, stack2_3__, stack3_1__, stack4_3__);
    Celeste_HeartGemDoor_DrawBloom__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_4__);
IL_0051:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.DrawBloom(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_DrawBloom__Microsoft_Xna_Framework_Rectangle(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_0__);
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack0_2__ = (float)stack0_1__;
    stack1_1__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_2__ = (float)stack1_0__;
    stack2_0__ = 2.0f;
    stack3_0__ = bounds;
    stack3_1__ = stack3_0__.Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.25f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_0__, stack3_2__, stack4_0__);
    stack0_0__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_0__);
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack0_2__ = (float)stack0_1__;
    stack1_1__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_2__ = (float)stack1_0__;
    stack2_0__ = 2.0f;
    stack3_0__ = bounds;
    stack3_1__ = stack3_0__.Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_0__, stack3_2__, stack4_0__);
    stack0_3__ = bounds;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.75f;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(stack0_3__, stack1_3__);
    stack0_0__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    stack1_1__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_2__ = (float)stack1_0__;
    stack2_0__ = 2.0f;
    stack3_0__ = bounds;
    stack3_1__ = stack3_0__.Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_0__, stack3_2__, stack4_0__);
    stack0_0__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_0__);
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack0_2__ = (float)stack0_1__;
    stack1_1__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_2__ = (float)stack1_0__;
    stack2_0__ = 2.0f;
    stack3_0__ = bounds;
    stack3_1__ = stack3_0__.Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.25f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_0__, stack3_2__, stack4_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.DrawMist(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_HeartGemDoor* stack0_4__;
    System_String* stack1_1__;
    Celeste_HeartGemDoor* stack1_4__;
    Celeste_HeartGemDoor* stack2_2__;
    Celeste_HeartGemDoor* stack5_2__;
    Monocle_MTexture* stack5_3__;
} Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Vector2 mist)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    int32_t stack0_3__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Rectangle stack4_2__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Rectangle stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = 0.6f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    color = stack0_0__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2955__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.mTexture;
    stack0_3__ = Monocle_MTexture_get_Width(frame__.stack0_2__);
    stack1_2__ = 2;
    stack0_3__ = stack0_3__ / stack1_2__;
    num = stack0_3__;
    frame__.stack0_2__ = frame__.mTexture;
    stack0_3__ = Monocle_MTexture_get_Height(frame__.stack0_2__);
    stack1_2__ = 2;
    stack0_3__ = stack0_3__ / stack1_2__;
    num2 = stack0_3__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00cb;
IL_003a:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_00b8;
IL_003f:
    frame__.stack0_2__ = frame__.mTexture;
    frame__.stack1_4__ = this__;
    stack2_0__ = mist;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = num;
    stack3_1__ = (float)stack3_0__;
    stack1_0__ = Celeste_HeartGemDoor_Mod__System_Single_System_Single(frame__.stack1_4__, stack2_1__, stack3_1__);
    stack1_2__ = (int32_t)stack1_0__;
    frame__.stack2_2__ = this__;
    stack3_2__ = mist;
    stack3_1__ = stack3_2__.Y;
    stack4_0__ = num2;
    stack4_1__ = (float)stack4_0__;
    stack2_1__ = Celeste_HeartGemDoor_Mod__System_Single_System_Single(frame__.stack2_2__, stack3_1__, stack4_1__);
    stack2_3__ = (int32_t)stack2_1__;
    stack3_0__ = num;
    stack4_2__ = bounds;
    stack4_0__ = stack4_2__.Width;
    stack5_0__ = i;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack3_0__ = System_Math_Min__System_Int32_System_Int32(stack3_0__, stack4_0__);
    stack4_0__ = num2;
    stack5_1__ = bounds;
    stack5_0__ = stack5_1__.Height;
    stack6_0__ = j;
    stack5_0__ = stack5_0__ - stack6_0__;
    stack4_0__ = System_Math_Min__System_Int32_System_Int32(stack4_0__, stack5_0__);
    frame__.stack5_2__ = this__;
    frame__.stack5_3__ = frame__.stack5_2__->temp;
    frame__.stack0_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_2__, stack1_2__, stack2_3__, stack3_0__, stack4_0__, frame__.stack5_3__);
    frame__.stack0_4__ = this__;
    frame__.stack0_2__ = frame__.stack0_4__->temp;
    stack1_3__ = bounds;
    stack1_2__ = stack1_3__.X;
    stack2_3__ = i;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack1_0__ = (float)stack1_2__;
    stack2_4__ = bounds;
    stack2_3__ = stack2_4__.Y;
    stack3_0__ = j;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack2_1__ = (float)stack2_3__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_1__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_3__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_5__, stack2_0__, stack3_3__);
    stack0_3__ = j;
    stack1_2__ = num2;
    stack0_3__ = stack0_3__ + stack1_2__;
    j = stack0_3__;
IL_00b8:
    stack0_3__ = j;
    stack1_3__ = bounds;
    stack1_2__ = stack1_3__.Height;
    if (stack0_3__ < stack1_2__) goto IL_003f;
    stack0_3__ = i;
    stack1_2__ = num;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_00cb:
    stack0_3__ = i;
    stack1_3__ = bounds;
    stack1_2__ = stack1_3__.Width;
    if (stack0_3__ < stack1_2__) goto IL_003a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.DrawInterior(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack0_8__;
    Monocle_MTexture* stack0_11__;
    System_String* stack1_0__;
    Celeste_HeartGemDoor* stack1_3__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack1_4__;
    Celeste_HeartGemDoor* stack2_0__;
    Celeste_HeartGemDoor* stack3_0__;
    il2c_arraytype(Celeste_HeartGemDoor_Particle)* stack3_5__;
} Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    bool stack0_6__;
    int32_t stack0_7__;
    Celeste_HeartGemDoor_Particle* stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    uintptr_t stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_3__;
    int32_t stack3_4__;
    Celeste_HeartGemDoor_Particle* stack3_6__;
    Microsoft_Xna_Framework_Color stack3_7__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = bounds;
    frame__.stack1_0__ = Scan_string2956__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(stack0_0__, stack1_1__);
    frame__.stack0_1__ = this__;
    stack1_2__ = bounds;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->mist;
    Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__, stack2_1__);
    frame__.stack0_1__ = this__;
    stack1_2__ = bounds;
    frame__.stack2_0__ = this__;
    stack2_2__ = &frame__.stack2_0__->mist;
    stack2_3__ = stack2_2__->Y;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->mist;
    stack3_2__ = stack3_1__->X;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_3__, stack3_2__);
    stack3_2__ = 1.5f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_2__);
    Celeste_HeartGemDoor_DrawMist__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__, stack2_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_Position(frame__.stack0_4__);
    val = stack0_5__;
    frame__.stack0_1__ = this__;
    stack0_6__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_1__);
    if (stack0_6__ == false) goto IL_006d;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val = stack0_5__;
IL_006d:
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0107;
IL_0074:
    frame__.stack0_1__ = this__;
    frame__.stack0_8__ = frame__.stack0_1__->particles;
    stack1_6__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_HeartGemDoor_Particle, stack1_6__);
    stack0_5__ = stack0_9__->Position;
    stack1_7__ = val;
    stack2_3__ = 0.2f;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_7__);
    val2 = stack0_5__;
    stack0_10__ = &val2;
    frame__.stack1_3__ = this__;
    stack2_1__ = val2;
    stack2_3__ = stack2_1__.X;
    stack3_3__ = bounds;
    stack3_4__ = stack3_3__.Width;
    stack3_2__ = (float)stack3_4__;
    stack1_8__ = Celeste_HeartGemDoor_Mod__System_Single_System_Single(frame__.stack1_3__, stack2_3__, stack3_2__);
    stack0_10__->X = stack1_8__;
    stack0_10__ = &val2;
    frame__.stack1_3__ = this__;
    stack2_1__ = val2;
    stack2_3__ = stack2_1__.Y;
    stack3_3__ = bounds;
    stack3_4__ = stack3_3__.Height;
    stack3_2__ = (float)stack3_4__;
    stack1_8__ = Celeste_HeartGemDoor_Mod__System_Single_System_Single(frame__.stack1_3__, stack2_3__, stack3_2__);
    stack0_10__->Y = stack1_8__;
    frame__.stack0_11__ = *Monocle_Draw_Pixel_REF__;
    stack1_2__ = bounds;
    stack1_6__ = stack1_2__.X;
    stack1_8__ = (float)stack1_6__;
    stack2_4__ = bounds;
    stack2_5__ = stack2_4__.Y;
    stack2_3__ = (float)stack2_5__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_8__, stack2_3__);
    stack2_1__ = val2;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_0__ = this__;
    frame__.stack3_5__ = frame__.stack3_0__->particles;
    stack4_0__ = i;
    stack3_6__ = il2c_array_itemptr(frame__.stack3_5__, Celeste_HeartGemDoor_Particle, stack4_0__);
    stack3_7__ = stack3_6__->Color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_11__, stack1_7__, stack2_1__, stack3_7__);
    stack0_7__ = i;
    stack1_6__ = 1;
    stack0_7__ = stack0_7__ + stack1_6__;
    i = stack0_7__;
IL_0107:
    stack0_7__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->particles;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_6__ = (int32_t)stack1_5__;
    if (stack0_7__ < stack1_6__) goto IL_0074;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.DrawEdges(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_HeartGemDoor* stack0_2__;
    System_String* stack1_0__;
    Celeste_HeartGemDoor* stack5_0__;
    Monocle_MTexture* stack5_1__;
} Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Celeste_HeartGemDoor* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    double stack0_4__;
    int32_t stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_2__;
    Microsoft_Xna_Framework_Rectangle stack5_3__;
    int32_t stack5_4__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string2957__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_1__;
    frame__.stack0_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string2958__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.mTexture2 = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->offset;
    stack1_1__ = 8.0f;
    stack0_4__ = il2c_fmod(stack0_3__, stack1_1__);
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = num;
    stack1_2__ = 0;
    if (stack0_5__ <= stack1_2__) goto IL_00ca;
    frame__.stack0_1__ = frame__.mTexture;
    stack1_2__ = 0;
    stack2_0__ = 8;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 7;
    stack4_0__ = num;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->temp;
    frame__.stack0_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_1__, stack1_2__, stack2_0__, stack3_0__, stack4_0__, frame__.stack5_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_1__ = frame__.stack0_2__->temp;
    stack1_3__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_2__ = 0.5f;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_2__ = color;
    stack4_1__ = -1.0f;
    stack5_2__ = 1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__, stack2_3__, stack3_2__, stack4_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_1__ = frame__.stack0_2__->temp;
    stack1_3__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_2__ = 0.5f;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_2__ = color;
    stack4_1__ = 1.0f;
    stack5_2__ = 1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__, stack2_3__, stack3_2__, stack4_2__);
IL_00ca:
    stack0_5__ = num;
    i = stack0_5__;
    goto IL_0179;
IL_00d1:
    frame__.stack0_1__ = frame__.mTexture;
    stack1_2__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_3__ = bounds;
    stack5_4__ = stack5_3__.Height;
    stack6_0__ = i;
    stack5_4__ = stack5_4__ - stack6_0__;
    stack4_0__ = System_Math_Min__System_Int32_System_Int32(stack4_0__, stack5_4__);
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->temp;
    frame__.stack0_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_1__, stack1_2__, stack2_0__, stack3_0__, stack4_0__, frame__.stack5_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_1__ = frame__.stack0_2__->temp;
    stack1_3__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack3_0__ = i;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_2__ = 0.5f;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_2__ = color;
    stack4_1__ = -1.0f;
    stack5_2__ = 1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__, stack2_3__, stack3_2__, stack4_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_1__ = frame__.stack0_2__->temp;
    stack1_3__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack3_0__ = i;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_2__ = 0.5f;
    stack3_1__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_2__ = color;
    stack4_1__ = 1.0f;
    stack5_2__ = 1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__, stack2_3__, stack3_2__, stack4_2__);
    stack0_5__ = i;
    stack1_2__ = 8;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_0179:
    stack0_5__ = i;
    stack1_5__ = bounds;
    stack1_2__ = stack1_5__.Height;
    if (stack0_5__ < stack1_2__) goto IL_00d1;
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_01e5;
IL_018a:
    frame__.stack0_1__ = frame__.mTexture2;
    stack1_3__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = j;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_1__);
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_4__ = color;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_4__, stack2_4__);
    frame__.stack0_1__ = frame__.mTexture2;
    stack1_3__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = j;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_1__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_1__);
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_2__);
    stack2_4__ = color;
    stack3_1__ = 1.0f;
    stack4_1__ = -1.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__, stack2_4__, stack3_3__);
    stack0_5__ = j;
    stack1_2__ = 8;
    stack0_5__ = stack0_5__ + stack1_2__;
    j = stack0_5__;
IL_01e5:
    stack0_5__ = j;
    stack1_5__ = bounds;
    stack1_2__ = stack1_5__.Width;
    if (stack0_5__ < stack1_2__) goto IL_018a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDoor.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* stack0_0__;
    Celeste_Solid* stack0_3__;
    Monocle_Ease_Easer* stack0_11__;
    System_Collections_Generic_List_MTexture_* stack0_12__;
    Monocle_MTexture* stack0_13__;
    Celeste_HeartGemDoor* stack1_1__;
    Celeste_Solid* stack1_2__;
    Celeste_HeartGemDoor* stack2_0__;
    Celeste_Solid* stack2_1__;
    System_Collections_Generic_List_MTexture_* stack2_5__;
    Celeste_HeartGemDoor* stack3_0__;
    Celeste_HeartGemDoor* stack4_0__;
    Celeste_Solid* stack4_1__;
    Celeste_HeartGemDoor* stack5_0__;
    Celeste_Solid* stack5_1__;
} Celeste_HeartGemDoor_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_Render(Celeste_HeartGemDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    int32_t num2 = 0;
    int32_t num3 = 0;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Rectangle bounds2;
    memset(&bounds2, 0x00, sizeof bounds2);
    Microsoft_Xna_Framework_Rectangle bounds3;
    memset(&bounds3, 0x00, sizeof bounds3);
    int32_t i = 0;
    int32_t num4 = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t j = 0;
    int32_t num5 = 0;
    float num6 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    double stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_10__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float* stack1_6__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack3_1__;
    float stack3_2__;
    float stack4_2__;
    int32_t stack4_3__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000f;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_001e;
IL_000f:
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = 0.25f;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_0__);
IL_001e:
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->TopSolid;
    stack0_1__ = frame__.stack0_3__->Visible;
    if (stack0_1__ == false) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BotSolid;
    stack0_1__ = frame__.stack0_3__->Visible;
    if (stack0_1__ == false) goto IL_009c;
    stack0_4__ = &bounds;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = &bounds;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->TopSolid;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack1_3__ = (int32_t)stack1_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->TopSolid;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Size;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->TopSolid;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->BotSolid;
    stack5_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack5_1__);
    stack4_2__ = stack4_2__ + stack5_2__;
    stack4_3__ = (int32_t)stack4_2__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_4__, stack1_3__, stack2_3__, stack3_1__, stack4_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = bounds;
    Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = bounds;
    stack2_4__ = val;
    Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_4__, stack2_4__);
    goto IL_014a;
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->TopSolid;
    stack0_1__ = frame__.stack0_3__->Visible;
    if (stack0_1__ == false) goto IL_00f3;
    stack0_4__ = &bounds2;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = &bounds2;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->TopSolid;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack1_3__ = (int32_t)stack1_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->TopSolid;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Size;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->TopSolid;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    stack4_3__ = (int32_t)stack4_2__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_4__, stack1_3__, stack2_3__, stack3_1__, stack4_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = bounds2;
    Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = bounds2;
    stack2_4__ = val;
    Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_4__, stack2_4__);
IL_00f3:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->BotSolid;
    stack0_1__ = frame__.stack0_3__->Visible;
    if (stack0_1__ == false) goto IL_014a;
    stack0_4__ = &bounds3;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = &bounds3;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->BotSolid;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack1_3__ = (int32_t)stack1_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->BotSolid;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Size;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->BotSolid;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    stack4_3__ = (int32_t)stack4_2__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_4__, stack1_3__, stack2_3__, stack3_1__, stack4_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = bounds3;
    Celeste_HeartGemDoor_DrawInterior__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = bounds3;
    stack2_4__ = val;
    Celeste_HeartGemDoor_DrawEdges__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_4__, stack2_4__);
IL_014a:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->heartAlpha;
    stack1_0__ = 0.0f;
    if (stack0_5__ > stack1_0__) goto IL_0158;
    il2c_return_unlink(&frame__);
IL_0158:
    stack0_5__ = 12.0f;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Size;
    stack1_3__ = 8;
    stack0_6__ = stack0_6__ - stack1_3__;
    stack0_5__ = (float)stack0_6__;
    stack1_0__ = num;
    stack0_5__ = stack0_5__ / stack1_0__;
    stack0_6__ = (int32_t)stack0_5__;
    num2 = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Requires;
    stack0_5__ = (float)stack0_6__;
    stack1_3__ = num2;
    stack1_0__ = (float)stack1_3__;
    stack0_5__ = stack0_5__ / stack1_0__;
    stack0_7__ = (double)stack0_5__;
    stack0_7__ = System_Math_Ceiling__System_Double(stack0_7__);
    stack0_6__ = (int32_t)stack0_7__;
    num3 = stack0_6__;
    stack0_2__ = val;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->heartAlpha;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_0__);
    color = stack0_2__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_02cb;
IL_0193:
    stack0_6__ = i;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    stack1_3__ = num2;
    stack0_6__ = stack0_6__ * stack1_3__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Requires;
    if (stack0_6__ < stack1_3__) goto IL_01ae;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Requires;
    stack1_3__ = i;
    stack2_3__ = num2;
    stack1_3__ = stack1_3__ * stack2_3__;
    stack0_6__ = stack0_6__ - stack1_3__;
    goto IL_01af;
IL_01ae:
    stack0_6__ = num2;
IL_01af:
    num4 = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Size;
    stack1_0__ = (float)stack1_3__;
    stack2_2__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_8__, stack0_5__, stack1_0__);
    stack1_3__ = num4;
    stack1_3__ = -stack1_3__;
    stack1_0__ = (float)stack1_3__;
    stack2_2__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_2__;
    stack2_2__ = 0.5f;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack2_3__ = num3;
    stack2_3__ = -stack2_3__;
    stack2_2__ = (float)stack2_3__;
    stack3_2__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_2__;
    stack3_1__ = i;
    stack3_2__ = (float)stack3_1__;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = 0.5f;
    stack2_2__ = stack2_2__ + stack3_2__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_2__);
    stack2_2__ = num;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_2__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_5__);
    val2 = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0244;
    stack0_6__ = i;
    stack1_3__ = num3;
    stack2_3__ = 2;
    stack1_3__ = stack1_3__ / stack2_3__;
    if (stack0_6__ >= stack1_3__) goto IL_022d;
    stack0_9__ = &val2;
    stack0_10__ = &stack0_9__->Y;
    stack1_6__ = stack0_10__;
    stack1_0__ = *stack1_6__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Celeste_HeartGemDoor_get_openAmount(frame__.stack2_0__);
    stack3_2__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack1_0__ = stack1_0__ - stack2_2__;
    *stack0_10__ = stack1_0__;
    goto IL_0244;
IL_022d:
    stack0_9__ = &val2;
    stack0_10__ = &stack0_9__->Y;
    stack1_6__ = stack0_10__;
    stack1_0__ = *stack1_6__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Celeste_HeartGemDoor_get_openAmount(frame__.stack2_0__);
    stack3_2__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack1_0__ = stack1_0__ + stack2_2__;
    *stack0_10__ = stack1_0__;
IL_0244:
    stack0_6__ = 0;
    j = stack0_6__;
    goto IL_02bf;
IL_0249:
    stack0_6__ = i;
    stack1_3__ = num2;
    stack0_6__ = stack0_6__ * stack1_3__;
    stack1_3__ = j;
    stack0_6__ = stack0_6__ + stack1_3__;
    num5 = stack0_6__;
    frame__.stack0_11__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Celeste_HeartGemDoor_get_Counter(frame__.stack1_1__);
    stack2_3__ = num5;
    stack2_2__ = (float)stack2_3__;
    stack3_1__ = num5;
    stack3_2__ = (float)stack3_1__;
    stack4_2__ = 1.0f;
    stack3_2__ = stack3_2__ + stack4_2__;
    stack4_2__ = 0.0f;
    stack5_2__ = 1.0f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_2__, stack3_2__, stack4_2__, stack5_2__);
    stack0_5__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_11__, stack1_0__);
    num6 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->icon;
    stack1_0__ = num6;
    frame__.stack2_0__ = this__;
    frame__.stack2_5__ = frame__.stack2_0__->icon;
    stack2_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_5__);
    stack3_1__ = 1;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack2_2__ = (float)stack2_3__;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack1_3__ = (int32_t)stack1_0__;
    frame__.stack0_13__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_12__, stack1_3__);
    stack1_5__ = val2;
    stack2_3__ = j;
    stack2_2__ = (float)stack2_3__;
    stack3_2__ = num;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack3_2__ = 0.0f;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_2__, stack3_2__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_6__);
    stack2_4__ = color;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_5__, stack2_4__);
    stack0_6__ = j;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    j = stack0_6__;
IL_02bf:
    stack0_6__ = j;
    stack1_3__ = num4;
    if (stack0_6__ < stack1_3__) goto IL_0249;
    stack0_6__ = i;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    i = stack0_6__;
IL_02cb:
    stack0_6__ = i;
    stack1_3__ = num3;
    if (stack0_6__ < stack1_3__) goto IL_0193;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_HeartGemDoor_Mod__System_Single_System_Single(Celeste_HeartGemDoor* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HeartGemDoor_VTABLE_DECL__ Celeste_HeartGemDoor_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_HeartGemDoor_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HeartGemDoor_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_HeartGemDoor_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_HeartGemDoor_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_HeartGemDoor_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDoor, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_HeartGemDoor_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDoor, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGemDoor, "Celeste.HeartGemDoor", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGemDoor), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor, TopSolid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor, BotSolid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGemDoor, Microsoft_Xna_Framework_Vector2, mist)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor, temp)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor, particles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDoor, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDoor, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGemDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGemDoor.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGemDoor_Particle, "Celeste.HeartGemDoor+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_HeartGemDoor_Particle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGemDoor_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGemDoor_Particle, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGemDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDoor.WhiteLine

extern /* public */ void Celeste_HeartGemDoor_WhiteLine__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_HeartGemDoor_WhiteLine* this__, Microsoft_Xna_Framework_Vector2 origin, int32_t blockSize);
extern /* public override */ void Celeste_HeartGemDoor_WhiteLine_Update(Celeste_HeartGemDoor_WhiteLine* this__);
extern /* public override */ void Celeste_HeartGemDoor_WhiteLine_Render(Celeste_HeartGemDoor_WhiteLine* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGemDoor.WhiteLine

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.WhiteLine..ctor(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_WhiteLine__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor_WhiteLine* stack0_0__;
} Celeste_HeartGemDoor_WhiteLine__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_WhiteLine__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_HeartGemDoor_WhiteLine* this__, Microsoft_Xna_Framework_Vector2 origin, int32_t blockSize)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_WhiteLine__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->fade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = origin;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = blockSize;
    frame__.stack0_0__->blockSize = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDoor.WhiteLine.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_WhiteLine_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_HeartGemDoor_WhiteLine* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_HeartGemDoor_WhiteLine* stack1_0__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Monocle_ParticleType* stack1_4__;
    Celeste_HeartGemDoor_WhiteLine* stack2_1__;
    Celeste_HeartGemDoor_WhiteLine* stack3_1__;
} Celeste_HeartGemDoor_WhiteLine_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_WhiteLine_Update(Celeste_HeartGemDoor_WhiteLine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_4__;
    float stack1_1__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_WhiteLine_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->fade;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_1__ = 0.0f;
    if (stack0_1__ <= stack1_1__) goto IL_002f;
    il2c_return_unlink(&frame__);
IL_002f:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_1__ = Monocle_Camera_get_Left(frame__.stack0_3__);
    stack0_4__ = (int32_t)stack0_1__;
    stack0_1__ = (float)stack0_4__;
    num = stack0_1__;
    goto IL_008a;
IL_004c:
    stack0_1__ = num;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0066;
    stack0_1__ = num;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->blockSize;
    stack2_0__ = (float)stack2_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0082;
IL_0066:
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_2__->Particles;
    frame__.stack1_4__ = *Celeste_HeartGemDoor_P_Slice_REF__;
    stack2_0__ = num;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_4__, stack2_3__);
IL_0082:
    stack0_1__ = num;
    stack1_1__ = 1.0f;
    stack0_1__ = stack0_1__ + stack1_1__;
    num = stack0_1__;
IL_008a:
    stack0_1__ = num;
    frame__.stack1_2__ = frame__.level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_1__ = Monocle_Camera_get_Right(frame__.stack1_3__);
    if (stack0_1__ < stack1_1__) goto IL_004c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGemDoor.WhiteLine.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor_WhiteLine_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor_WhiteLine* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_HeartGemDoor_WhiteLine* stack1_1__;
    Celeste_HeartGemDoor_WhiteLine* stack3_0__;
} Celeste_HeartGemDoor_WhiteLine_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor_WhiteLine_Render(Celeste_HeartGemDoor_WhiteLine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    float stack1_0__;
    float stack2_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor_WhiteLine_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    stack1_0__ = 1.0f;
    stack2_0__ = 4.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->fade;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_0__);
    num = stack1_0__;
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 10.0f;
    stack0_5__ = stack0_5__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = num;
    stack3_1__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_1__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HeartGemDoor_WhiteLine_VTABLE_DECL__ Celeste_HeartGemDoor_WhiteLine_VTABLE__ = {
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
    (void (*)(void*))Celeste_HeartGemDoor_WhiteLine_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_HeartGemDoor_WhiteLine_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_HeartGemDoor_WhiteLine_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDoor_WhiteLine, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_HeartGemDoor_WhiteLine_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDoor_WhiteLine, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGemDoor_WhiteLine, "Celeste.HeartGemDoor+WhiteLine", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGemDoor_WhiteLine), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDoor_WhiteLine, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDoor_WhiteLine, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGemDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGemDoor.<Routine>d__33

extern /* public sealed */ void Celeste_HeartGemDoor__Routine_d__33__ctor__System_Int32(Celeste_HeartGemDoor__Routine_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGemDoor__Routine_d__33_System_IDisposable_Dispose(Celeste_HeartGemDoor__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGemDoor__Routine_d__33* this__);
extern /* private sealed */ void Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_Reset(Celeste_HeartGemDoor__Routine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_get_Current(Celeste_HeartGemDoor__Routine_d__33* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGemDoor.<Routine>d__33

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.<Routine>d__33..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor__Routine_d__33__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor__Routine_d__33* stack0_0__;
} Celeste_HeartGemDoor__Routine_d__33__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor__Routine_d__33__ctor__System_Int32(Celeste_HeartGemDoor__Routine_d__33* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor__Routine_d__33__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.HeartGemDoor.<Routine>d__33.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor__Routine_d__33_System_IDisposable_Dispose(Celeste_HeartGemDoor__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.<Routine>d__33.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor__Routine_d__33_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor* local1__;
    Celeste_Player* entity;
    Celeste_DashBlock* dashBlock;
    Celeste_Player* entity2;
    Celeste_Player* entity3;
    Celeste_HeartGemDoor__Routine_d__33* stack0_0__;
    Celeste_HeartGemDoor* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Celeste_Level* stack0_10__;
    Celeste_Solid* stack0_11__;
    Celeste_Session* stack0_12__;
    Monocle_Ease_Easer* stack0_13__;
    Celeste_DashBlock* stack0_14__;
    Monocle_ParticleSystem* stack0_15__;
    Celeste_HeartGemDoor* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_Solid* stack1_7__;
    Celeste_HeartGemDoor__Routine_d__33* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_HeartGemDoor_WhiteLine* stack1_11__;
    System_String* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Monocle_Collider* stack1_15__;
    Celeste_Player* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Monocle_Ease_Easer* stack1_19__;
    Monocle_ParticleType* stack1_20__;
    Celeste_Solid* stack2_0__;
    Celeste_HeartGemDoor* stack2_2__;
    System_String* stack2_5__;
    Celeste_HeartGemDoor__Routine_d__33* stack2_6__;
    Celeste_HeartGemDoor__Routine_d__33* stack3_1__;
    Celeste_HeartGemDoor* stack3_3__;
    Celeste_Solid* stack3_4__;
    Celeste_HeartGemDoor* stack4_2__;
    Celeste_Solid* stack4_3__;
    Celeste_HeartGemDoor* stack5_0__;
} Celeste_HeartGemDoor__Routine_d__33_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeartGemDoor__Routine_d__33_MoveNext(Celeste_HeartGemDoor__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local3__ = 0.0f;
    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_7__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Color stack1_12__;
    Microsoft_Xna_Framework_Rectangle stack1_16__;
    float stack2_1__;
    int32_t stack2_3__;
    int32_t* stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    int32_t stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor__Routine_d__33_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 43 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0071;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0264;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0302;
    if ((uint32_t)stack0_1__ == 4u) goto IL_032f;
    if ((uint32_t)stack0_1__ == 5u) goto IL_043e;
    if ((uint32_t)stack0_1__ == 6u) goto IL_04a0;
    if ((uint32_t)stack0_1__ == 7u) goto IL_04da;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0591;
    if ((uint32_t)stack0_1__ == 9u) goto IL_075f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->startHidden;
    if (stack0_3__ == false) goto IL_04a7;
IL_0061:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0071:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0061;
    frame__.stack0_6__ = frame__.entity;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack1_6__ = stack1_5__.X;
    stack0_7__ = stack0_7__ - stack1_6__;
    stack0_7__ = System_Math_Abs__System_Single(stack0_7__);
    stack1_6__ = 100.0f;
    if (!(stack0_7__ < stack1_6__)) goto IL_0061;
    frame__.stack0_8__ = Scan_string2959__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.0f;
    frame__.stack0_2__->heartAlpha = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->TopSolid;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__->_topTo2_5__6 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->BotSolid;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__->_botTo2_5__5 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->TopSolid;
    frame__.stack2_0__ = frame__.stack1_7__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 240.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = stack2_1__;
    local3__ = stack3_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack1_7__, stack2_1__);
    stack1_6__ = local3__;
    frame__.stack0_0__->_topFrom2_5__4 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->BotSolid;
    frame__.stack2_0__ = frame__.stack1_7__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 240.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = stack2_1__;
    local3__ = stack3_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack1_7__, stack2_1__);
    stack1_6__ = local3__;
    frame__.stack0_0__->_botFrom2_5__3 = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
    goto IL_0283;
IL_013f:
    frame__.stack0_13__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_p2_5__7;
    stack0_7__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_13__, stack1_6__);
    num = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->TopSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_topFrom2_5__4;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->_topTo2_5__6;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_topFrom2_5__4;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_6__ = stack1_6__ + stack2_1__;
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_11__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->BotSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_botFrom2_5__3;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->_botTo2_5__5;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_botFrom2_5__3;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_6__ = stack1_6__ + stack2_1__;
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_11__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->BotSolid;
    frame__.stack1_15__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack1_7__);
    stack1_16__ = Monocle_Collider_get_Bounds(frame__.stack1_15__);
    frame__.stack0_14__ = Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_16__);
    frame__.dashBlock = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.dashBlock;
    if (frame__.stack0_14__ == NULL) goto IL_0254;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    stack1_6__ = 0.5f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_6__);
    stack0_7__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_7__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_14__ = frame__.dashBlock;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->BotSolid;
    stack1_5__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack1_7__);
    stack2_1__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_1__, stack3_0__);
    stack3_2__ = 1;
    stack4_0__ = 0;
    Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_14__, stack1_5__, stack2_7__, (bool)stack3_2__, (bool)stack4_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity2 = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity2;
    if (frame__.stack0_6__ == NULL) goto IL_0254;
    frame__.stack0_6__ = frame__.entity2;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack1_6__ = stack1_5__.X;
    stack0_7__ = stack0_7__ - stack1_6__;
    stack0_7__ = System_Math_Abs__System_Single(stack0_7__);
    stack1_6__ = 40.0f;
    if (!(stack0_7__ < stack1_6__)) goto IL_0254;
    frame__.stack0_6__ = frame__.entity2;
    frame__.stack1_17__ = frame__.entity2;
    stack1_5__ = frame__.stack1_17__->Position;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 8.0f;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_7__);
    Celeste_Player_PointBounce__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_5__);
IL_0254:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0264:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_p2_5__7;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.2f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_6__ = stack1_6__ + stack2_1__;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
IL_0283:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p2_5__7;
    stack1_6__ = 1.0f;
    if (stack0_7__ < stack1_6__) goto IL_013f;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    stack1_6__ = 0.5f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_6__);
    stack0_7__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->TopSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_topTo2_5__6;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_11__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->BotSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_botTo2_5__5;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_11__, stack1_6__);
    goto IL_0309;
IL_02d1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = frame__.stack1_1__->heartAlpha;
    stack2_1__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_0__);
    frame__.stack0_2__->heartAlpha = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0302:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0309:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->heartAlpha;
    stack1_6__ = 1.0f;
    if (stack0_7__ < stack1_6__) goto IL_02d1;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.6f;
    frame__.stack1_9__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_032f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_04a7;
IL_033b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity3 = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity3;
    if (frame__.stack0_6__ == NULL) goto IL_0467;
    frame__.stack0_6__ = frame__.entity3;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack1_6__ = stack1_5__.X;
    stack0_7__ = stack0_7__ - stack1_6__;
    stack0_7__ = System_Math_Abs__System_Single(stack0_7__);
    stack1_6__ = 80.0f;
    if (!(stack0_7__ < stack1_6__)) goto IL_0467;
    frame__.stack0_6__ = frame__.entity3;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_7__ < stack1_6__)) goto IL_0467;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = Celeste_HeartGemDoor_get_Counter(frame__.stack0_2__);
    stack1_6__ = 0.0f;
    if (stack0_7__ != stack1_6__) goto IL_03af;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_HeartGemDoor_get_HeartGems(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_03af;
    frame__.stack0_8__ = Scan_string2960__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
IL_03af:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_HeartGemDoor_get_HeartGems(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->Requires;
    if (stack0_1__ >= stack1_0__) goto IL_03d3;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_12__ = frame__.stack0_10__->Session;
    frame__.stack1_13__ = Scan_string2962__;
    stack2_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_12__, frame__.stack1_13__, (bool)stack2_3__);
IL_03d3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = Celeste_HeartGemDoor_get_Counter(frame__.stack0_2__);
    stack0_1__ = (int32_t)stack0_7__;
    frame__.stack1_8__ = this__;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = Celeste_HeartGemDoor_get_HeartGems(frame__.stack2_2__);
    frame__.stack3_3__ = frame__.local1__;
    stack3_2__ = frame__.stack3_3__->Requires;
    stack2_3__ = System_Math_Min__System_Int32_System_Int32(stack2_3__, stack3_2__);
    frame__.stack1_8__->_target_5__8 = stack2_3__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    stack2_1__ = Celeste_HeartGemDoor_get_Counter(frame__.stack2_2__);
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_target_5__8;
    stack3_0__ = (float)stack3_2__;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack5_0__ = frame__.local1__;
    stack5_1__ = frame__.stack5_0__->Requires;
    stack5_2__ = (float)stack5_1__;
    stack4_1__ = stack4_1__ * stack5_2__;
    stack5_2__ = 0.8f;
    stack4_1__ = stack4_1__ * stack5_2__;
    stack2_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack2_1__, stack3_0__, stack4_1__);
    Celeste_HeartGemDoor_set_Counter__System_Single(frame__.stack1_1__, stack2_1__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = Celeste_HeartGemDoor_get_Counter(frame__.stack1_1__);
    stack1_0__ = (int32_t)stack1_6__;
    if (stack0_1__ == stack1_0__) goto IL_0490;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.1f;
    frame__.stack1_18__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_043e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = Celeste_HeartGemDoor_get_Counter(frame__.stack0_2__);
    frame__.stack1_8__ = this__;
    stack1_0__ = frame__.stack1_8__->_target_5__8;
    stack1_6__ = (float)stack1_0__;
    if (!(stack0_7__ < stack1_6__)) goto IL_0490;
    frame__.stack0_8__ = Scan_string2960__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
    goto IL_0490;
IL_0467:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = Celeste_HeartGemDoor_get_Counter(frame__.stack1_1__);
    stack2_1__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_2__ = frame__.local1__;
    stack4_0__ = frame__.stack4_2__->Requires;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack4_1__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_0__);
    Celeste_HeartGemDoor_set_Counter__System_Single(frame__.stack0_2__, stack1_6__);
IL_0490:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_04a7:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Celeste_HeartGemDoor_get_Opened(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_04c1;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = Celeste_HeartGemDoor_get_Counter(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->Requires;
    stack1_6__ = (float)stack1_0__;
    if (stack0_7__ < stack1_6__) goto IL_033b;
IL_04c1:
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04da:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = frame__.stack2_2__->Size;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_HeartGemDoor_WhiteLine);
    Celeste_HeartGemDoor_WhiteLine__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack1_11__, stack1_5__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_6__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    stack1_12__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0.5f;
    stack1_12__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_12__, stack2_1__);
    stack2_3__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_10__, stack1_12__, (bool)stack2_3__);
    frame__.stack0_8__ = Scan_string2961__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_HeartGemDoor_set_Opened__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_12__ = frame__.stack0_10__->Session;
    frame__.stack1_13__ = Scan_string2954__;
    frame__.stack2_2__ = frame__.local1__;
    stack2_4__ = &frame__.stack2_2__->Requires;
    frame__.stack2_5__ = System_Int32_ToString(stack2_4__);
    frame__.stack1_13__ = System_String_Concat__System_String_System_String(frame__.stack1_13__, frame__.stack2_5__);
    stack2_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_12__, frame__.stack1_13__, (bool)stack2_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.0f;
    frame__.stack0_2__->offset = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.6f;
    frame__.stack1_14__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0591:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->TopSolid;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__->_botFrom2_5__3 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->TopSolid;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack2_2__ = frame__.local1__;
    stack2_1__ = frame__.stack2_2__->openDistance;
    stack1_6__ = stack1_6__ - stack2_1__;
    frame__.stack0_0__->_topFrom2_5__4 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->BotSolid;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__->_botTo2_5__5 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->BotSolid;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack2_2__ = frame__.local1__;
    stack2_1__ = frame__.stack2_2__->openDistance;
    stack1_6__ = stack1_6__ + stack2_1__;
    frame__.stack0_0__->_topTo2_5__6 = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
    goto IL_0778;
IL_05fa:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_19__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->_p2_5__7;
    stack1_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_19__, stack2_1__);
    frame__.stack0_2__->openPercent = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->TopSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_botFrom2_5__3;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->_topFrom2_5__4;
    frame__.stack3_3__ = frame__.local1__;
    stack3_0__ = frame__.stack3_3__->openPercent;
    stack1_6__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_0__);
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_11__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->BotSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_botTo2_5__5;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->_topTo2_5__6;
    frame__.stack3_3__ = frame__.local1__;
    stack3_0__ = frame__.stack3_3__->openPercent;
    stack1_6__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_0__);
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_11__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p2_5__7;
    stack1_6__ = 0.4f;
    if (!(stack0_7__ >= stack1_6__)) goto IL_074e;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    stack1_6__ = 0.1f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_10__, stack1_6__);
    if (stack0_3__ == false) goto IL_074e;
    stack0_1__ = 4;
    i = stack0_1__;
    goto IL_0741;
IL_0691:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_15__ = frame__.stack0_10__->ParticlesBG;
    frame__.stack1_20__ = *Celeste_HeartGemDoor_P_Shimmer_REF__;
    stack2_3__ = 1;
    frame__.stack3_3__ = frame__.local1__;
    frame__.stack3_4__ = frame__.stack3_3__->TopSolid;
    stack3_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack3_4__);
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_1__ = 1.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_2__ = frame__.local1__;
    frame__.stack4_3__ = frame__.stack4_2__->TopSolid;
    stack4_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack4_3__);
    stack5_2__ = 2.0f;
    stack4_1__ = stack4_1__ - stack5_2__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_0__, stack4_1__);
    stack4_1__ = 2.0f;
    stack5_2__ = 2.0f;
    memset(&stack4_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_4__, stack4_1__, stack5_2__);
    stack5_2__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_15__, frame__.stack1_20__, stack2_3__, stack3_5__, stack4_4__, stack5_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_15__ = frame__.stack0_10__->ParticlesBG;
    frame__.stack1_20__ = *Celeste_HeartGemDoor_P_Shimmer_REF__;
    stack2_3__ = 1;
    frame__.stack3_3__ = frame__.local1__;
    frame__.stack3_4__ = frame__.stack3_3__->BotSolid;
    stack3_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack3_4__);
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_1__ = 1.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_2__ = frame__.local1__;
    frame__.stack4_3__ = frame__.stack4_2__->BotSolid;
    stack4_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack4_3__);
    stack5_2__ = 2.0f;
    stack4_1__ = stack4_1__ + stack5_2__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_0__, stack4_1__);
    stack4_1__ = 2.0f;
    stack5_2__ = 2.0f;
    memset(&stack4_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_4__, stack4_1__, stack5_2__);
    stack5_2__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_15__, frame__.stack1_20__, stack2_3__, stack3_5__, stack4_4__, stack5_2__);
    stack0_1__ = i;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0741:
    stack0_1__ = i;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->Size;
    if (stack0_1__ < stack1_0__) goto IL_0691;
IL_074e:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_075f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_p2_5__7;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_6__ = stack1_6__ + stack2_1__;
    frame__.stack0_0__->_p2_5__7 = stack1_6__;
IL_0778:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p2_5__7;
    stack1_6__ = 1.0f;
    if (stack0_7__ < stack1_6__) goto IL_05fa;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->TopSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_topFrom2_5__4;
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_11__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->BotSolid;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_topTo2_5__6;
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_11__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 1.0f;
    frame__.stack0_2__->openPercent = stack1_6__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.<Routine>d__33.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor__Routine_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGemDoor__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.<Routine>d__33.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_Reset(Celeste_HeartGemDoor__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HeartGemDoor.<Routine>d__33.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGemDoor__Routine_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_get_Current(Celeste_HeartGemDoor__Routine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_HeartGemDoor__Routine_d__33_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDoor__Routine_d__33, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_HeartGemDoor__Routine_d__33_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDoor__Routine_d__33, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_HeartGemDoor__Routine_d__33_MoveNext,
    .Reset = (void (*)(void*))Celeste_HeartGemDoor__Routine_d__33_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGemDoor__Routine_d__33, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGemDoor__Routine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGemDoor__Routine_d__33, "Celeste.HeartGemDoor+<Routine>d__33", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGemDoor__Routine_d__33), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor__Routine_d__33, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor__Routine_d__33, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGemDoor__Routine_d__33, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDoor__Routine_d__33, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDoor__Routine_d__33, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGemDoor__Routine_d__33, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
