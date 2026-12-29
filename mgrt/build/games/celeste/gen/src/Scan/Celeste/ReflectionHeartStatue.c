// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ReflectionHeartStatue

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ReflectionHeartStatue

extern il2c_arraytype(System_String)** Celeste_ReflectionHeartStatue_Code_HANDLER__(void);
/* private static readonly */ #define Celeste_ReflectionHeartStatue_Code_REF__ (Celeste_ReflectionHeartStatue_Code_HANDLER__())

extern System_String** Celeste_ReflectionHeartStatue_FlagPrefix_HANDLER__(void);
/* private const */ #define Celeste_ReflectionHeartStatue_FlagPrefix_REF__ (Celeste_ReflectionHeartStatue_FlagPrefix_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionHeartStatue

extern /* private */ il2c_arraytype(System_String)* Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean(Celeste_ReflectionHeartStatue* this__, bool h, bool v);
extern /* private */ bool Celeste_ReflectionHeartStatue_CheckCode__System_Array__System_String(Celeste_ReflectionHeartStatue* this__, il2c_arraytype(System_String)* code);
extern /* private */ void Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean(Celeste_ReflectionHeartStatue* this__, bool skipActivateRoutine);
extern /* private */ System_Collections_IEnumerator* Celeste_ReflectionHeartStatue_ActivateRoutine(Celeste_ReflectionHeartStatue* this__);
static void Celeste_ReflectionHeartStatue__cctor(void);
extern /* private */ void Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2(Celeste_ReflectionHeartStatue* this__, Microsoft_Xna_Framework_Vector2 dir);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ReflectionHeartStatue_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ReflectionHeartStatue_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* Code;
    System_String* FlagPrefix;
} Celeste_ReflectionHeartStatue_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ReflectionHeartStatue__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ReflectionHeartStatue_TYPE_INITIALIZER_INFORMATION__, &Celeste_ReflectionHeartStatue_STATIC_FIELDS__, Celeste_ReflectionHeartStatue__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_String)** Celeste_ReflectionHeartStatue_Code_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ReflectionHeartStatue_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ReflectionHeartStatue__TryIntialize__();
    }
    return &Celeste_ReflectionHeartStatue_STATIC_FIELDS__.Code;
}

System_String** Celeste_ReflectionHeartStatue_FlagPrefix_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ReflectionHeartStatue_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ReflectionHeartStatue__TryIntialize__();
    }
    return &Celeste_ReflectionHeartStatue_STATIC_FIELDS__.FlagPrefix;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ReflectionHeartStatue

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue* stack0_0__;
    System_Collections_Generic_List_String_* stack1_0__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch_* stack1_1__;
    Celeste_EntityData* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
} Celeste_ReflectionHeartStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ReflectionHeartStatue* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_0__);
    frame__.stack0_0__->currentInputs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ReflectionHeartStatue_Torch_);
    System_Collections_Generic_List_ReflectionHeartStatue_Torch___ctor(frame__.stack1_1__);
    frame__.stack0_0__->torches = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = data;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = offset;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = offset;
    frame__.stack0_0__->offset = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = data;
    frame__.stack1_4__ = frame__.stack1_2__->Nodes;
    frame__.stack0_0__->nodes = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReflectionHeartStatue.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Monocle_Image* image;
    System_Collections_Generic_List_String___* list;
    Celeste_ReflectionHeartStatue_Torch* torch;
    Monocle_Image* image2;
    Celeste_DashListener* local9__;
    Celeste_ReflectionHeartStatue* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Atlas* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Monocle_Image* stack0_6__;
    System_Collections_Generic_List_String___* stack0_9__;
    il2c_arraytype(System_String)* stack0_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_13__;
    Celeste_ReflectionHeartStatue_Torch* stack0_15__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch_* stack0_16__;
    Celeste_DashListener* stack0_18__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Monocle_Image* stack1_4__;
    il2c_arraytype(System_String)* stack1_5__;
    Celeste_ReflectionHeartStatue* stack1_6__;
    Celeste_ReflectionHeartStatue_Torch* stack1_9__;
    Celeste_Session* stack1_10__;
    System_Collections_Generic_Dictionary_String_Color_* stack1_12__;
    Celeste_BloomPoint* stack1_14__;
    Celeste_DashListener* stack1_15__;
    System_Action_Vector2_* stack1_16__;
    Celeste_ReflectionHeartStatue* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_3__;
    il2c_arraytype(System_String)* stack2_5__;
    System_String* stack2_6__;
    Celeste_DashListener* stack2_7__;
    System_Collections_Generic_List_String___* stack3_1__;
    il2c_arraytype(System_String)* stack3_2__;
    Celeste_DashListener* stack3_4__;
} Celeste_ReflectionHeartStatue_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Added__Monocle_Scene(Celeste_ReflectionHeartStatue* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    int32_t stack0_10__;
    uintptr_t stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_14__;
    bool stack0_17__;
    float stack1_2__;
    float* stack1_3__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    bool stack1_11__;
    Microsoft_Xna_Framework_Color stack1_13__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    intptr_t stack2_8__;
    int32_t stack3_0__;
    float stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 38 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.session = frame__.stack0_3__;
    frame__.stack0_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string4325__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_6__, frame__.stack0_5__);
    frame__.image = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.image;
    stack1_2__ = 0.5f;
    stack2_0__ = 1.0f;
    frame__.stack0_6__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_6__, stack1_2__, stack2_0__);
    frame__.stack0_6__ = frame__.image;
    stack0_7__ = &frame__.stack0_6__->Origin;
    stack0_8__ = &stack0_7__->Y;
    stack1_3__ = stack0_8__;
    stack1_2__ = *stack1_3__;
    stack2_0__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    *stack0_8__ = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String___);
    System_Collections_Generic_List_String_____ctor(frame__.stack0_9__);
    frame__.list = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.list;
    frame__.stack1_5__ = *Celeste_ReflectionHeartStatue_Code_REF__;
    System_Collections_Generic_List_String____Add__System_Array__System_String(frame__.stack0_9__, frame__.stack1_5__);
    frame__.stack0_9__ = frame__.list;
    frame__.stack1_6__ = this__;
    stack2_1__ = 1;
    stack3_0__ = 0;
    frame__.stack1_5__ = Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean(frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_0__);
    System_Collections_Generic_List_String____Add__System_Array__System_String(frame__.stack0_9__, frame__.stack1_5__);
    frame__.stack0_9__ = frame__.list;
    frame__.stack1_6__ = this__;
    stack2_1__ = 0;
    stack3_0__ = 1;
    frame__.stack1_5__ = Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean(frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_0__);
    System_Collections_Generic_List_String____Add__System_Array__System_String(frame__.stack0_9__, frame__.stack1_5__);
    frame__.stack0_9__ = frame__.list;
    frame__.stack1_6__ = this__;
    stack2_1__ = 1;
    stack3_0__ = 1;
    frame__.stack1_5__ = Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean(frame__.stack1_6__, (bool)stack2_1__, (bool)stack3_0__);
    System_Collections_Generic_List_String____Add__System_Array__System_String(frame__.stack0_9__, frame__.stack1_5__);
    stack0_10__ = 0;
    i = stack0_10__;
    goto IL_00e3;
IL_0099:
    frame__.stack0_3__ = frame__.session;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->offset;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->nodes;
    stack3_0__ = i;
    stack2_4__ = il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_4__);
    stack2_1__ = i;
    frame__.stack3_1__ = frame__.list;
    stack4_0__ = i;
    frame__.stack3_2__ = System_Collections_Generic_List_String____get_Item__System_Int32(frame__.stack3_1__, stack4_0__);
    frame__.stack0_15__ = il2c_get_uninitialized_object(Celeste_ReflectionHeartStatue_Torch);
    Celeste_ReflectionHeartStatue_Torch__ctor__Celeste_Session_Microsoft_Xna_Framework_Vector2_System_Int32_System_Array__System_String(frame__.stack0_15__, frame__.stack0_3__, stack1_8__, stack2_1__, frame__.stack3_2__);
    frame__.torch = frame__.stack0_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_9__ = frame__.torch;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->torches;
    frame__.stack1_9__ = frame__.torch;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch__Add__Celeste_ReflectionHeartStatue_Torch(frame__.stack0_16__, frame__.stack1_9__);
    stack0_10__ = i;
    stack1_7__ = 1;
    stack0_10__ = stack0_10__ + stack1_7__;
    i = stack0_10__;
IL_00e3:
    stack0_10__ = i;
    stack1_7__ = 4;
    if (stack0_10__ < stack1_7__) goto IL_0099;
    frame__.stack0_11__ = *Celeste_ReflectionHeartStatue_Code_REF__;
    stack0_12__ = (uintptr_t)frame__.stack0_11__->Length;
    stack0_10__ = (int32_t)stack0_12__;
    num = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->nodes;
    stack1_7__ = 4;
    stack0_14__ = il2c_array_item(frame__.stack0_13__, Microsoft_Xna_Framework_Vector2, stack1_7__);
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->offset;
    stack0_14__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_8__);
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->Position;
    stack0_14__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_8__);
    val = stack0_14__;
    stack0_10__ = 0;
    j = stack0_10__;
    goto IL_01a9;
IL_011c:
    frame__.stack0_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string4326__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_6__, frame__.stack0_5__);
    frame__.image2 = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.image2;
    frame__.stack0_6__ = Monocle_Image_CenterOrigin(frame__.stack0_6__);
    frame__.stack0_6__ = frame__.image2;
    frame__.stack1_12__ = *Celeste_ForsakenCitySatellite_Colors_REF__;
    frame__.stack2_5__ = *Celeste_ReflectionHeartStatue_Code_REF__;
    stack3_0__ = j;
    frame__.stack2_6__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_0__);
    stack1_13__ = System_Collections_Generic_Dictionary_String_Color__get_Item__System_String(frame__.stack1_12__, frame__.stack2_6__);
    frame__.stack0_6__->Color = stack1_13__;
    frame__.stack0_6__ = frame__.image2;
    stack1_8__ = val;
    stack2_1__ = j;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = num;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_3__ = (float)stack3_0__;
    stack4_1__ = 2.0f;
    stack3_3__ = stack3_3__ / stack4_1__;
    stack2_0__ = stack2_0__ - stack3_3__;
    stack3_3__ = 24.0f;
    stack2_0__ = stack2_0__ * stack3_3__;
    stack3_3__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_4__);
    frame__.stack0_6__->Position = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.image2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.image2;
    stack1_8__ = frame__.stack1_4__->Position;
    stack2_0__ = 0.3f;
    stack3_3__ = 12.0f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_14__, stack1_8__, stack2_0__, stack3_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    stack0_10__ = j;
    stack1_7__ = 1;
    stack0_10__ = stack0_10__ + stack1_7__;
    j = stack0_10__;
IL_01a9:
    stack0_10__ = j;
    stack1_7__ = num;
    if (stack0_10__ < stack1_7__) goto IL_011c;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.session;
    stack1_11__ = frame__.stack1_10__->HeartGem;
    stack2_1__ = 0;
    stack1_7__ = (int32_t)stack1_11__ == (int32_t)stack2_1__;
    frame__.stack0_0__->enabled = (bool)stack1_7__;
    frame__.stack0_0__ = this__;
    stack0_17__ = frame__.stack0_0__->enabled;
    if (stack0_17__ != false) goto IL_01c9;
    il2c_return_unlink(&frame__);
IL_01c9:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_DashListener);
    Celeste_DashListener__ctor(frame__.stack2_7__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local9__ = frame__.stack3_4__;
    frame__.stack1_6__->dashListener = frame__.stack2_7__;
    frame__.stack1_15__ = frame__.local9__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->dashListener;
    frame__.stack1_6__ = this__;
    stack2_8__ = (intptr_t)Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2;
    frame__.stack1_16__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack1_6__, stack2_8__);
    frame__.stack0_18__->OnDash = frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 1;
    Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean(frame__.stack0_0__, (bool)stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.FlipCode(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* array;
    System_String* text;
    il2c_arraytype(System_String)* stack0_0__;
    System_String* stack0_3__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack2_1__;
} Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean(Celeste_ReflectionHeartStatue* this__, bool h, bool v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_1__;
    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_ReflectionHeartStatue_Code_REF__;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_2__ = (int32_t)stack0_1__;
    frame__.stack0_0__ = il2c_new_array(System_String, stack0_2__);
    frame__.array = frame__.stack0_0__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0069;
IL_0011:
    frame__.stack0_0__ = *Celeste_ReflectionHeartStatue_Code_REF__;
    stack1_2__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_0__, System_String*, stack1_2__);
    frame__.text = frame__.stack0_3__;
    stack0_4__ = h;
    if (stack0_4__ == false) goto IL_003d;
    frame__.stack0_3__ = frame__.text;
    stack1_2__ = 76;
    stack0_4__ = System_String_Contains__System_Char(frame__.stack0_3__, (wchar_t)stack1_2__);
    if (stack0_4__ != false) goto IL_0032;
    frame__.stack0_3__ = frame__.text;
    stack1_2__ = 82;
    stack2_0__ = 76;
    frame__.stack0_3__ = System_String_Replace__System_Char_System_Char(frame__.stack0_3__, (wchar_t)stack1_2__, (wchar_t)stack2_0__);
    goto IL_003c;
IL_0032:
    frame__.stack0_3__ = frame__.text;
    stack1_2__ = 76;
    stack2_0__ = 82;
    frame__.stack0_3__ = System_String_Replace__System_Char_System_Char(frame__.stack0_3__, (wchar_t)stack1_2__, (wchar_t)stack2_0__);
IL_003c:
    frame__.text = frame__.stack0_3__;
IL_003d:
    stack0_4__ = v;
    if (stack0_4__ == false) goto IL_0061;
    frame__.stack0_3__ = frame__.text;
    stack1_2__ = 85;
    stack0_4__ = System_String_Contains__System_Char(frame__.stack0_3__, (wchar_t)stack1_2__);
    if (stack0_4__ != false) goto IL_0056;
    frame__.stack0_3__ = frame__.text;
    stack1_2__ = 68;
    stack2_0__ = 85;
    frame__.stack0_3__ = System_String_Replace__System_Char_System_Char(frame__.stack0_3__, (wchar_t)stack1_2__, (wchar_t)stack2_0__);
    goto IL_0060;
IL_0056:
    frame__.stack0_3__ = frame__.text;
    stack1_2__ = 85;
    stack2_0__ = 68;
    frame__.stack0_3__ = System_String_Replace__System_Char_System_Char(frame__.stack0_3__, (wchar_t)stack1_2__, (wchar_t)stack2_0__);
IL_0060:
    frame__.text = frame__.stack0_3__;
IL_0061:
    frame__.stack0_0__ = frame__.array;
    stack1_2__ = i;
    frame__.stack2_1__ = frame__.text;
    il2c_array_item(frame__.stack0_0__, System_String*, stack1_2__) = frame__.stack2_1__;
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0069:
    stack0_2__ = i;
    frame__.stack1_0__ = *Celeste_ReflectionHeartStatue_Code_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_0011;
    frame__.stack0_0__ = frame__.array;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.CheckCode(System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_CheckCode__System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue* stack0_0__;
    System_Collections_Generic_List_String_* stack0_1__;
    System_String* stack0_3__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack1_3__;
} Celeste_ReflectionHeartStatue_CheckCode__System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ReflectionHeartStatue_CheckCode__System_Array__System_String(Celeste_ReflectionHeartStatue* this__, il2c_arraytype(System_String)* code)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_CheckCode__System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentInputs;
    stack0_2__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_1__);
    frame__.stack1_0__ = code;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ >= stack1_2__) goto IL_0012;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0012:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0032;
IL_0016:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentInputs;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack1_0__ = code;
    stack2_0__ = i;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__);
    stack0_4__ = System_String_Equals__System_String(frame__.stack0_3__, frame__.stack1_3__);
    if (stack0_4__ != false) goto IL_002e;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_002e:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0032:
    stack0_2__ = i;
    frame__.stack1_0__ = code;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_0016;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.CheckIfAllActivated(System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue* stack0_0__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch_* stack0_4__;
    Celeste_ReflectionHeartStatue_Torch* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator* stack0_5___value_ptr__;
} Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean(Celeste_ReflectionHeartStatue* this__, bool skipActivateRoutine)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator* stack0_2__;
    int32_t stack0_3__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->enabled;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_3__ = 1;
    flag = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->torches;
    stack0_5__ = System_Collections_Generic_List_ReflectionHeartStatue_Torch__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean_ExceptionFilter0__)
    {
        goto IL_0029;
    IL_0019:
        stack0_2__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator_get_Current(stack0_2__);
        stack0_1__ = Celeste_ReflectionHeartStatue_Torch_get_Activated(frame__.stack0_6__);
        if (stack0_1__ != false) goto IL_0029;
        stack0_3__ = 0;
        flag = (bool)stack0_3__;
    IL_0029:
        stack0_2__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0019;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0042);
    }
    il2c_end_try(nest0);
IL_0042:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_004c;
    frame__.stack0_0__ = this__;
    stack1_0__ = skipActivateRoutine;
    Celeste_ReflectionHeartStatue_Activate__System_Boolean(frame__.stack0_0__, stack1_0__);
IL_004c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Activate(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Activate__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_ReflectionHeartStatue* stack1_1__;
    Celeste_HeartGem* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
} Celeste_ReflectionHeartStatue_Activate__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Activate__System_Boolean(Celeste_ReflectionHeartStatue* this__, bool skipActivateRoutine)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Activate__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->enabled = (bool)stack1_0__;
    stack0_1__ = skipActivateRoutine;
    if (stack0_1__ == false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -52.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_HeartGem);
    Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack1_2__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_0035:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = Celeste_ReflectionHeartStatue_ActivateRoutine(frame__.stack1_1__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.ActivateRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_ActivateRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack0_1__;
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack1_0__;
    Celeste_ReflectionHeartStatue* stack2_0__;
} Celeste_ReflectionHeartStatue_ActivateRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ReflectionHeartStatue_ActivateRoutine(Celeste_ReflectionHeartStatue* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_ActivateRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15);
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReflectionHeartStatue.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue* stack0_0__;
    Celeste_DashListener* stack0_1__;
    Celeste_ReflectionHeartStatue* stack1_0__;
    Celeste_DashListener* stack1_1__;
} Celeste_ReflectionHeartStatue_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Update(Celeste_ReflectionHeartStatue* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dashListener;
    if (frame__.stack0_1__ == NULL) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->enabled;
    if (stack0_2__ != false) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->dashListener;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->dashListener = (Celeste_DashListener*)stack1_2__;
IL_0023:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Celeste_ReflectionHeartStatue__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 6;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2768__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2770__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2772__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string2774__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string2770__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_0__ = Scan_string2776__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    Celeste_ReflectionHeartStatue_STATIC_FIELDS__.Code = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.<Added>b__10_0(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Celeste_ReflectionHeartStatue_Torch* torch2;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_ReflectionHeartStatue* stack0_6__;
    System_Collections_Generic_List_String_* stack0_7__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch_* stack0_8__;
    Celeste_ReflectionHeartStatue_Torch* stack0_11__;
    System_String* stack1_1__;
    Celeste_ReflectionHeartStatue* stack1_2__;
    Monocle_Scene* stack1_3__;
    Monocle_Tracker* stack1_4__;
    Celeste_Player* stack1_5__;
    il2c_arraytype(System_String)* stack1_7__;
    Celeste_ReflectionHeartStatue_Torch* stack1_10__;
    Celeste_Player* stack2_0__;
    System_String* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator* stack0_9___value_ptr__;
} Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2(Celeste_ReflectionHeartStatue* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num2 = 0;
    volatile System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator* stack0_3__;
    int32_t stack0_4__;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    bool stack0_10__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    uintptr_t stack1_8__;
    int32_t stack1_9__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string18__;
    frame__.text = frame__.stack0_0__;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_001b;
    frame__.stack0_0__ = Scan_string2768__;
    frame__.text = frame__.stack0_0__;
    goto IL_002e;
IL_001b:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_002e;
    frame__.stack0_0__ = Scan_string2343__;
    frame__.text = frame__.stack0_0__;
IL_002e:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0049;
    frame__.stack0_0__ = frame__.text;
    frame__.stack1_1__ = Scan_string2770__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.text = frame__.stack0_0__;
    goto IL_0062;
IL_0049:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0062;
    frame__.stack0_0__ = frame__.text;
    frame__.stack1_1__ = Scan_string2783__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.text = frame__.stack0_0__;
IL_0062:
    stack0_4__ = 0;
    num2 = stack0_4__;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0085;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_0085;
    stack0_4__ = 1;
    num2 = stack0_4__;
    goto IL_015e;
IL_0085:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_00a6;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_00a6;
    stack0_4__ = 2;
    num2 = stack0_4__;
    goto IL_015e;
IL_00a6:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_00c7;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_00c7;
    stack0_4__ = 3;
    num2 = stack0_4__;
    goto IL_015e;
IL_00c7:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00e8;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_00e8;
    stack0_4__ = 4;
    num2 = stack0_4__;
    goto IL_015e;
IL_00e8:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0106;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_0106;
    stack0_4__ = 5;
    num2 = stack0_4__;
    goto IL_015e;
IL_0106:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0124;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0124;
    stack0_4__ = 6;
    num2 = stack0_4__;
    goto IL_015e;
IL_0124:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_0142;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0142;
    stack0_4__ = 7;
    num2 = stack0_4__;
    goto IL_015e;
IL_0142:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_015e;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_015e;
    stack0_4__ = 8;
    num2 = stack0_4__;
IL_015e:
    frame__.stack0_0__ = Scan_string4327__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Scene_get_Tracker(frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_4__);
    frame__.stack2_0__ = frame__.stack1_5__;
    if (frame__.stack2_0__ != NULL) goto IL_017e;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_0183;
IL_017e:
    stack1_6__ = frame__.stack1_5__->Position;
IL_0183:
    frame__.stack2_1__ = Scan_string4239__;
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_0__, stack1_6__, frame__.stack2_1__, stack3_1__);
    frame__.stack0_6__ = this__;
    frame__.stack0_7__ = frame__.stack0_6__->currentInputs;
    frame__.stack1_1__ = frame__.text;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_7__, frame__.stack1_1__);
    frame__.stack0_6__ = this__;
    frame__.stack0_7__ = frame__.stack0_6__->currentInputs;
    stack0_4__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_7__);
    frame__.stack1_7__ = *Celeste_ReflectionHeartStatue_Code_REF__;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_9__ = (int32_t)stack1_8__;
    if (stack0_4__ <= stack1_9__) goto IL_01bc;
    frame__.stack0_6__ = this__;
    frame__.stack0_7__ = frame__.stack0_6__->currentInputs;
    stack1_9__ = 0;
    System_Collections_Generic_List_String__RemoveAt__System_Int32(frame__.stack0_7__, stack1_9__);
IL_01bc:
    frame__.stack0_6__ = this__;
    frame__.stack0_8__ = frame__.stack0_6__->torches;
    stack0_9__ = System_Collections_Generic_List_ReflectionHeartStatue_Torch__GetEnumerator(frame__.stack0_8__);
    local2__ = stack0_9__;
    il2c_try(nest0, Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_01ee;
    IL_01ca:
        stack0_3__ = &local2__;
        frame__.stack0_11__ = System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator_get_Current(stack0_3__);
        frame__.torch2 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.torch2;
        stack0_10__ = Celeste_ReflectionHeartStatue_Torch_get_Activated(frame__.stack0_11__);
        if (stack0_10__ != false) goto IL_01ee;
        frame__.stack0_6__ = this__;
        frame__.stack1_10__ = frame__.torch2;
        frame__.stack1_7__ = frame__.stack1_10__->Code;
        stack0_10__ = Celeste_ReflectionHeartStatue_CheckCode__System_Array__System_String(frame__.stack0_6__, frame__.stack1_7__);
        if (stack0_10__ == false) goto IL_01ee;
        frame__.stack0_11__ = frame__.torch2;
        Celeste_ReflectionHeartStatue_Torch_Activate(frame__.stack0_11__);
    IL_01ee:
        stack0_3__ = &local2__;
        stack0_10__ = System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator_MoveNext(stack0_3__);
        if (stack0_10__ != false) goto IL_01ca;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_ReflectionHeartStatue_Torch__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0207);
    }
    il2c_end_try(nest0);
IL_0207:
    frame__.stack0_6__ = this__;
    stack1_9__ = 0;
    Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean(frame__.stack0_6__, (bool)stack1_9__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ReflectionHeartStatue_VTABLE_DECL__ Celeste_ReflectionHeartStatue_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ReflectionHeartStatue_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ReflectionHeartStatue_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ReflectionHeartStatue_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionHeartStatue, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ReflectionHeartStatue_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionHeartStatue, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ReflectionHeartStatue, "Celeste.ReflectionHeartStatue", IL2C_TYPE_REFERENCE, sizeof(Celeste_ReflectionHeartStatue), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue, currentInputs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue, torches)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ReflectionHeartStatue, Microsoft_Xna_Framework_Vector2, offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue, dashListener)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionHeartStatue, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionHeartStatue, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ReflectionHeartStatue

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionHeartStatue.Torch

extern /* private */ void Celeste_ReflectionHeartStatue_Torch_set_Index__System_Int32(Celeste_ReflectionHeartStatue_Torch* this__, int32_t value);
extern /* private */ void Celeste_ReflectionHeartStatue_Torch_PlayLit(Celeste_ReflectionHeartStatue_Torch* this__);
extern /* private */ void Celeste_ReflectionHeartStatue_Torch__Activate_b__13_0(Celeste_ReflectionHeartStatue_Torch* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ReflectionHeartStatue.Torch

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch.get_Flag()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch_get_Flag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_ReflectionHeartStatue_Torch* stack1_0__;
    System_String* stack1_3__;
} Celeste_ReflectionHeartStatue_Torch_get_Flag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_ReflectionHeartStatue_Torch_get_Flag(Celeste_ReflectionHeartStatue_Torch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t* stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch_get_Flag_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4328__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_ReflectionHeartStatue_Torch_get_Index(frame__.stack1_0__);
    local0__ = stack1_1__;
    stack1_2__ = &local0__;
    frame__.stack1_3__ = System_Int32_ToString(stack1_2__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch.get_Activated()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch_get_Activated_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_ReflectionHeartStatue_Torch* stack1_0__;
    System_String* stack1_1__;
} Celeste_ReflectionHeartStatue_Torch_get_Activated_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ReflectionHeartStatue_Torch_get_Activated(Celeste_ReflectionHeartStatue_Torch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch_get_Activated_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->session;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_ReflectionHeartStatue_Torch_get_Flag(frame__.stack1_0__);
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch.get_Index()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch_get_Index_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
} Celeste_ReflectionHeartStatue_Torch_get_Index_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_ReflectionHeartStatue_Torch_get_Index(Celeste_ReflectionHeartStatue_Torch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch_get_Index_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Index_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch.set_Index(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch_set_Index__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
} Celeste_ReflectionHeartStatue_Torch_set_Index__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Torch_set_Index__System_Int32(Celeste_ReflectionHeartStatue_Torch* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch_set_Index__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Index_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch..ctor(Celeste.Session,Microsoft.Xna.Framework.Vector2,System.Int32,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch__ctor__Celeste_Session_Microsoft_Xna_Framework_Vector2_System_Int32_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_Sprite* local1__;
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Monocle_Image* stack0_4__;
    Monocle_Sprite* stack0_5__;
    il2c_arraytype(System_String)* stack1_2__;
    Celeste_Session* stack1_3__;
    System_String* stack1_4__;
    Monocle_Image* stack1_6__;
    Celeste_ReflectionHeartStatue_Torch* stack1_7__;
    Monocle_Sprite* stack1_8__;
    Monocle_Atlas* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack2_3__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    il2c_arraytype(System_Int32)* stack4_1__;
    il2c_arraytype(System_Int32)* stack5_0__;
} Celeste_ReflectionHeartStatue_Torch__ctor__Celeste_Session_Microsoft_Xna_Framework_Vector2_System_Int32_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Torch__ctor__Celeste_Session_Microsoft_Xna_Framework_Vector2_System_Int32_System_Array__System_String(Celeste_ReflectionHeartStatue_Torch* this__, Celeste_Session* session, Microsoft_Xna_Framework_Vector2 position, int32_t index, il2c_arraytype(System_String)* code)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_5__;
    float stack2_0__;
    int32_t stack2_4__;
    float stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    System_RuntimeFieldHandle stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch__ctor__Celeste_Session_Microsoft_Xna_Framework_Vector2_System_Int32_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    Celeste_ReflectionHeartStatue_Torch_set_Index__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = code;
    frame__.stack0_0__->Code = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = session;
    frame__.stack0_0__->session = frame__.stack1_3__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_4__ = Scan_string4329__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_4__);
    stack1_1__ = index;
    frame__.stack0_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_4__, frame__.stack0_3__);
    frame__.image = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.image;
    frame__.stack0_4__ = Monocle_Image_CenterOrigin(frame__.stack0_4__);
    frame__.stack0_4__ = frame__.image;
    stack1_5__ = 0.0f;
    stack2_0__ = 28.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_0__);
    frame__.stack0_4__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string4330__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_7__->sprite = frame__.stack2_2__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string776__;
    frame__.stack2_3__ = Scan_string18__;
    stack3_2__ = 0.0f;
    stack4_0__ = 1;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_5__, frame__.stack1_4__, frame__.stack2_3__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string4331__;
    frame__.stack2_3__ = Scan_string18__;
    stack3_2__ = 0.08f;
    stack4_0__ = 6;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    frame__.stack5_0__ = frame__.stack4_1__;
    stack6_0__.size__ = sizeof(Scan_declaredValue10__);
    stack6_0__.field__ = Scan_declaredValue10__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack5_0__, stack6_0__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_5__, frame__.stack1_4__, frame__.stack2_3__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_4__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack1_5__ = 32.0f;
    stack2_0__ = 64.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_0__);
    frame__.stack0_5__->Origin = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReflectionHeartStatue.Torch.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_ReflectionHeartStatue_Torch_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Torch_Added__Monocle_Scene(Celeste_ReflectionHeartStatue_Torch* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_ReflectionHeartStatue_Torch_get_Activated(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_0__ = this__;
    Celeste_ReflectionHeartStatue_Torch_PlayLit(frame__.stack0_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch.Activate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch_Activate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Alarm* stack0_2__;
    Celeste_ReflectionHeartStatue_Torch* stack1_0__;
    System_String* stack1_1__;
    Celeste_ReflectionHeartStatue_Torch* stack2_1__;
    System_Action* stack2_2__;
} Celeste_ReflectionHeartStatue_Torch_Activate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Torch_Activate(Celeste_ReflectionHeartStatue_Torch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    int32_t stack2_0__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch_Activate_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->session;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_ReflectionHeartStatue_Torch_get_Flag(frame__.stack1_0__);
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack2_1__ = this__;
    stack3_0__ = (intptr_t)Celeste_ReflectionHeartStatue_Torch__Activate_b__13_0;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_2__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_2__, frame__.stack2_2__, (Monocle_Alarm_AlarmMode)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch.PlayLit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch_PlayLit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_0__;
    System_Random* stack1_1__;
    Celeste_VertexLight* stack1_4__;
    Celeste_BloomPoint* stack1_6__;
    Celeste_ReflectionHeartStatue_Torch* stack2_1__;
    Monocle_Sprite* stack2_2__;
} Celeste_ReflectionHeartStatue_Torch_PlayLit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Torch_PlayLit(Celeste_ReflectionHeartStatue_Torch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack1_5__;
    int32_t stack2_0__;
    float stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch_PlayLit_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string4331__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->sprite;
    stack2_0__ = Monocle_Sprite_get_CurrentAnimationTotalFrames(frame__.stack2_2__);
    stack1_2__ = frame__.stack1_1__->vptr0__->Next__System_Int32(frame__.stack1_1__, stack2_0__);
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_LightSeaGreen();
    stack2_3__ = 1.0f;
    stack3_0__ = 24;
    stack4_0__ = 48;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_4__, stack1_3__, stack2_3__, stack3_0__, stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.6f;
    stack2_3__ = 16.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.Torch.<Activate>b__13_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue_Torch__Activate_b__13_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_ReflectionHeartStatue_Torch* stack0_2__;
    Celeste_ReflectionHeartStatue_Torch* stack1_0__;
    System_String* stack1_3__;
} Celeste_ReflectionHeartStatue_Torch__Activate_b__13_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue_Torch__Activate_b__13_0(Celeste_ReflectionHeartStatue_Torch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t* stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue_Torch__Activate_b__13_0_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4332__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_ReflectionHeartStatue_Torch_get_Index(frame__.stack1_0__);
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    local0__ = stack1_1__;
    stack1_2__ = &local0__;
    frame__.stack1_3__ = System_Int32_ToString(stack1_2__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_4__);
    frame__.stack0_2__ = this__;
    Celeste_ReflectionHeartStatue_Torch_PlayLit(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ReflectionHeartStatue_Torch_VTABLE_DECL__ Celeste_ReflectionHeartStatue_Torch_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ReflectionHeartStatue_Torch_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ReflectionHeartStatue_Torch_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionHeartStatue_Torch, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ReflectionHeartStatue_Torch_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionHeartStatue_Torch, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ReflectionHeartStatue_Torch, "Celeste.ReflectionHeartStatue+Torch", IL2C_TYPE_REFERENCE, sizeof(Celeste_ReflectionHeartStatue_Torch), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue_Torch, Code)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue_Torch, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue_Torch, session)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionHeartStatue_Torch, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionHeartStatue_Torch, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ReflectionHeartStatue

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15

extern /* public sealed */ void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15__ctor__System_Int32(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_IDisposable_Dispose(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);
extern /* private sealed */ void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__ActivateRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack0_0__;
} Celeste_ReflectionHeartStatue__ActivateRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15__ctor__System_Int32(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_IDisposable_Dispose(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue* local1__;
    Celeste_AbsorbOrb* absorbOrb;
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack0_0__;
    Celeste_ReflectionHeartStatue* stack0_2__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Scene* stack0_6__;
    Monocle_Image* stack0_7__;
    Monocle_Entity* stack0_8__;
    System_Collections_Generic_List_Entity_* stack0_10__;
    Celeste_AbsorbOrb* stack0_13__;
    Celeste_BloomPoint* stack0_14__;
    Celeste_Level* stack0_15__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_ReflectionHeartStatue* stack1_3__;
    Monocle_Entity* stack1_5__;
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack1_6__;
    Monocle_Atlas* stack1_7__;
    Monocle_MTexture* stack1_8__;
    Monocle_Image* stack1_9__;
    Celeste_BloomPoint* stack1_10__;
    System_Collections_Generic_List_Entity_* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_AbsorbOrb* stack1_13__;
    Celeste_HeartGem* stack1_16__;
    Monocle_Entity* stack2_2__;
    System_String* stack2_3__;
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack2_7__;
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_11___value_ptr__;
} Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Nullable_Vector2_ local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t local4__ = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    float stack0_9__;
    System_Collections_Generic_List_Entity__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Microsoft_Xna_Framework_Vector2 stack0_12__;
    bool stack0_16__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_14__;
    Microsoft_Xna_Framework_Color stack1_15__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_4__;
    System_Nullable_Vector2_* stack2_5__;
    System_Nullable_Vector2_ stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 29, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0171;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01ad;
    if ((uint32_t)stack0_1__ == 4u) goto IL_021d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.533f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_4__ = Scan_string4333__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -52.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack1_4__);
    frame__.stack2_2__ = frame__.stack1_5__;
    stack3_1__ = 1;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack2_2__, stack3_1__);
    frame__.stack0_0__->_dummy_5__2 = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->_dummy_5__2;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string4334__;
    frame__.stack1_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_7__, frame__.stack2_3__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_9__, frame__.stack1_8__);
    frame__.stack0_0__->_white_5__3 = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_white_5__3;
    frame__.stack0_7__ = Monocle_Image_CenterOrigin(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_white_5__3;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_7__->Scale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_dummy_5__2;
    frame__.stack1_6__ = this__;
    frame__.stack1_9__ = frame__.stack1_6__->_white_5__3;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_8__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    stack2_0__ = 16.0f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack1_10__, stack1_1__, stack2_0__);
    frame__.stack0_0__->_glow_5__4 = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_dummy_5__2;
    frame__.stack1_6__ = this__;
    frame__.stack1_10__ = frame__.stack1_6__->_glow_5__4;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_8__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_11__);
    frame__.stack0_0__->_absorbs_5__5 = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__7 = stack1_0__;
    goto IL_018a;
IL_011a:
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->Position;
    stack1_1__ = 0.0f;
    stack2_0__ = -20.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_12__, stack1_4__);
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->_dummy_5__2;
    stack2_5__ = &local3__;
    memset(stack2_5__, 0x00, sizeof(System_Nullable_Vector2_));
    stack2_6__ = local3__;
    frame__.stack0_13__ = il2c_get_uninitialized_object(Celeste_AbsorbOrb);
    Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2_(frame__.stack0_13__, stack0_12__, frame__.stack1_5__, stack2_6__);
    frame__.absorbOrb = frame__.stack0_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_13__ = frame__.absorbOrb;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_absorbs_5__5;
    frame__.stack1_13__ = frame__.absorbOrb;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0171:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__7;
    local4__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local4__;
    stack2_4__ = 1;
    stack1_0__ = stack1_0__ + stack2_4__;
    frame__.stack0_0__->_i_5__7 = stack1_0__;
IL_018a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__7;
    stack1_0__ = 20;
    if (stack0_1__ < stack1_0__) goto IL_011a;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ad:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack0_0__->_duration_5__6 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__8 = stack1_1__;
    goto IL_023d;
IL_01cc:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_white_5__3;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_7__ = this__;
    stack2_0__ = frame__.stack2_7__->_p_5__8;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_7__->Scale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->_glow_5__4;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_p_5__8;
    frame__.stack0_14__->Alpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_15__ = il2c_isinst(frame__.stack0_6__, Celeste_Level);
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_15__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_021d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_p_5__8;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_duration_5__6;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__8 = stack1_1__;
IL_023d:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_p_5__8;
    stack1_1__ = 1.0f;
    if (stack0_9__ < stack1_1__) goto IL_01cc;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_absorbs_5__5;
    stack0_11__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_10__);
    local5__ = stack0_11__;
    il2c_try(nest0, Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext_ExceptionFilter0__)
    {
        goto IL_0268;
    IL_025c:
        stack0_3__ = &local5__;
        frame__.stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf(frame__.stack0_8__);
    IL_0268:
        stack0_3__ = &local5__;
        stack0_16__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_16__ != false) goto IL_025c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local5__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0281);
    }
    il2c_end_try(nest0);
IL_0281:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_15__ = il2c_isinst(frame__.stack0_6__, Celeste_Level);
    stack1_15__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_4__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_15__, stack1_15__, (bool)stack2_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->_dummy_5__2;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_6__, frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -52.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_HeartGem);
    Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_16__, stack1_4__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_16__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, "Celeste.ReflectionHeartStatue+<ActivateRoutine>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, _dummy_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, _white_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, _glow_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, _absorbs_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
