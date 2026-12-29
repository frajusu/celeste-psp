// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerHair

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerHair

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_PlayerHair_GetHairScale__System_Int32(Celeste_PlayerHair* this__, int32_t index);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_PlayerHair_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_PlayerHair_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Hair;
} Celeste_PlayerHair_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_PlayerHair__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_PlayerHair_TYPE_INITIALIZER_INFORMATION__, &Celeste_PlayerHair_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_PlayerHair_Hair_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_PlayerHair_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_PlayerHair__TryIntialize__();
    }
    return &Celeste_PlayerHair_STATIC_FIELDS__.Hair;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerHair

///////////////////////////////////////
// [3] Celeste.PlayerHair..ctor(Celeste.PlayerSprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair__ctor__Celeste_PlayerSprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_2__;
    System_Collections_Generic_List_Vector2_* stack1_4__;
    Monocle_Atlas* stack1_5__;
    System_Collections_Generic_List_MTexture_* stack1_6__;
    Celeste_PlayerSprite* stack1_7__;
    System_String* stack2_1__;
} Celeste_PlayerHair__ctor__Celeste_PlayerSprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerHair__ctor__Celeste_PlayerSprite(Celeste_PlayerHair* this__, Celeste_PlayerSprite* sprite)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Color stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair__ctor__Celeste_PlayerSprite_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = *Celeste_Player_NormalHairColor_REF__;
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_0__->Border = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->SimulateMotion = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    stack2_0__ = 2.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__);
    frame__.stack0_0__->StepPerSegment = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_0__->StepInFacingPerSegment = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 64.0f;
    frame__.stack0_0__->StepApproach = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_4__);
    frame__.stack0_0__->Nodes = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string4246__;
    frame__.stack1_6__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_5__, frame__.stack2_1__);
    frame__.stack0_0__->bangs = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_2__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = sprite;
    frame__.stack0_0__->Sprite = frame__.stack1_7__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_009a;
IL_0086:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Nodes;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_009a:
    stack0_1__ = i;
    frame__.stack1_7__ = sprite;
    stack1_2__ = frame__.stack1_7__->HairCount;
    if (stack0_1__ < stack1_2__) goto IL_0086;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerHair.Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* stack0_0__;
    Monocle_Entity* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_4__;
    Celeste_PlayerHair* stack1_3__;
    System_Collections_Generic_List_Vector2_* stack1_4__;
    Celeste_PlayerHair* stack2_0__;
} Celeste_PlayerHair_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerHair_Start(Celeste_PlayerHair* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 value;
    memset(&value, 0x00, sizeof value);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_Facings stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Facing;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_2__ = 200;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack1_1__ = (float)stack1_0__;
    stack2_3__ = 200.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_3__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    value = stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_003f;
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Nodes;
    stack1_0__ = i;
    stack2_4__ = value;
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_0__, stack2_4__);
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_003f:
    stack0_3__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Nodes;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_4__);
    if (stack0_3__ < stack1_0__) goto IL_002e;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerHair.AfterUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_AfterUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_3__;
    Celeste_PlayerHair* stack1_0__;
    Celeste_PlayerSprite* stack1_5__;
    System_Collections_Generic_List_Vector2_* stack1_6__;
    Celeste_PlayerHair* stack2_1__;
    Celeste_PlayerSprite* stack2_2__;
    System_Collections_Generic_List_Vector2_* stack2_6__;
    Celeste_PlayerHair* stack3_2__;
    System_Collections_Generic_List_Vector2_* stack3_4__;
    Celeste_PlayerHair* stack5_0__;
    Celeste_PlayerSprite* stack5_1__;
} Celeste_PlayerHair_AfterUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerHair_AfterUpdate(Celeste_PlayerHair* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 target;
    memset(&target, 0x00, sizeof target);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_4__;
    int32_t stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Celeste_Facings stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Celeste_Facings stack2_4__;
    int32_t stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    Microsoft_Xna_Framework_Vector2* stack5_2__;
    float stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_AfterUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = Celeste_PlayerSprite_get_HairOffset(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Facing;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 1.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = 0;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Sprite;
    stack2_3__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack2_2__);
    stack3_0__ = 0.0f;
    stack4_0__ = -9.0f;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->Sprite;
    stack5_2__ = &frame__.stack5_1__->Scale;
    stack5_3__ = stack5_2__->Y;
    stack4_0__ = stack4_0__ * stack5_3__;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_1__);
    stack3_1__ = val;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_1__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = 0;
    stack0_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_4__);
    stack1_4__ = 0;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Facing;
    stack1_4__ = stack1_4__ - stack2_4__;
    stack1_2__ = (float)stack1_4__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->StepInFacingPerSegment;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->wave;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack2_0__);
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->StepYSinePerSegment;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->StepPerSegment;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    target = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = 0;
    stack0_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_4__);
    val2 = stack0_2__;
    stack0_4__ = 3.0f;
    num = stack0_4__;
    stack0_5__ = 1;
    i = stack0_5__;
    goto IL_01fa;
IL_00c9:
    stack0_5__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    stack1_4__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_6__);
    if (stack0_5__ < stack1_4__) goto IL_00f2;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Nodes;
    stack2_5__ = i;
    stack3_3__ = 1;
    stack2_5__ = stack2_5__ - stack3_3__;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_6__, stack2_5__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
IL_00f2:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->SimulateMotion;
    if (stack0_6__ == false) goto IL_0147;
    stack0_4__ = 1.0f;
    stack1_4__ = i;
    stack1_2__ = (float)stack1_4__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Sprite;
    stack2_5__ = frame__.stack2_2__->HairCount;
    stack2_0__ = (float)stack2_5__;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack2_0__ = 0.5f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_4__ = stack0_4__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->StepApproach;
    stack0_4__ = stack0_4__ * stack1_2__;
    num2 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = i;
    frame__.stack2_1__ = this__;
    frame__.stack2_6__ = frame__.stack2_1__->Nodes;
    stack3_3__ = i;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_6__, stack3_3__);
    stack3_1__ = target;
    stack4_0__ = num2;
    stack5_3__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = stack4_0__ * stack5_3__;
    stack2_3__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__, stack4_0__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__, stack2_3__);
IL_0147:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = i;
    stack0_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_4__);
    stack1_3__ = val2;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    val3 = stack0_2__;
    stack0_7__ = &val3;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_7__);
    stack1_2__ = num;
    if (!(stack0_4__ > stack1_2__)) goto IL_0197;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = i;
    stack2_3__ = val2;
    frame__.stack3_2__ = this__;
    frame__.stack3_4__ = frame__.stack3_2__->Nodes;
    stack4_1__ = i;
    stack3_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack3_4__, stack4_1__);
    stack4_2__ = val2;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_2__);
    stack3_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack3_1__);
    stack4_0__ = num;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_1__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__, stack2_3__);
IL_0197:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = i;
    stack0_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_4__);
    stack1_4__ = 0;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Facing;
    stack1_4__ = stack1_4__ - stack2_4__;
    stack1_2__ = (float)stack1_4__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->StepInFacingPerSegment;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->wave;
    stack3_3__ = i;
    stack3_0__ = (float)stack3_3__;
    stack4_0__ = 0.8f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack2_0__);
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->StepYSinePerSegment;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->StepPerSegment;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    target = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Nodes;
    stack1_4__ = i;
    stack0_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_4__);
    val2 = stack0_2__;
    stack0_5__ = i;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    i = stack0_5__;
IL_01fa:
    stack0_5__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->Sprite;
    stack1_4__ = frame__.stack1_5__->HairCount;
    if (stack0_5__ < stack1_4__) goto IL_00c9;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerHair.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* stack0_0__;
    Celeste_PlayerHair* stack1_0__;
} Celeste_PlayerHair_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerHair_Update(Celeste_PlayerHair* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wave;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->wave = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerHair.MoveHairBy(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_MoveHairBy__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Vector2_* nodes;
    System_Collections_Generic_List_Vector2_* local2__;
    Celeste_PlayerHair* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_2__;
    Celeste_PlayerHair* stack1_0__;
    System_Collections_Generic_List_Vector2_* stack1_1__;
    System_Collections_Generic_List_Vector2_* stack2_0__;
} Celeste_PlayerHair_MoveHairBy__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerHair_MoveHairBy__Microsoft_Xna_Framework_Vector2(Celeste_PlayerHair* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_MoveHairBy__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0027;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    frame__.nodes = frame__.stack0_2__;
    stack0_0__ = i;
    frame__.stack1_1__ = frame__.nodes;
    frame__.local2__ = frame__.stack1_1__;
    local3__ = stack0_0__;
    frame__.stack0_2__ = frame__.local2__;
    stack1_2__ = local3__;
    frame__.stack2_0__ = frame__.local2__;
    stack3_0__ = local3__;
    stack2_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_0__, stack3_0__);
    stack3_1__ = amount;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__, stack2_1__);
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0027:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Nodes;
    stack1_2__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerHair.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* hair00;
    Monocle_MTexture* local6__;
    Celeste_PlayerHair* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_6__;
    Monocle_MTexture* stack0_7__;
    System_Collections_Generic_List_MTexture_* stack0_11__;
    Celeste_PlayerHair* stack1_1__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_PlayerSprite* stack1_7__;
    System_Collections_Generic_List_Vector2_* stack1_8__;
    Celeste_PlayerHair* stack2_2__;
    System_Collections_Generic_List_Vector2_* stack2_3__;
    System_String* stack2_4__;
    Monocle_MTexture* stack2_5__;
    Celeste_PlayerHair* stack4_1__;
} Celeste_PlayerHair_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerHair_Render(Celeste_PlayerHair* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 origin;
    memset(&origin, 0x00, sizeof origin);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);
    Microsoft_Xna_Framework_Color color3;
    memset(&color3, 0x00, sizeof color3);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;
    int32_t hairFrame = 0;
    Microsoft_Xna_Framework_Vector2 hairScale;
    memset(&hairScale, 0x00, sizeof hairScale);
    int32_t num = 0;
    int32_t hairFrame2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Color* stack0_8__;
    uint8_t stack0_9__;
    int32_t stack0_10__;
    float stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = Celeste_PlayerSprite_get_HasHair(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    stack0_3__ = &origin;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &origin;
    stack1_0__ = 5.0f;
    stack2_0__ = 5.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Border;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    color = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Color;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    color2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->DrawPlayerSpriteOutline;
    if (stack0_2__ == false) goto IL_0146;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_4__ = frame__.stack0_1__->Color;
    color3 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_5__ = frame__.stack0_1__->Position;
    position = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_2__ = color;
    frame__.stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_3__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_3__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_3__ = position;
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_3__ = position;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_2__ = color3;
    frame__.stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_3__ = position;
    frame__.stack0_1__->Position = stack1_3__;
IL_0146:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Nodes;
    stack1_4__ = 0;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Nodes;
    stack3_1__ = 0;
    stack2_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_3__, stack3_1__);
    stack2_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack2_1__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_4__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->hairTexture;
    frame__.hair00 = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.hair00;
    if (frame__.stack0_7__ != NULL) goto IL_0188;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_4__ = Scan_string2339__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack2_5__ = frame__.stack1_6__;
    frame__.local6__ = frame__.stack2_5__;
    frame__.stack0_0__->hairTexture = frame__.stack1_6__;
    frame__.stack0_7__ = frame__.local6__;
    frame__.hair00 = frame__.stack0_7__;
IL_0188:
    stack0_8__ = &color;
    stack0_9__ = Microsoft_Xna_Framework_Color_get_A(stack0_8__);
    stack1_4__ = 0;
    if (stack0_9__ <= stack1_4__) goto IL_01ed;
    stack0_10__ = 0;
    i = stack0_10__;
    goto IL_01de;
IL_0197:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_10__ = Celeste_PlayerSprite_get_HairFrame(frame__.stack0_1__);
    hairFrame = stack0_10__;
    stack0_10__ = i;
    if (stack0_10__ == 0) goto IL_01ab;
    frame__.stack0_7__ = frame__.hair00;
    goto IL_01b8;
IL_01ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->bangs;
    stack1_4__ = hairFrame;
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_11__, stack1_4__);
IL_01b8:
    frame__.stack1_1__ = this__;
    stack2_6__ = i;
    stack1_3__ = Celeste_PlayerHair_GetHairScale__System_Int32(frame__.stack1_1__, stack2_6__);
    hairScale = stack1_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Nodes;
    stack2_6__ = i;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_8__, stack2_6__);
    stack2_1__ = origin;
    stack3_2__ = color;
    stack4_0__ = hairScale;
    Monocle_MTexture_DrawOutline4__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__, stack2_1__, stack3_2__, stack4_0__);
    stack0_10__ = i;
    stack1_4__ = 1;
    stack0_10__ = stack0_10__ + stack1_4__;
    i = stack0_10__;
IL_01de:
    stack0_10__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = frame__.stack1_1__->Sprite;
    stack1_4__ = frame__.stack1_7__->HairCount;
    if (stack0_10__ < stack1_4__) goto IL_0197;
IL_01ed:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_10__ = frame__.stack0_1__->HairCount;
    stack1_4__ = 1;
    stack0_10__ = stack0_10__ - stack1_4__;
    num = stack0_10__;
    goto IL_0241;
IL_01fe:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_10__ = Celeste_PlayerSprite_get_HairFrame(frame__.stack0_1__);
    hairFrame2 = stack0_10__;
    stack0_10__ = num;
    if (stack0_10__ == 0) goto IL_0212;
    frame__.stack0_7__ = frame__.hair00;
    goto IL_021f;
IL_0212:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->bangs;
    stack1_4__ = hairFrame2;
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_11__, stack1_4__);
IL_021f:
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Nodes;
    stack2_6__ = num;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_8__, stack2_6__);
    stack2_1__ = origin;
    stack3_2__ = color2;
    frame__.stack4_1__ = this__;
    stack5_0__ = num;
    stack4_0__ = Celeste_PlayerHair_GetHairScale__System_Int32(frame__.stack4_1__, stack5_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__, stack2_1__, stack3_2__, stack4_0__);
    stack0_10__ = num;
    stack1_4__ = 1;
    stack0_10__ = stack0_10__ - stack1_4__;
    num = stack0_10__;
IL_0241:
    stack0_10__ = num;
    stack1_4__ = 0;
    if (stack0_10__ >= stack1_4__) goto IL_01fe;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerHair.GetTrailHair()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_GetTrailHair_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* t;
    Monocle_MTexture* local1__;
    Celeste_PlayerHair* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack2_0__;
    Monocle_MTexture* stack2_1__;
} Celeste_PlayerHair_GetTrailHair_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_PlayerHair_GetTrailHair(Celeste_PlayerHair* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_GetTrailHair_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->hairTexture;
    frame__.t = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.t;
    if (frame__.stack0_1__ != NULL) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2339__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack2_1__ = frame__.stack1_1__;
    frame__.local1__ = frame__.stack2_1__;
    frame__.stack0_0__->hairTexture = frame__.stack1_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.t = frame__.stack0_1__;
IL_0023:
    frame__.stack0_1__ = frame__.t;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerHair.GetTrailBangs()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_GetTrailBangs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_PlayerHair* stack1_0__;
    Celeste_PlayerSprite* stack1_1__;
} Celeste_PlayerHair_GetTrailBangs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_PlayerHair_GetTrailBangs(Celeste_PlayerHair* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_GetTrailBangs_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bangs;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    stack1_2__ = Celeste_PlayerSprite_get_HairFrame(frame__.stack1_1__);
    frame__.stack0_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.PlayerHair.GetHairScale(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerHair_GetHairScale__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* stack0_2__;
    Celeste_PlayerHair* stack1_1__;
    Celeste_PlayerSprite* stack1_2__;
    Celeste_PlayerHair* stack3_0__;
    Celeste_PlayerSprite* stack3_1__;
} Celeste_PlayerHair_GetHairScale__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_PlayerHair_GetHairScale__System_Int32(Celeste_PlayerHair* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    Celeste_Facings stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_2__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerHair_GetHairScale__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.25f;
    stack1_0__ = 1.0f;
    stack2_0__ = index;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Sprite;
    stack3_2__ = frame__.stack3_1__->HairCount;
    stack3_3__ = (float)stack3_2__;
    stack2_1__ = stack2_1__ / stack3_3__;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 0.75f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_0__;
    num = stack0_0__;
    stack0_1__ = index;
    if (stack0_1__ == 0) goto IL_0028;
    stack0_0__ = num;
    goto IL_002f;
IL_0028:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->Facing;
    stack0_0__ = (float)stack0_3__;
IL_002f:
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_3__ = &frame__.stack1_2__->Scale;
    stack1_0__ = stack1_3__->X;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = num;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlayerHair_VTABLE_DECL__ Celeste_PlayerHair_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_PlayerHair_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_PlayerHair_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerHair, "Celeste.PlayerHair", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerHair), Monocle_Component, 8, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerHair, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerHair, Microsoft_Xna_Framework_Color, Border)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerHair, Celeste_Facings, Facing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerHair, Microsoft_Xna_Framework_Vector2, StepPerSegment)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerHair, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerHair, Nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerHair, bangs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerHair, hairTexture)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
