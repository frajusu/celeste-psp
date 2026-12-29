// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ReflectionTentacles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ReflectionTentacles

extern int32_t* Celeste_ReflectionTentacles_NodesPerTentacle_HANDLER__(void);
/* private const */ #define Celeste_ReflectionTentacles_NodesPerTentacle_REF__ (Celeste_ReflectionTentacles_NodesPerTentacle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionTentacles

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_ReflectionTentacles* this__, Celeste_ReflectionTentacles_Tentacle tentacle, Microsoft_Xna_Framework_Vector2 position, float along);
extern /* private */ void Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2(Celeste_ReflectionTentacles* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* private */ void Celeste_ReflectionTentacles_UpdateVertices(Celeste_ReflectionTentacles* this__);
extern /* private */ void Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(Celeste_ReflectionTentacles* this__, int32_t* n, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d, Monocle_MTexture* subtexture);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ReflectionTentacles_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_ReflectionTentacles_NodesPerTentacle = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ReflectionTentacles__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ReflectionTentacles_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_ReflectionTentacles_NodesPerTentacle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ReflectionTentacles_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ReflectionTentacles__TryIntialize__();
    }
    return &Celeste_ReflectionTentacles_NodesPerTentacle;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ReflectionTentacles

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack1_0__;
    System_Collections_Generic_List_MTexture___* stack1_3__;
} Celeste_ReflectionTentacles__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles__ctor(Celeste_ReflectionTentacles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_Purple();
    frame__.stack0_0__->color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack0_0__->soundDelay = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture___);
    System_Collections_Generic_List_MTexture_____ctor(frame__.stack1_3__);
    frame__.stack0_0__->arms = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* local1__;
    System_String* local4__;
    Celeste_ReflectionTentacles* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_1__;
    Celeste_EntityData* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_3__;
    System_String* stack0_5__;
    System_Collections_Generic_List_Vector2_* stack1_0__;
    System_Collections_Generic_List_MTexture___* stack1_3__;
    Celeste_EntityData* stack1_4__;
    Celeste_ReflectionTentacles* stack1_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_7__;
    System_String* stack1_10__;
    System_String* stack2_1__;
    Celeste_ReflectionTentacles* stack4_0__;
    System_Collections_Generic_List_Vector2_* stack4_1__;
} Celeste_ReflectionTentacles__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ReflectionTentacles* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t local2__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    uintptr_t stack1_8__;
    int32_t stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_Purple();
    frame__.stack0_0__->color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack0_0__->soundDelay = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture___);
    System_Collections_Generic_List_MTexture_____ctor(frame__.stack1_3__);
    frame__.stack0_0__->arms = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_0__ = offset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->Position;
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_5__);
    frame__.stack0_2__ = data;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    frame__.local1__ = frame__.stack0_3__;
    stack0_4__ = 0;
    local2__ = stack0_4__;
    goto IL_0078;
IL_005a:
    frame__.stack0_3__ = frame__.local1__;
    stack1_9__ = local2__;
    stack0_7__ = il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_Vector2, stack1_9__);
    val = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_5__ = offset;
    stack2_0__ = val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_0__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_5__);
    stack0_4__ = local2__;
    stack1_9__ = 1;
    stack0_4__ = stack0_4__ + stack1_9__;
    local2__ = stack0_4__;
IL_0078:
    stack0_4__ = local2__;
    frame__.stack1_7__ = frame__.local1__;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_9__ = (int32_t)stack1_8__;
    if (stack0_4__ < stack1_9__) goto IL_005a;
    frame__.stack0_2__ = data;
    frame__.stack1_10__ = Scan_string4335__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_5__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_2__, frame__.stack1_10__, frame__.stack2_1__);
    frame__.local4__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local4__;
    frame__.stack1_10__ = Scan_string2008__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_10__);
    if (stack0_6__ != false) goto IL_00bc;
    frame__.stack0_5__ = frame__.local4__;
    frame__.stack1_10__ = Scan_string4336__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_10__);
    if (stack0_6__ != false) goto IL_00c9;
    frame__.stack0_5__ = frame__.local4__;
    frame__.stack1_10__ = Scan_string4337__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_10__);
    if (stack0_6__ != false) goto IL_00d6;
    goto IL_00e1;
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_2__ = 16.0f;
    frame__.stack0_0__->fearDistance = stack1_2__;
    goto IL_00e1;
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_2__ = 40.0f;
    frame__.stack0_0__->fearDistance = stack1_2__;
    goto IL_00e1;
IL_00d6:
    frame__.stack0_0__ = this__;
    stack1_2__ = 80.0f;
    frame__.stack0_0__->fearDistance = stack1_2__;
IL_00e1:
    frame__.stack0_2__ = data;
    frame__.stack1_10__ = Scan_string4338__;
    stack2_2__ = 0;
    stack0_4__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_10__, stack2_2__);
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_2__ = frame__.stack1_6__->fearDistance;
    stack2_2__ = num;
    stack3_0__ = 0;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Nodes;
    Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2_(frame__.stack0_0__, stack1_2__, stack2_2__, stack3_0__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    stack1_9__ = 1;
    frame__.stack0_0__->createdFromLevel = (bool)stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReflectionTentacles.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* reflectionTentacles;
    Celeste_ReflectionTentacles* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_ReflectionTentacles* stack1_2__;
    Celeste_ReflectionTentacles* stack2_0__;
    Celeste_ReflectionTentacles* stack4_0__;
    System_Collections_Generic_List_Vector2_* stack4_1__;
} Celeste_ReflectionTentacles_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_Added__Monocle_Scene(Celeste_ReflectionTentacles* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_3__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->createdFromLevel;
    if (stack0_1__ == false) goto IL_0041;
    stack0_2__ = 1;
    i = stack0_2__;
    goto IL_003d;
IL_0013:
    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_ReflectionTentacles);
    Celeste_ReflectionTentacles__ctor(frame__.stack0_0__);
    frame__.reflectionTentacles = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.reflectionTentacles;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->fearDistance;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->slideUntilIndex;
    stack3_0__ = i;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Nodes;
    Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2_(frame__.stack0_0__, stack1_3__, stack2_1__, stack3_0__, frame__.stack4_1__);
    frame__.stack0_3__ = scene;
    frame__.stack1_2__ = frame__.reflectionTentacles;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_003d:
    stack0_2__ = i;
    stack1_1__ = 4;
    if (stack0_2__ < stack1_1__) goto IL_0013;
IL_0041:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReflectionTentacles.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_ReflectionTentacles* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    System_Collections_Generic_List_Vector2_* stack0_7__;
    Monocle_Scene* stack1_0__;
    Celeste_ReflectionTentacles* stack1_1__;
    System_Collections_Generic_List_Vector2_* stack1_2__;
    Celeste_ReflectionTentacles* stack2_1__;
    System_Collections_Generic_List_Vector2_* stack2_2__;
    Celeste_ReflectionTentacles* stack3_0__;
    Celeste_Player* stack3_3__;
} Celeste_ReflectionTentacles_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_Awake__Monocle_Scene(Celeste_ReflectionTentacles* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 local4__;
    memset(&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float stack0_9__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    stack0_4__ = 0;
    flag = (bool)stack0_4__;
    goto IL_009e;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Nodes;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Index;
    stack1_5__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Nodes;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Index;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_2__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->outwards;
    stack4_0__ = 10000.0f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    frame__.stack3_3__ = frame__.entity;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_3__);
    stack1_5__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__, stack3_2__);
    stack2_3__ = stack1_5__;
    local4__ = stack2_3__;
    frame__.stack0_0__->p = stack1_5__;
    stack0_6__ = local4__;
    val = stack0_6__;
    stack0_6__ = val;
    val2 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Nodes;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Index;
    stack0_6__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_7__, stack1_3__);
    stack1_5__ = val2;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_5__);
    val = stack0_6__;
    stack0_8__ = &val;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_Length(stack0_8__);
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->fearDistance;
    if (!(stack0_9__ < stack1_4__)) goto IL_00b9;
    stack0_4__ = 1;
    flag = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    Celeste_ReflectionTentacles_Retreat(frame__.stack0_0__);
IL_009e:
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_00b9;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Index;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Nodes;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_4__ < stack1_3__) goto IL_001f;
IL_00b9:
    stack0_5__ = flag;
    if (stack0_5__ == false) goto IL_00cd;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack0_0__->ease = stack1_4__;
    frame__.stack0_0__ = this__;
    Celeste_ReflectionTentacles_SnapTentacles(frame__.stack0_0__);
IL_00cd:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles.Create(System.Single,System.Int32,System.Int32,System.Collections.Generic.List(Vector2))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2__ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* atlasSubtexture;
    il2c_arraytype(Monocle_MTexture)* array;
    Celeste_ReflectionTentacles* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_1__;
    Monocle_Atlas* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    Monocle_MTexture* stack0_11__;
    il2c_arraytype(Monocle_MTexture)* stack0_12__;
    System_Collections_Generic_List_MTexture___* stack0_14__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack0_15__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_17__;
    System_Collections_Generic_List_Vector2_* stack1_0__;
    Monocle_BitTag* stack1_2__;
    Celeste_ReflectionTentacles* stack1_4__;
    System_String* stack1_6__;
    Monocle_Atlas* stack1_8__;
    System_Collections_Generic_List_MTexture_* stack1_9__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack1_10__;
    il2c_arraytype(Monocle_MTexture)* stack1_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_13__;
    System_Random* stack1_14__;
    System_Random* stack2_0__;
    Celeste_ReflectionTentacles* stack2_4__;
    System_Collections_Generic_List_Vector2_* stack2_5__;
    System_String* stack2_6__;
    Monocle_MTexture* stack2_7__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack2_8__;
    System_Collections_Generic_List_MTexture___* stack2_10__;
    System_Collections_Generic_List_MTexture_* stack2_11__;
    System_Random* stack3_1__;
    Celeste_ReflectionTentacles* stack3_3__;
    System_Collections_Generic_List_Vector2_* stack3_4__;
    Monocle_MTexture* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_10___value_ptr__;
} Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2_(Celeste_ReflectionTentacles* this__, float fearDistance, int32_t slideUntilIndex, int32_t layer, System_Collections_Generic_List_Vector2_* startNodes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num2 = 0.0f;
    volatile int32_t num3 = 0;
    volatile System_Collections_Generic_List_Vector2__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile Microsoft_Xna_Framework_Vector2 startNode;
    memset((void*)&startNode, 0x00, sizeof startNode);
    volatile System_Collections_Generic_List_MTexture__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile int32_t num = 0;
    volatile int32_t i = 0;
    volatile int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Vector2__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Vector2__Enumerator* stack0_3__;
    System_Collections_Generic_List_MTexture__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack0_7__;
    System_Collections_Generic_List_MTexture__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    float stack0_13__;
    Celeste_ReflectionTentacles_Tentacle* stack0_16__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_18__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack1_5__;
    Microsoft_Xna_Framework_Color stack1_7__;
    uintptr_t stack1_12__;
    Celeste_ReflectionTentacles_Tentacle* stack1_15__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Celeste_ReflectionTentacles_Tentacle stack2_9__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 33, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Nodes = frame__.stack1_0__;
    frame__.stack0_1__ = startNodes;
    stack0_2__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_1__);
    local2__ = stack0_2__;
    il2c_try(nest0, Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2__ExceptionFilter0__)
    {
        goto IL_004f;
    IL_0015:
        stack0_3__ = &local2__;
        stack0_6__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_3__);
        startNode = stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->Nodes;
        stack1_1__ = startNode;
        frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
        stack3_0__ = -8;
        stack4_0__ = 8;
        stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_0__, stack3_0__, stack4_0__);
        stack2_2__ = (float)stack2_1__;
        frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
        stack4_0__ = -8;
        stack5_0__ = 8;
        stack3_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_1__, stack4_0__, stack5_0__);
        stack3_2__ = (float)stack3_0__;
        memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    IL_004f:
        stack0_3__ = &local2__;
        stack0_5__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_0015;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0068);
    }
    il2c_end_try(nest0);
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_0__ = frame__.stack1_4__->Nodes;
    stack2_1__ = 0;
    stack1_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_0__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_0__ = frame__.stack1_4__->Nodes;
    stack2_1__ = 0;
    stack1_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_0__, stack2_1__);
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->Nodes;
    stack3_0__ = 1;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_5__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_0__->outwards = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = fearDistance;
    frame__.stack0_0__->fearDistance = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_3__ = slideUntilIndex;
    frame__.stack0_0__->slideUntilIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = layer;
    frame__.stack0_0__->layer = stack1_3__;
    stack0_7__ = layer;
    if ((uint32_t)stack0_7__ == 0u) goto IL_00e2;
    if ((uint32_t)stack0_7__ == 1u) goto IL_010a;
    if ((uint32_t)stack0_7__ == 2u) goto IL_0132;
    if ((uint32_t)stack0_7__ == 3u) goto IL_015a;
    goto IL_0180;
IL_00e2:
    frame__.stack0_0__ = this__;
    stack1_3__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string4339__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_6__);
    frame__.stack0_0__->color = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 110.0f;
    frame__.stack0_0__->offset = stack1_5__;
    goto IL_0180;
IL_010a:
    frame__.stack0_0__ = this__;
    stack1_3__ = 8990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string4340__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_6__);
    frame__.stack0_0__->color = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 80.0f;
    frame__.stack0_0__->offset = stack1_5__;
    goto IL_0180;
IL_0132:
    frame__.stack0_0__ = this__;
    stack1_3__ = 10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string4341__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_6__);
    frame__.stack0_0__->color = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 50.0f;
    frame__.stack0_0__->offset = stack1_5__;
    goto IL_0180;
IL_015a:
    frame__.stack0_0__ = this__;
    stack1_3__ = 10011;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string4342__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_6__);
    frame__.stack0_0__->color = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 20.0f;
    frame__.stack0_0__->offset = stack1_5__;
IL_0180:
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string4343__;
    frame__.stack0_9__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_8__, frame__.stack1_6__);
    stack0_10__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_9__);
    local4__ = stack0_10__;
    il2c_try(nest0, Celeste_ReflectionTentacles_Create__System_Single_System_Int32_System_Int32_System_Collections_Generic_List_Vector2__ExceptionFilter1__)
    {
        goto IL_01f5;
    IL_0198:
        stack0_4__ = &local4__;
        frame__.stack0_11__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack0_4__);
        frame__.atlasSubtexture = frame__.stack0_11__;
        stack0_7__ = 10;
        frame__.stack0_12__ = il2c_new_array(Monocle_MTexture, stack0_7__);
        frame__.array = frame__.stack0_12__;
        frame__.stack0_11__ = frame__.atlasSubtexture;
        stack0_7__ = Monocle_MTexture_get_Width(frame__.stack0_11__);
        stack1_3__ = 10;
        stack0_7__ = stack0_7__ / stack1_3__;
        num = stack0_7__;
        stack0_7__ = 0;
        i = stack0_7__;
        goto IL_01e2;
    IL_01bb:
        frame__.stack0_12__ = frame__.array;
        stack1_3__ = i;
        frame__.stack2_7__ = frame__.atlasSubtexture;
        stack3_0__ = num;
        stack4_0__ = 10;
        stack5_0__ = i;
        stack4_0__ = stack4_0__ - stack5_0__;
        stack5_0__ = 1;
        stack4_0__ = stack4_0__ - stack5_0__;
        stack3_0__ = stack3_0__ * stack4_0__;
        stack4_0__ = 0;
        stack5_0__ = num;
        frame__.stack6_0__ = frame__.atlasSubtexture;
        stack6_1__ = Monocle_MTexture_get_Height(frame__.stack6_0__);
        stack7_0__ = NULL;
        frame__.stack2_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_7__, stack3_0__, stack4_0__, stack5_0__, stack6_1__, (Monocle_MTexture*)stack7_0__);
        il2c_array_item(frame__.stack0_12__, Monocle_MTexture*, stack1_3__) = frame__.stack2_7__;
        stack0_7__ = i;
        stack1_3__ = 1;
        stack0_7__ = stack0_7__ + stack1_3__;
        i = stack0_7__;
    IL_01e2:
        stack0_7__ = i;
        stack1_3__ = 10;
        if (stack0_7__ < stack1_3__) goto IL_01bb;
        frame__.stack0_0__ = this__;
        frame__.stack0_14__ = frame__.stack0_0__->arms;
        frame__.stack1_11__ = frame__.array;
        System_Collections_Generic_List_MTexture____Add__System_Array__Monocle_MTexture(frame__.stack0_14__, frame__.stack1_11__);
    IL_01f5:
        stack0_4__ = &local4__;
        stack0_5__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0198;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_MTexture__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_020e);
    }
    il2c_end_try(nest0);
IL_020e:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_6__ = Scan_string4344__;
    frame__.stack1_9__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_8__, frame__.stack2_6__);
    frame__.stack0_0__->fillers = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 100;
    frame__.stack1_10__ = il2c_new_array(Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    frame__.stack0_0__->tentacles = frame__.stack1_10__;
    stack0_13__ = 0.0f;
    num2 = stack0_13__;
    stack0_7__ = 0;
    num3 = stack0_7__;
    goto IL_0393;
IL_023d:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    stack1_5__ = 0.25f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_0__);
    stack3_2__ = 0.75f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_2__;
    stack0_16__->Approach = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    stack1_5__ = 32.0f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 64.0f;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_2__);
    stack1_5__ = stack1_5__ + stack2_2__;
    stack0_16__->Length = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    stack1_5__ = 4.0f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 16.0f;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_2__);
    stack1_5__ = stack1_5__ + stack2_2__;
    stack0_16__->Width = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    frame__.stack1_4__ = this__;
    frame__.stack2_4__ = this__;
    frame__.stack2_8__ = frame__.stack2_4__->tentacles;
    stack3_0__ = num3;
    stack2_9__ = il2c_array_item(frame__.stack2_8__, Celeste_ReflectionTentacles_Tentacle, stack3_0__);
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->Nodes;
    stack4_0__ = 0;
    stack3_5__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack3_4__, stack4_0__);
    stack4_1__ = num2;
    stack1_1__ = Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_4__, stack2_9__, stack3_5__, stack4_1__);
    stack0_16__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_14__);
    stack0_16__->WaveOffset = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = this__;
    frame__.stack2_10__ = frame__.stack2_4__->arms;
    stack2_1__ = System_Collections_Generic_List_MTexture____get_Count(frame__.stack2_10__);
    stack1_3__ = frame__.stack1_14__->vptr0__->Next__System_Int32(frame__.stack1_14__, stack2_1__);
    stack0_16__->TexIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    frame__.stack1_14__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = this__;
    frame__.stack2_11__ = frame__.stack2_4__->fillers;
    stack2_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_11__);
    stack1_3__ = frame__.stack1_14__->vptr0__->Next__System_Int32(frame__.stack1_14__, stack2_1__);
    stack0_16__->FillerTexIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->tentacles;
    stack1_3__ = num3;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_ReflectionTentacles_Tentacle, stack1_3__);
    stack1_5__ = 0.5f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 0.25f;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_2__);
    stack1_5__ = stack1_5__ + stack2_2__;
    stack0_16__->LerpDuration = stack1_5__;
    stack0_13__ = num2;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->tentacles;
    stack2_1__ = num3;
    stack1_15__ = il2c_array_itemptr(frame__.stack1_10__, Celeste_ReflectionTentacles_Tentacle, stack2_1__);
    stack1_5__ = stack1_15__->Width;
    stack0_13__ = stack0_13__ + stack1_5__;
    num2 = stack0_13__;
    stack0_7__ = num3;
    stack1_3__ = 1;
    stack0_7__ = stack0_7__ + stack1_3__;
    num3 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->tentacleCount;
    stack2_1__ = 1;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->tentacleCount = stack1_3__;
IL_0393:
    stack0_7__ = num3;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->tentacles;
    stack1_12__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_3__ = (int32_t)stack1_12__;
    if (stack0_7__ >= stack1_3__) goto IL_03a9;
    stack0_13__ = num2;
    stack1_5__ = 440.0f;
    if (stack0_13__ < stack1_5__) goto IL_023d;
IL_03a9:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->tentacleCount;
    stack2_1__ = 12;
    stack1_3__ = stack1_3__ * stack2_1__;
    stack2_1__ = 6;
    stack1_3__ = stack1_3__ * stack2_1__;
    frame__.stack1_13__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_3__);
    frame__.stack1_13__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_13__;
    frame__.stack0_0__->vertices = frame__.stack1_13__;
    stack0_7__ = 0;
    j = stack0_7__;
    goto IL_03e7;
IL_03c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->vertices;
    stack1_3__ = j;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_3__);
    frame__.stack1_4__ = this__;
    stack1_7__ = frame__.stack1_4__->color;
    stack0_18__->Color = stack1_7__;
    stack0_7__ = j;
    stack1_3__ = 1;
    stack0_7__ = stack0_7__ + stack1_3__;
    j = stack0_7__;
IL_03e7:
    stack0_7__ = j;
    frame__.stack1_4__ = this__;
    frame__.stack1_13__ = frame__.stack1_4__->vertices;
    stack1_12__ = (uintptr_t)frame__.stack1_13__->Length;
    stack1_3__ = (int32_t)stack1_12__;
    if (stack0_7__ < stack1_3__) goto IL_03c9;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles.TargetTentaclePosition(Celeste.ReflectionTentacles.Tentacle,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack1_0__;
    Celeste_Player* stack1_2__;
    Celeste_ReflectionTentacles* stack2_0__;
    Celeste_ReflectionTentacles* stack3_2__;
    Celeste_Player* stack3_3__;
} Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_ReflectionTentacles* this__, Celeste_ReflectionTentacles_Tentacle tentacle, Microsoft_Xna_Framework_Vector2 position, float along)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Celeste_ReflectionTentacles_Tentacle stack3_4__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->outwards;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    stack1_1__ = stack0_0__;
    val = stack1_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->player;
    if (frame__.stack1_2__ == NULL) goto IL_0063;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->outwards;
    stack1_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_1__);
    val3 = stack1_1__;
    stack1_1__ = val;
    stack2_2__ = val3;
    stack3_0__ = 200.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_2__ = val;
    stack3_1__ = val3;
    stack4_0__ = 200.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->player;
    stack3_1__ = frame__.stack3_3__->Position;
    stack1_1__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__, stack3_1__);
    val = stack1_1__;
IL_0063:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->outwards;
    stack1_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_1__ = -220.0f;
    stack3_0__ = along;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_4__ = tentacle;
    stack3_0__ = stack3_4__.Width;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    val4 = stack0_0__;
    stack0_0__ = val;
    stack1_1__ = val4;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    val5 = stack0_0__;
    stack0_1__ = &val5;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Length(stack0_1__);
    num = stack0_2__;
    stack0_0__ = val4;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->outwards;
    stack2_1__ = num;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack2_1__ = 0.6f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles.Retreat()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_Retreat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_3__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack0_8__;
    Celeste_ReflectionTentacles* stack1_0__;
    System_Collections_Generic_List_Vector2_* stack1_1__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack1_5__;
    Celeste_ReflectionTentacles* stack2_1__;
} Celeste_ReflectionTentacles_Retreat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_Retreat(Celeste_ReflectionTentacles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Celeste_ReflectionTentacles_Tentacle* stack0_9__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    Celeste_ReflectionTentacles_Tentacle* stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_Retreat_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Index;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Nodes;
    stack1_2__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_1__);
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (stack0_1__ >= stack1_2__) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->outwards;
    frame__.stack0_0__->lastOutwards = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->ease = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Index;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->Index = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->layer;
    if (stack0_1__ != 0) goto IL_009c;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->soundDelay;
    stack1_4__ = 0.0f;
    if (!(stack0_2__ <= stack1_4__)) goto IL_009c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Index;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_4__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Nodes;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Index;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    val = stack0_4__;
    stack0_5__ = &val;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Length(stack0_5__);
    stack1_4__ = 180.0f;
    if (stack0_2__ > stack1_4__) goto IL_0091;
    frame__.stack0_6__ = Scan_string4345__;
    goto IL_0096;
IL_0091:
    frame__.stack0_6__ = Scan_string4346__;
IL_0096:
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
IL_009c:
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00dc;
IL_00a0:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_ReflectionTentacles_Tentacle, stack1_2__);
    stack1_4__ = 0.0f;
    stack0_9__->LerpPercent = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_ReflectionTentacles_Tentacle, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->tentacles;
    stack2_0__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, Celeste_ReflectionTentacles_Tentacle, stack2_0__);
    stack1_3__ = stack1_6__->Position;
    stack0_9__->LerpPositionFrom = stack1_3__;
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_00dc:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->tentacleCount;
    if (stack0_1__ < stack1_2__) goto IL_00a0;
IL_00e5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReflectionTentacles.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_Scene* stack0_6__;
    Monocle_Tracker* stack0_7__;
    Celeste_FinalBoss* stack0_8__;
    System_Collections_Generic_List_Vector2_* stack0_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_11__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack0_13__;
    Celeste_ReflectionTentacles* stack1_0__;
    Monocle_Scene* stack1_3__;
    Monocle_Tracker* stack1_4__;
    Celeste_Player* stack1_5__;
    System_Collections_Generic_List_Vector2_* stack1_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_8__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack1_11__;
    Celeste_ReflectionTentacles* stack2_1__;
    System_Collections_Generic_List_Vector2_* stack2_4__;
    Monocle_Scene* stack2_5__;
    Monocle_Tracker* stack2_6__;
    Celeste_Player* stack2_7__;
    Celeste_ReflectionTentacles* stack3_1__;
    Celeste_Player* stack3_4__;
    System_Collections_Generic_List_Vector2_* stack3_5__;
    Monocle_Ease_Easer* stack3_6__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack3_7__;
    Celeste_ReflectionTentacles* stack4_1__;
    System_Collections_Generic_List_Vector2_* stack4_2__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack4_4__;
    Celeste_ReflectionTentacles* stack5_1__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack5_2__;
} Celeste_ReflectionTentacles_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_Update(Celeste_ReflectionTentacles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 local2__;
    memset(&local2__, 0x00, sizeof local2__);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float num = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Color val5;
    memset(&val5, 0x00, sizeof val5);
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Color stack0_10__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_12__;
    Celeste_ReflectionTentacles_Tentacle* stack0_14__;
    float* stack0_15__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    uintptr_t stack1_9__;
    Microsoft_Xna_Framework_Color stack1_10__;
    Celeste_ReflectionTentacles_Tentacle stack1_12__;
    float* stack1_13__;
    Celeste_ReflectionTentacles_Tentacle* stack1_14__;
    Microsoft_Xna_Framework_Vector2* stack1_15__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Celeste_ReflectionTentacles_Tentacle* stack3_8__;
    float stack4_0__;
    int32_t stack4_3__;
    Celeste_ReflectionTentacles_Tentacle* stack4_5__;
    double stack4_6__;
    int32_t stack5_0__;
    Celeste_ReflectionTentacles_Tentacle* stack5_3__;
    float stack5_4__;
    double stack5_5__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->soundDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->soundDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->slideUntilIndex;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Index;
    if (stack0_1__ <= stack1_2__) goto IL_0132;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_4__ = Monocle_Scene_get_Tracker(frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_4__);
    frame__.stack0_0__->player = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_0415;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Index;
    stack1_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->outwards;
    stack3_0__ = 10000.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->Nodes;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Index;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_4__, stack3_2__);
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->outwards;
    stack4_0__ = 10000.0f;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    frame__.stack3_1__ = this__;
    frame__.stack3_4__ = frame__.stack3_1__->player;
    stack3_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_4__);
    stack1_7__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__, stack3_3__);
    stack2_3__ = stack1_7__;
    local2__ = stack2_3__;
    frame__.stack0_0__->p = stack1_7__;
    stack0_3__ = local2__;
    val = stack0_3__;
    stack0_3__ = val;
    val2 = stack0_3__;
    stack0_3__ = val2;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Index;
    stack1_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_7__);
    val = stack0_3__;
    stack0_4__ = &val;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_1__ = 32.0f;
    if (!(stack0_5__ < stack1_1__)) goto IL_0111;
    frame__.stack0_0__ = this__;
    Celeste_ReflectionTentacles_Retreat(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Index;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack1_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->Nodes;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Index;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    stack1_7__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_7__);
    frame__.stack0_0__->outwards = stack1_7__;
    goto IL_0415;
IL_0111:
    frame__.stack0_0__ = this__;
    stack1_7__ = val2;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->outwards;
    stack3_0__ = 190.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_7__);
    goto IL_0415;
IL_0132:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntity_FinalBoss_(frame__.stack0_7__);
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack2_6__ = Monocle_Scene_get_Tracker(frame__.stack2_5__);
    frame__.stack2_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack2_6__);
    frame__.stack1_0__->player = frame__.stack2_7__;
    if (frame__.stack0_8__ != NULL) goto IL_0200;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_0200;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Index;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    stack1_2__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_6__);
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (stack0_1__ >= stack1_2__) goto IL_0200;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Index;
    stack1_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->Nodes;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Index;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_4__, stack3_2__);
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->outwards;
    stack4_0__ = 10000.0f;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    frame__.stack3_1__ = this__;
    frame__.stack3_4__ = frame__.stack3_1__->player;
    stack3_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_4__);
    stack1_7__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__, stack3_3__);
    stack2_3__ = stack1_7__;
    local2__ = stack2_3__;
    frame__.stack0_0__->p = stack1_7__;
    stack0_3__ = local2__;
    val = stack0_3__;
    stack0_3__ = val;
    val3 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Nodes;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Index;
    stack0_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_9__, stack1_2__);
    stack1_7__ = val3;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_7__);
    val = stack0_3__;
    stack0_4__ = &val;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->fearDistance;
    if (!(stack0_5__ < stack1_1__)) goto IL_0200;
    frame__.stack0_0__ = this__;
    Celeste_ReflectionTentacles_Retreat(frame__.stack0_0__);
IL_0200:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Index;
    stack1_2__ = 0;
    if (stack0_1__ <= stack1_2__) goto IL_03fe;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ease;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Index;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->Nodes;
    stack4_3__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack4_2__);
    stack5_0__ = 1;
    stack4_3__ = stack4_3__ - stack5_0__;
    if (stack3_2__ != stack4_3__) goto IL_0230;
    stack3_2__ = 2;
    goto IL_0231;
IL_0230:
    stack3_2__ = 1;
IL_0231:
    stack3_0__ = (float)stack3_2__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->ease = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->lastOutwards;
    stack1_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_7__);
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->Nodes;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Index;
    stack4_3__ = 1;
    stack3_2__ = stack3_2__ - stack4_3__;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_4__, stack3_2__);
    frame__.stack3_1__ = this__;
    frame__.stack3_5__ = frame__.stack3_1__->Nodes;
    frame__.stack4_1__ = this__;
    stack4_3__ = frame__.stack4_1__->Index;
    stack3_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack3_5__, stack4_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    stack2_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack2_3__);
    frame__.stack3_6__ = *Monocle_Ease_QuadOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->ease;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_0__);
    stack1_1__ = Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    stack2_0__ = 1.0f;
    stack1_7__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->outwards = stack1_7__;
    stack0_5__ = 0.0f;
    num = stack0_5__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_03ef;
IL_02af:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_11__ = frame__.stack1_0__->tentacles;
    stack2_2__ = i;
    stack1_12__ = il2c_array_item(frame__.stack1_11__, Celeste_ReflectionTentacles_Tentacle, stack2_2__);
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->Nodes;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Index;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_4__, stack3_2__);
    stack3_0__ = num;
    stack0_3__ = Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_12__, stack2_3__, stack3_0__);
    val4 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_13__, Celeste_ReflectionTentacles_Tentacle, stack1_2__);
    stack0_5__ = stack0_14__->LerpPercent;
    stack1_1__ = 1.0f;
    if (!(stack0_5__ < stack1_1__)) goto IL_0367;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_13__, Celeste_ReflectionTentacles_Tentacle, stack1_2__);
    stack0_15__ = &stack0_14__->LerpPercent;
    stack1_13__ = stack0_15__;
    stack1_1__ = *stack1_13__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = this__;
    frame__.stack3_7__ = frame__.stack3_1__->tentacles;
    stack4_3__ = i;
    stack3_8__ = il2c_array_itemptr(frame__.stack3_7__, Celeste_ReflectionTentacles_Tentacle, stack4_3__);
    stack3_0__ = stack3_8__->LerpDuration;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_15__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_13__, Celeste_ReflectionTentacles_Tentacle, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_11__ = frame__.stack1_0__->tentacles;
    stack2_2__ = i;
    stack1_14__ = il2c_array_itemptr(frame__.stack1_11__, Celeste_ReflectionTentacles_Tentacle, stack2_2__);
    stack1_7__ = stack1_14__->LerpPositionFrom;
    stack2_3__ = val4;
    frame__.stack3_6__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    frame__.stack4_4__ = frame__.stack4_1__->tentacles;
    stack5_0__ = i;
    stack4_5__ = il2c_array_itemptr(frame__.stack4_4__, Celeste_ReflectionTentacles_Tentacle, stack5_0__);
    stack4_0__ = stack4_5__->LerpPercent;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__, stack3_0__);
    stack0_14__->Position = stack1_7__;
    goto IL_03d2;
IL_0367:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_14__ = il2c_array_itemptr(frame__.stack0_13__, Celeste_ReflectionTentacles_Tentacle, stack1_2__);
    stack0_4__ = &stack0_14__->Position;
    stack1_15__ = stack0_4__;
    stack1_7__ = *stack1_15__;
    stack2_3__ = val4;
    frame__.stack3_1__ = this__;
    frame__.stack3_7__ = frame__.stack3_1__->tentacles;
    stack4_3__ = i;
    stack3_8__ = il2c_array_itemptr(frame__.stack3_7__, Celeste_ReflectionTentacles_Tentacle, stack4_3__);
    stack3_3__ = stack3_8__->Position;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    stack3_0__ = 1.0f;
    stack4_0__ = 0.1f;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->tentacles;
    stack6_0__ = i;
    stack5_3__ = il2c_array_itemptr(frame__.stack5_2__, Celeste_ReflectionTentacles_Tentacle, stack6_0__);
    stack5_4__ = stack5_3__->Approach;
    stack4_0__ = stack4_0__ * stack5_4__;
    stack4_6__ = (double)stack4_0__;
    stack5_4__ = Monocle_Engine_get_DeltaTime();
    stack5_5__ = (double)stack5_4__;
    stack4_6__ = System_Math_Pow__System_Double_System_Double(stack4_6__, stack5_5__);
    stack4_0__ = (float)stack4_6__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_3__);
    *stack0_4__ = stack1_7__;
IL_03d2:
    stack0_5__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_11__ = frame__.stack1_0__->tentacles;
    stack2_2__ = i;
    stack1_14__ = il2c_array_itemptr(frame__.stack1_11__, Celeste_ReflectionTentacles_Tentacle, stack2_2__);
    stack1_1__ = stack1_14__->Width;
    stack0_5__ = stack0_5__ + stack1_1__;
    num = stack0_5__;
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_03ef:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->tentacleCount;
    if (stack0_1__ < stack1_2__) goto IL_02af;
    goto IL_0415;
IL_03fe:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Index;
    stack1_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_7__);
IL_0415:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Index;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    stack1_2__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_6__);
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (stack0_1__ != stack1_2__) goto IL_046e;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->color;
    stack1_1__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->ease;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_10__, stack1_1__);
    val5 = stack0_10__;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0462;
IL_0448:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->vertices;
    stack1_2__ = j;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_2__);
    stack1_10__ = val5;
    stack0_12__->Color = stack1_10__;
    stack0_1__ = j;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    j = stack0_1__;
IL_0462:
    stack0_1__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->vertices;
    stack1_9__ = (uintptr_t)frame__.stack1_8__->Length;
    stack1_2__ = (int32_t)stack1_9__;
    if (stack0_1__ < stack1_2__) goto IL_0448;
IL_046e:
    frame__.stack0_0__ = this__;
    Celeste_ReflectionTentacles_UpdateVertices(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles.MoveTentacles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack0_2__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack0_4__;
    Celeste_ReflectionTentacles* stack1_0__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack1_2__;
    Celeste_ReflectionTentacles* stack3_1__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack3_2__;
    Celeste_ReflectionTentacles* stack5_0__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack5_1__;
} Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2(Celeste_ReflectionTentacles* this__, Microsoft_Xna_Framework_Vector2 pos)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Celeste_ReflectionTentacles_Tentacle* stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_1__;
    Celeste_ReflectionTentacles_Tentacle stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Celeste_ReflectionTentacles_Tentacle* stack1_6__;
    float stack1_7__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Celeste_ReflectionTentacles_Tentacle* stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    double stack4_2__;
    Celeste_ReflectionTentacles_Tentacle* stack5_2__;
    float stack5_3__;
    double stack5_4__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_MoveTentacles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00a1;
IL_000d:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->tentacles;
    stack2_0__ = i;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, Celeste_ReflectionTentacles_Tentacle, stack2_0__);
    stack2_1__ = pos;
    stack3_0__ = num;
    stack0_3__ = Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, stack1_3__, stack2_1__, stack3_0__);
    val = stack0_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->tentacles;
    stack1_1__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_ReflectionTentacles_Tentacle, stack1_1__);
    stack0_6__ = &stack0_5__->Position;
    stack1_4__ = stack0_6__;
    stack1_5__ = *stack1_4__;
    stack2_1__ = val;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->tentacles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_ReflectionTentacles_Tentacle, stack4_0__);
    stack3_4__ = stack3_3__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_4__);
    stack3_0__ = 1.0f;
    stack4_1__ = 0.1f;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->tentacles;
    stack6_0__ = i;
    stack5_2__ = il2c_array_itemptr(frame__.stack5_1__, Celeste_ReflectionTentacles_Tentacle, stack6_0__);
    stack5_3__ = stack5_2__->Approach;
    stack4_1__ = stack4_1__ * stack5_3__;
    stack4_2__ = (double)stack4_1__;
    stack5_3__ = Monocle_Engine_get_DeltaTime();
    stack5_4__ = (double)stack5_3__;
    stack4_2__ = System_Math_Pow__System_Double_System_Double(stack4_2__, stack5_4__);
    stack4_1__ = (float)stack4_2__;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    *stack0_6__ = stack1_5__;
    stack0_0__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->tentacles;
    stack2_0__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_ReflectionTentacles_Tentacle, stack2_0__);
    stack1_7__ = stack1_6__->Width;
    stack0_0__ = stack0_0__ + stack1_7__;
    num = stack0_0__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_00a1:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->tentacleCount;
    if (stack0_1__ < stack1_1__) goto IL_000d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles.SnapTentacles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_SnapTentacles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack0_2__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack0_3__;
    Celeste_ReflectionTentacles* stack1_0__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack1_4__;
    Celeste_ReflectionTentacles* stack2_0__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack2_1__;
    Celeste_ReflectionTentacles* stack3_1__;
    System_Collections_Generic_List_Vector2_* stack3_2__;
    Celeste_ReflectionTentacles* stack4_0__;
} Celeste_ReflectionTentacles_SnapTentacles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_SnapTentacles(Celeste_ReflectionTentacles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    Celeste_ReflectionTentacles_Tentacle* stack0_4__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Celeste_ReflectionTentacles_Tentacle* stack1_5__;
    Celeste_ReflectionTentacles_Tentacle stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_SnapTentacles_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_006d;
IL_000a:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->tentacles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_ReflectionTentacles_Tentacle, stack1_1__);
    stack1_2__ = 1.0f;
    stack0_4__->LerpPercent = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->tentacles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_ReflectionTentacles_Tentacle, stack1_1__);
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->tentacles;
    stack3_0__ = i;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Celeste_ReflectionTentacles_Tentacle, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->Nodes;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Index;
    stack3_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack3_2__, stack4_1__);
    stack4_2__ = num;
    stack1_3__ = Celeste_ReflectionTentacles_TargetTentaclePosition__Celeste_ReflectionTentacles_Tentacle_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_0__, stack2_2__, stack3_3__, stack4_2__);
    stack0_4__->Position = stack1_3__;
    stack0_0__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->tentacles;
    stack2_3__ = i;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_4__, Celeste_ReflectionTentacles_Tentacle, stack2_3__);
    stack1_2__ = stack1_5__->Width;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_006d:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->tentacleCount;
    if (stack0_1__ < stack1_1__) goto IL_000a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles.UpdateVertices()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_UpdateVertices_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MTexture)* array;
    Celeste_ReflectionTentacles* stack0_0__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack0_3__;
    System_Collections_Generic_List_MTexture___* stack0_5__;
    il2c_arraytype(Monocle_MTexture)* stack0_6__;
    Monocle_Scene* stack0_8__;
    Celeste_ReflectionTentacles* stack1_0__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack1_2__;
    Celeste_ReflectionTentacles* stack4_1__;
    Celeste_ReflectionTentacles* stack5_2__;
    Celeste_ReflectionTentacles* stack6_2__;
    System_Collections_Generic_List_MTexture_* stack6_3__;
    Monocle_MTexture* stack6_4__;
    il2c_arraytype(Monocle_MTexture)* stack6_5__;
    Celeste_ReflectionTentacles* stack7_0__;
    il2c_arraytype(Celeste_ReflectionTentacles_Tentacle)* stack7_1__;
} Celeste_ReflectionTentacles_UpdateVertices_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_UpdateVertices(Celeste_ReflectionTentacles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t n = 0;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    float num = 0.0f;
    int32_t j = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    Celeste_ReflectionTentacles_Tentacle* stack0_4__;
    float stack0_7__;
    int32_t stack1_1__;
    Celeste_ReflectionTentacles_Tentacle* stack1_3__;
    float stack1_4__;
    int32_t* stack1_5__;
    double stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    double stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Celeste_ReflectionTentacles_Tentacle* stack7_2__;
    int32_t stack7_3__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_UpdateVertices_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->outwards;
    stack0_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    stack0_2__ = 0;
    n = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0247;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tentacles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_ReflectionTentacles_Tentacle, stack1_1__);
    stack0_1__ = stack0_4__->Position;
    position = stack0_1__;
    stack0_1__ = val;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->tentacles;
    stack2_0__ = i;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_ReflectionTentacles_Tentacle, stack2_0__);
    stack1_4__ = stack1_3__->Width;
    stack2_1__ = 0.5f;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack2_1__ = 2.0f;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_4__);
    val2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->arms;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->tentacles;
    stack2_0__ = i;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_ReflectionTentacles_Tentacle, stack2_0__);
    stack1_1__ = stack1_3__->TexIndex;
    frame__.stack0_6__ = System_Collections_Generic_List_MTexture____get_Item__System_Int32(frame__.stack0_5__, stack1_1__);
    frame__.array = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &n;
    stack2_2__ = position;
    stack3_0__ = val2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_0__);
    stack3_0__ = position;
    stack4_0__ = val2;
    stack5_0__ = 1.5f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->outwards;
    stack5_0__ = 240.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_0__ = position;
    stack5_1__ = val2;
    stack6_0__ = 1.5f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->outwards;
    stack6_0__ = 240.0f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    stack5_1__ = position;
    stack6_1__ = val2;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_1__);
    frame__.stack6_2__ = this__;
    frame__.stack6_3__ = frame__.stack6_2__->fillers;
    frame__.stack7_0__ = this__;
    frame__.stack7_1__ = frame__.stack7_0__->tentacles;
    stack8_0__ = i;
    stack7_2__ = il2c_array_itemptr(frame__.stack7_1__, Celeste_ReflectionTentacles_Tentacle, stack8_0__);
    stack7_3__ = stack7_2__->FillerTexIndex;
    frame__.stack6_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_3__, stack7_3__);
    Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, frame__.stack6_4__);
    stack0_1__ = position;
    val3 = stack0_1__;
    stack0_1__ = val2;
    val4 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tentacles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_ReflectionTentacles_Tentacle, stack1_1__);
    stack0_7__ = stack0_4__->Length;
    stack1_4__ = 10.0f;
    stack0_7__ = stack0_7__ / stack1_4__;
    num = stack0_7__;
    stack0_7__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->tentacles;
    stack2_0__ = i;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_ReflectionTentacles_Tentacle, stack2_0__);
    stack1_4__ = stack1_3__->LerpPercent;
    stack1_4__ = Monocle_Calc_YoYo__System_Single(stack1_4__);
    stack2_1__ = 6.0f;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_7__ = stack0_7__ + stack1_4__;
    num = stack0_7__;
    stack0_2__ = 1;
    j = stack0_2__;
    goto IL_023a;
IL_013a:
    stack0_2__ = j;
    stack0_7__ = (float)stack0_2__;
    stack1_4__ = 10.0f;
    stack0_7__ = stack0_7__ / stack1_4__;
    num2 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack0_7__ = frame__.stack0_8__->TimeActive;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->tentacles;
    stack2_0__ = i;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_ReflectionTentacles_Tentacle, stack2_0__);
    stack1_4__ = stack1_3__->WaveOffset;
    stack0_7__ = stack0_7__ * stack1_4__;
    stack1_6__ = 1.100000023841858;
    stack2_0__ = j;
    stack2_3__ = (double)stack2_0__;
    stack1_6__ = System_Math_Pow__System_Double_System_Double(stack1_6__, stack2_3__);
    stack1_4__ = (float)stack1_6__;
    stack0_7__ = stack0_7__ * stack1_4__;
    stack1_4__ = 2.0f;
    stack0_7__ = stack0_7__ * stack1_4__;
    num3 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tentacles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_ReflectionTentacles_Tentacle, stack1_1__);
    stack0_7__ = stack0_4__->WaveOffset;
    stack1_4__ = 3.0f;
    stack0_7__ = stack0_7__ * stack1_4__;
    stack1_1__ = j;
    stack1_4__ = (float)stack1_1__;
    stack2_1__ = 0.05f;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_7__ = stack0_7__ + stack1_4__;
    num4 = stack0_7__;
    stack0_7__ = 2.0f;
    stack1_4__ = 4.0f;
    stack2_1__ = num2;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_7__ = stack0_7__ + stack1_4__;
    num5 = stack0_7__;
    stack0_1__ = val;
    stack1_4__ = num3;
    stack2_1__ = num4;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack1_6__ = (double)stack1_4__;
    stack1_6__ = System_Math_Sin__System_Double(stack1_6__);
    stack1_4__ = (float)stack1_6__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_4__);
    stack1_4__ = num5;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_4__);
    val5 = stack0_1__;
    stack0_1__ = val3;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->outwards;
    stack2_1__ = num;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_7__);
    stack1_7__ = val5;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_7__);
    val6 = stack0_1__;
    stack0_1__ = val2;
    stack1_4__ = 1.0f;
    stack2_1__ = num2;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_4__);
    val7 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &n;
    stack2_2__ = val6;
    stack3_0__ = val7;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_0__);
    stack3_0__ = val3;
    stack4_0__ = val4;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_0__ = val3;
    stack5_1__ = val4;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    stack5_1__ = val6;
    stack6_1__ = val7;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_1__);
    frame__.stack6_5__ = frame__.array;
    stack7_3__ = j;
    stack8_0__ = 1;
    stack7_3__ = stack7_3__ - stack8_0__;
    frame__.stack6_4__ = il2c_array_item(frame__.stack6_5__, Monocle_MTexture*, stack7_3__);
    Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, frame__.stack6_4__);
    stack0_1__ = val6;
    val3 = stack0_1__;
    stack0_1__ = val7;
    val4 = stack0_1__;
    stack0_2__ = j;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    j = stack0_2__;
IL_023a:
    stack0_2__ = j;
    stack1_1__ = 10;
    if (stack0_2__ <= stack1_1__) goto IL_013a;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0247:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->tentacleCount;
    if (stack0_2__ < stack1_1__) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack1_1__ = n;
    frame__.stack0_0__->vertexCount = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionTentacles.Quad(System.Int32&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* local12__;
    Monocle_MTexture* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Celeste_ReflectionTentacles* stack0_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_8__;
    System_String* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
} Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(Celeste_ReflectionTentacles* this__, int32_t* n, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d, Monocle_MTexture* subtexture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Rectangle clipRect;
    memset(&clipRect, 0x00, sizeof clipRect);
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 textureCoordinate;
    memset(&textureCoordinate, 0x00, sizeof textureCoordinate);
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 textureCoordinate2;
    memset(&textureCoordinate2, 0x00, sizeof textureCoordinate2);
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Vector2 textureCoordinate3;
    memset(&textureCoordinate3, 0x00, sizeof textureCoordinate3);
    float num6 = 0.0f;
    Microsoft_Xna_Framework_Vector2 textureCoordinate4;
    memset(&textureCoordinate4, 0x00, sizeof textureCoordinate4);
    int32_t local11__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    Microsoft_Xna_Framework_Rectangle* stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_9__;
    int32_t stack1_4__;
    float stack1_5__;
    int32_t* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Vector3 stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t* stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = subtexture;
    frame__.local12__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local12__;
    if (frame__.stack0_0__ != NULL) goto IL_0019;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string1779__;
    frame__.stack0_0__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.local12__ = frame__.stack0_0__;
IL_0019:
    stack0_2__ = 1.0f;
    frame__.stack1_1__ = frame__.local12__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack1_3__);
    stack1_5__ = (float)stack1_4__;
    stack0_2__ = stack0_2__ / stack1_5__;
    num = stack0_2__;
    stack0_2__ = 1.0f;
    frame__.stack1_1__ = frame__.local12__;
    frame__.stack1_2__ = frame__.stack1_1__->Texture;
    frame__.stack1_3__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_2__);
    stack1_4__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack1_3__);
    stack1_5__ = (float)stack1_4__;
    stack0_2__ = stack0_2__ / stack1_5__;
    num2 = stack0_2__;
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_4__ = &clipRect;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_4__);
    stack0_2__ = (float)stack0_5__;
    stack1_5__ = num;
    stack0_2__ = stack0_2__ * stack1_5__;
    num3 = stack0_2__;
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_6__ = &textureCoordinate;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &textureCoordinate;
    stack1_5__ = num3;
    stack2_0__ = &clipRect;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = num2;
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_5__, stack2_2__);
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_4__ = &clipRect;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_4__);
    stack0_2__ = (float)stack0_5__;
    stack1_5__ = num;
    stack0_2__ = stack0_2__ * stack1_5__;
    num4 = stack0_2__;
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_6__ = &textureCoordinate2;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &textureCoordinate2;
    stack1_5__ = num4;
    stack2_0__ = &clipRect;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = num2;
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_5__, stack2_2__);
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_4__ = &clipRect;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_4__);
    stack0_2__ = (float)stack0_5__;
    stack1_5__ = num;
    stack0_2__ = stack0_2__ * stack1_5__;
    num5 = stack0_2__;
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_6__ = &textureCoordinate3;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &textureCoordinate3;
    stack1_5__ = num5;
    stack2_0__ = &clipRect;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = num2;
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_5__, stack2_2__);
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_4__ = &clipRect;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_4__);
    stack0_2__ = (float)stack0_5__;
    stack1_5__ = num;
    stack0_2__ = stack0_2__ * stack1_5__;
    num6 = stack0_2__;
    frame__.stack0_0__ = frame__.local12__;
    stack0_3__ = Monocle_MTexture_get_ClipRect(frame__.stack0_0__);
    clipRect = stack0_3__;
    stack0_6__ = &textureCoordinate4;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &textureCoordinate4;
    stack1_5__ = num6;
    stack2_0__ = &clipRect;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = num2;
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_5__, stack2_2__);
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack1_4__ = *stack1_6__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = a;
    stack2_2__ = 0.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_8__, stack1_7__, stack2_2__);
    stack0_9__->Position = stack1_8__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack2_3__ = n;
    stack2_1__ = *stack2_3__;
    local11__ = stack2_1__;
    stack2_1__ = local11__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    *stack1_6__ = stack2_1__;
    stack1_4__ = local11__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = textureCoordinate;
    stack0_9__->TextureCoordinate = stack1_7__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack1_4__ = *stack1_6__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = b;
    stack2_2__ = 0.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_8__, stack1_7__, stack2_2__);
    stack0_9__->Position = stack1_8__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack2_3__ = n;
    stack2_1__ = *stack2_3__;
    local11__ = stack2_1__;
    stack2_1__ = local11__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    *stack1_6__ = stack2_1__;
    stack1_4__ = local11__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = textureCoordinate2;
    stack0_9__->TextureCoordinate = stack1_7__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack1_4__ = *stack1_6__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = d;
    stack2_2__ = 0.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_8__, stack1_7__, stack2_2__);
    stack0_9__->Position = stack1_8__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack2_3__ = n;
    stack2_1__ = *stack2_3__;
    local11__ = stack2_1__;
    stack2_1__ = local11__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    *stack1_6__ = stack2_1__;
    stack1_4__ = local11__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = textureCoordinate3;
    stack0_9__->TextureCoordinate = stack1_7__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack1_4__ = *stack1_6__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = d;
    stack2_2__ = 0.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_8__, stack1_7__, stack2_2__);
    stack0_9__->Position = stack1_8__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack2_3__ = n;
    stack2_1__ = *stack2_3__;
    local11__ = stack2_1__;
    stack2_1__ = local11__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    *stack1_6__ = stack2_1__;
    stack1_4__ = local11__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = textureCoordinate3;
    stack0_9__->TextureCoordinate = stack1_7__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack1_4__ = *stack1_6__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = b;
    stack2_2__ = 0.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_8__, stack1_7__, stack2_2__);
    stack0_9__->Position = stack1_8__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack2_3__ = n;
    stack2_1__ = *stack2_3__;
    local11__ = stack2_1__;
    stack2_1__ = local11__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    *stack1_6__ = stack2_1__;
    stack1_4__ = local11__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = textureCoordinate2;
    stack0_9__->TextureCoordinate = stack1_7__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack1_4__ = *stack1_6__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = c;
    stack2_2__ = 0.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_8__, stack1_7__, stack2_2__);
    stack0_9__->Position = stack1_8__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->vertices;
    stack1_6__ = n;
    stack2_3__ = n;
    stack2_1__ = *stack2_3__;
    local11__ = stack2_1__;
    stack2_1__ = local11__;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    *stack1_6__ = stack2_1__;
    stack1_4__ = local11__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_4__);
    stack1_7__ = textureCoordinate4;
    stack0_9__->TextureCoordinate = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReflectionTentacles.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionTentacles_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack0_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_Camera* stack0_7__;
    Celeste_ReflectionTentacles* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_2__;
    Celeste_ReflectionTentacles* stack2_0__;
    System_Collections_Generic_List_MTexture___* stack2_1__;
    il2c_arraytype(Monocle_MTexture)* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Monocle_VirtualTexture* stack2_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_5__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_6__;
    Microsoft_Xna_Framework_Graphics_Effect* stack3_1__;
} Celeste_ReflectionTentacles_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionTentacles_Render(Celeste_ReflectionTentacles* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Matrix stack0_8__;
    int32_t stack1_0__;
    int32_t stack2_7__;
    int32_t stack3_0__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionTentacles_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vertexCount;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0071;
    Celeste_GameplayRenderer_End();
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_3__);
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->arms;
    stack3_0__ = 0;
    frame__.stack2_2__ = System_Collections_Generic_List_MTexture____get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    stack3_0__ = 0;
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_2__, Monocle_MTexture*, stack3_0__);
    frame__.stack2_4__ = frame__.stack2_3__->Texture;
    frame__.stack2_5__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_4__);
    frame__.stack2_6__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_5__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_4__, stack1_0__, frame__.stack2_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Camera;
    stack0_8__ = Monocle_Camera_get_Matrix(frame__.stack0_7__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->vertices;
    frame__.stack2_0__ = this__;
    stack2_7__ = frame__.stack2_0__->vertexCount;
    frame__.stack3_1__ = *Celeste_GFX_FxTexture_REF__;
    stack4_0__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_8__, frame__.stack1_2__, stack2_7__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_0__);
    Celeste_GameplayRenderer_Begin();
IL_0071:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ReflectionTentacles_VTABLE_DECL__ Celeste_ReflectionTentacles_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ReflectionTentacles_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ReflectionTentacles_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ReflectionTentacles_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ReflectionTentacles_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ReflectionTentacles_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionTentacles, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ReflectionTentacles_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionTentacles, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ReflectionTentacles, "Celeste.ReflectionTentacles", IL2C_TYPE_REFERENCE, sizeof(Celeste_ReflectionTentacles), Monocle_Entity, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionTentacles, Nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ReflectionTentacles, Microsoft_Xna_Framework_Vector2, outwards)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ReflectionTentacles, Microsoft_Xna_Framework_Vector2, lastOutwards)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ReflectionTentacles, Microsoft_Xna_Framework_Vector2, p)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionTentacles, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionTentacles, tentacles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionTentacles, vertices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ReflectionTentacles, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionTentacles, arms)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionTentacles, fillers)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionTentacles, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionTentacles, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ReflectionTentacles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ReflectionTentacles.Tentacle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ReflectionTentacles_Tentacle, "Celeste.ReflectionTentacles+Tentacle", IL2C_TYPE_VALUE, sizeof(Celeste_ReflectionTentacles_Tentacle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ReflectionTentacles_Tentacle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ReflectionTentacles_Tentacle, Microsoft_Xna_Framework_Vector2, LerpPositionFrom)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
