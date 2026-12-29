// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DashSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DashSwitch.Sides

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DashSwitch_Sides, "Celeste.DashSwitch+Sides", IL2C_TYPE_INTEGER, sizeof(Celeste_DashSwitch_Sides), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Up",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Down",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Left",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Right",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DashSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DashSwitch

extern /* private */ System_String* Celeste_DashSwitch_get_FlagName(Celeste_DashSwitch* this__);
extern /* private */ Celeste_TempleGate* Celeste_DashSwitch_GetGate(Celeste_DashSwitch* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DashSwitch_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_DashSwitch_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_PressA;
    Monocle_ParticleType* P_PressB;
    Monocle_ParticleType* P_PressAMirror;
    Monocle_ParticleType* P_PressBMirror;
} Celeste_DashSwitch_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DashSwitch__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DashSwitch_TYPE_INITIALIZER_INFORMATION__, &Celeste_DashSwitch_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_DashSwitch_P_PressA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DashSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DashSwitch__TryIntialize__();
    }
    return &Celeste_DashSwitch_STATIC_FIELDS__.P_PressA;
}

Monocle_ParticleType** Celeste_DashSwitch_P_PressB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DashSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DashSwitch__TryIntialize__();
    }
    return &Celeste_DashSwitch_STATIC_FIELDS__.P_PressB;
}

Monocle_ParticleType** Celeste_DashSwitch_P_PressAMirror_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DashSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DashSwitch__TryIntialize__();
    }
    return &Celeste_DashSwitch_STATIC_FIELDS__.P_PressAMirror;
}

Monocle_ParticleType** Celeste_DashSwitch_P_PressBMirror_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DashSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DashSwitch__TryIntialize__();
    }
    return &Celeste_DashSwitch_STATIC_FIELDS__.P_PressBMirror;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DashSwitch

///////////////////////////////////////
// [3] Celeste.DashSwitch.get_FlagName()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch_get_FlagName_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DashSwitch* stack0_0__;
    System_String* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_EntityID* stack0_1___value_ptr__;
} Celeste_DashSwitch_get_FlagName_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_DashSwitch_get_FlagName(Celeste_DashSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch_get_FlagName_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->id;
    frame__.stack0_2__ = Celeste_DashSwitch_GetFlagName__Celeste_EntityID(stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.DashSwitch..ctor(Microsoft.Xna.Framework.Vector2,Celeste.DashSwitch.Sides,System.Boolean,System.Boolean,Celeste.EntityID,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_DashSwitch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Collider* stack0_3__;
    System_String* stack1_4__;
    Celeste_DashSwitch* stack1_5__;
    Monocle_Sprite* stack1_6__;
    Celeste_DashCollision* stack1_9__;
    System_String* stack2_1__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    System_String* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Celeste_EntityID* stack1_3___value_ptr__;
} Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String(Celeste_DashSwitch* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_DashSwitch_Sides side, bool persistent, bool allGates, Celeste_EntityID id, System_String* spriteName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DashSwitch_Sides stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Celeste_DashSwitch_Sides stack1_1__;
    bool stack1_2__;
    Celeste_EntityID stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);
    int32_t stack1_7__;
    float stack1_8__;
    float stack2_0__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    intptr_t stack2_6__;
    float stack3_0__;
    int32_t stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = side;
    frame__.stack0_0__->side = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = persistent;
    frame__.stack0_0__->persistent = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = allGates;
    frame__.stack0_0__->allGates = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = id;
    frame__.stack0_0__->id = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = spriteName;
    frame__.stack2_1__ = Scan_string1065__;
    stack1_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_0__->mirrorMode = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string2324__;
    frame__.stack4_1__ = spriteName;
    frame__.stack3_1__ = System_String_Concat__System_String_System_String(frame__.stack3_1__, frame__.stack4_1__);
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_5__->sprite = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_4__, (bool)stack3_3__);
    stack0_2__ = side;
    if (stack0_2__ == 0) goto IL_0080;
    stack0_2__ = side;
    stack1_7__ = 1;
    if (stack0_2__ != stack1_7__) goto IL_00a2;
IL_0080:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_8__ = 16.0f;
    frame__.stack0_3__->vptr0__->set_Width__System_Single(frame__.stack0_3__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_8__ = 8.0f;
    frame__.stack0_3__->vptr0__->set_Height__System_Single(frame__.stack0_3__, stack1_8__);
    goto IL_00c2;
IL_00a2:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_8__ = 8.0f;
    frame__.stack0_3__->vptr0__->set_Width__System_Single(frame__.stack0_3__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_8__ = 16.0f;
    frame__.stack0_3__->vptr0__->set_Height__System_Single(frame__.stack0_3__, stack1_8__);
IL_00c2:
    stack0_2__ = side;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0143;
    if ((uint32_t)stack0_2__ == 1u) goto IL_00dd;
    if ((uint32_t)stack0_2__ == 2u) goto IL_01f9;
    if ((uint32_t)stack0_2__ == 3u) goto IL_01a2;
    goto IL_0253;
IL_00dd:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 8.0f;
    stack2_0__ = 8.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_8__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 1.5707964f;
    frame__.stack0_1__->Rotation = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 8.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_5__);
    frame__.stack0_0__->pressedTarget = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack0_0__->pressDirection = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__->startY = stack1_8__;
    goto IL_0253;
IL_0143:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 8.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_8__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = -1.5707964f;
    frame__.stack0_1__->Rotation = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = -8.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_5__);
    frame__.stack0_0__->pressedTarget = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_0__->pressDirection = stack1_0__;
    goto IL_0253;
IL_01a2:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 8.0f;
    stack2_0__ = 8.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_8__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 0.0f;
    frame__.stack0_1__->Rotation = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 8.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_5__);
    frame__.stack0_0__->pressedTarget = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack0_0__->pressDirection = stack1_0__;
    goto IL_0253;
IL_01f9:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 0.0f;
    stack2_0__ = 8.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_8__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 3.1415927f;
    frame__.stack0_1__->Rotation = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = -8.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_5__);
    frame__.stack0_0__->pressedTarget = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_0__->pressDirection = stack1_0__;
IL_0253:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_6__ = (intptr_t)Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_9__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_5__, stack2_6__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DashSwitch.Create(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch_Create__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* spriteName;
    Celeste_EntityData* stack0_0__;
    System_String* stack0_3__;
    Celeste_DashSwitch* stack0_4__;
    System_String* stack1_1__;
    System_String* stack2_1__;
    System_String* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack4_0___type__;
    const Celeste_EntityID* stack4_0___value_ptr__;
} Celeste_DashSwitch_Create__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashSwitch* Celeste_DashSwitch_Create__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    bool flag = false;
    bool flag2 = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    bool stack2_2__;
    bool stack3_0__;
    Celeste_EntityID stack4_0__;
    memset(&stack4_0__, 0, sizeof stack4_0__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch_Create__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack4_0___value_ptr__ = &stack4_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_0__ = offset;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    position = stack0_1__;
    frame__.stack0_0__ = data;
    frame__.stack1_1__ = Scan_string2114__;
    stack2_0__ = 0;
    stack0_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, (bool)stack2_0__);
    flag = stack0_2__;
    frame__.stack0_0__ = data;
    frame__.stack1_1__ = Scan_string2325__;
    stack2_0__ = 0;
    stack0_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, (bool)stack2_0__);
    flag2 = stack0_2__;
    frame__.stack0_0__ = data;
    frame__.stack1_1__ = Scan_string2326__;
    frame__.stack2_1__ = Scan_string1065__;
    frame__.stack0_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_1__);
    frame__.spriteName = frame__.stack0_3__;
    frame__.stack0_0__ = data;
    frame__.stack0_3__ = frame__.stack0_0__->Name;
    frame__.stack1_1__ = Scan_string2327__;
    stack0_2__ = System_String_Equals__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0070;
    frame__.stack0_0__ = data;
    frame__.stack1_1__ = Scan_string2328__;
    stack2_0__ = 0;
    stack0_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, (bool)stack2_0__);
    if (stack0_2__ == false) goto IL_0064;
    stack0_1__ = position;
    stack1_2__ = 2;
    stack2_2__ = flag;
    stack3_0__ = flag2;
    stack4_0__ = id;
    frame__.stack5_0__ = frame__.spriteName;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_DashSwitch);
    Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String(frame__.stack0_4__, stack0_1__, (Celeste_DashSwitch_Sides)stack1_2__, stack2_2__, stack3_0__, stack4_0__, frame__.stack5_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0064:
    stack0_1__ = position;
    stack1_2__ = 3;
    stack2_2__ = flag;
    stack3_0__ = flag2;
    stack4_0__ = id;
    frame__.stack5_0__ = frame__.spriteName;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_DashSwitch);
    Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String(frame__.stack0_4__, stack0_1__, (Celeste_DashSwitch_Sides)stack1_2__, stack2_2__, stack3_0__, stack4_0__, frame__.stack5_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0070:
    frame__.stack0_0__ = data;
    frame__.stack1_1__ = Scan_string2329__;
    stack2_0__ = 0;
    stack0_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, (bool)stack2_0__);
    if (stack0_2__ == false) goto IL_008a;
    stack0_1__ = position;
    stack1_2__ = 0;
    stack2_2__ = flag;
    stack3_0__ = flag2;
    stack4_0__ = id;
    frame__.stack5_0__ = frame__.spriteName;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_DashSwitch);
    Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String(frame__.stack0_4__, stack0_1__, (Celeste_DashSwitch_Sides)stack1_2__, stack2_2__, stack3_0__, stack4_0__, frame__.stack5_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_008a:
    stack0_1__ = position;
    stack1_2__ = 1;
    stack2_2__ = flag;
    stack3_0__ = flag2;
    stack4_0__ = id;
    frame__.stack5_0__ = frame__.spriteName;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_DashSwitch);
    Celeste_DashSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_DashSwitch_Sides_System_Boolean_System_Boolean_Celeste_EntityID_System_String(frame__.stack0_4__, stack0_1__, (Celeste_DashSwitch_Sides)stack1_2__, stack2_2__, stack3_0__, stack4_0__, frame__.stack5_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DashSwitch.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DashSwitch_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* entity;
    Celeste_DashSwitch* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Sprite* stack0_5__;
    Monocle_Scene* stack0_6__;
    Monocle_Tracker* stack0_7__;
    System_Collections_Generic_List_Entity_* stack0_8__;
    Celeste_TempleGate* stack0_10__;
    Monocle_Entity* stack0_11__;
    System_String* stack0_13__;
    Monocle_Scene* stack1_0__;
    Celeste_DashSwitch* stack1_1__;
    System_String* stack1_2__;
    Celeste_TempleGate* stack1_5__;
    Celeste_DashSwitch* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_9___value_ptr__;
} Celeste_DashSwitch_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashSwitch_Awake__Monocle_Scene(Celeste_DashSwitch* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    System_Collections_Generic_List_Entity__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    Celeste_TempleGate_Types stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    Celeste_EntityID* stack1_6__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->persistent;
    if (stack0_1__ == false) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_DashSwitch_get_FlagName(frame__.stack1_1__);
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_1__ != false) goto IL_0028;
IL_0027:
    il2c_return_unlink(&frame__);
IL_0028:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string2330__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->pressedTarget;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->pressDirection;
    stack3_1__ = 2.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->pressed = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->allGates;
    if (stack0_1__ == false) goto IL_00d6;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntities_TempleGate_(frame__.stack0_7__);
    stack0_9__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_8__);
    local0__ = stack0_9__;
    il2c_try(nest0, Celeste_DashSwitch_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_00bc;
    IL_0089:
        stack0_4__ = &local0__;
        frame__.stack0_11__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_11__, Celeste_TempleGate);
        frame__.entity = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.entity;
        stack0_12__ = frame__.stack0_10__->Type;
        if (stack0_12__ != 0) goto IL_00bc;
        frame__.stack0_10__ = frame__.entity;
        frame__.stack0_13__ = frame__.stack0_10__->LevelID;
        frame__.stack1_1__ = this__;
        stack1_6__ = &frame__.stack1_1__->id;
        frame__.stack1_2__ = stack1_6__->Level;
        stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_13__, frame__.stack1_2__);
        if (stack0_1__ == false) goto IL_00bc;
        frame__.stack0_10__ = frame__.entity;
        Celeste_TempleGate_StartOpen(frame__.stack0_10__);
    IL_00bc:
        stack0_4__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_0089;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d5);
    }
    il2c_end_try(nest0);
IL_00d5:
    il2c_return_unlink(&frame__);
IL_00d6:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Celeste_DashSwitch_GetGate(frame__.stack0_0__);
    frame__.stack1_5__ = frame__.stack0_10__;
    if (frame__.stack1_5__ != NULL) goto IL_00e1;
    il2c_return_unlink(&frame__);
IL_00e1:
    Celeste_TempleGate_StartOpen(frame__.stack0_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DashSwitch.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* playerOnTop;
    Celeste_DashSwitch* stack0_0__;
    Celeste_Player* stack0_3__;
    Celeste_Holdable* stack0_4__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_Player* stack1_1__;
    Celeste_DashSwitch* stack1_3__;
    Celeste_DashSwitch* stack2_3__;
    Celeste_DashSwitch* stack3_1__;
} Celeste_DashSwitch_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DashSwitch_Update(Celeste_DashSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_DashSwitch_Sides stack0_2__;
    Celeste_DashCollisionResults stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pressed;
    if (stack0_1__ != false) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->side;
    stack1_0__ = 1;
    if (stack0_2__ == stack1_0__) goto IL_0018;
IL_0017:
    il2c_return_unlink(&frame__);
IL_0018:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_Solid_GetPlayerOnTop((Celeste_Solid*)frame__.stack0_0__);
    frame__.playerOnTop = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.playerOnTop;
    if (frame__.stack0_3__ == NULL) goto IL_00b4;
    frame__.stack0_3__ = frame__.playerOnTop;
    frame__.stack0_4__ = Celeste_Player_get_Holding(frame__.stack0_3__);
    if (frame__.stack0_4__ == NULL) goto IL_003f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.playerOnTop;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_5__ = Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    goto IL_0124;
IL_003f:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->speedY;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ < stack1_2__)) goto IL_0057;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->speedY = stack1_2__;
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->speedY;
    stack2_1__ = 70.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->speedY = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->startY;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->speedY;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    Celeste_Platform_MoveTowardsY__System_Single_System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_2__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerWasOn;
    if (stack0_1__ != false) goto IL_0124;
    frame__.stack0_7__ = Scan_string2332__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_4__);
    goto IL_0124;
IL_00b4:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->speedY;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ > stack1_2__)) goto IL_00cc;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->speedY = stack1_2__;
IL_00cc:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->speedY;
    stack2_1__ = -150.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->speedY = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->startY;
    stack2_1__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->speedY;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    Celeste_Platform_MoveTowardsY__System_Single_System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_2__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerWasOn;
    if (stack0_1__ == false) goto IL_0124;
    frame__.stack0_7__ = Scan_string2331__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_4__);
IL_0124:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.playerOnTop;
    stack2_2__ = NULL;
    stack1_0__ = (uintptr_t)frame__.stack1_1__ > (uintptr_t)stack2_2__;
    frame__.stack0_0__->playerWasOn = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DashSwitch.OnDashed(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* templeMirrorPortal;
    Celeste_TempleGate* entity;
    Celeste_DashSwitch* stack0_0__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Monocle_Scene* stack0_10__;
    Monocle_Tracker* stack0_11__;
    System_Collections_Generic_List_Entity_* stack0_12__;
    Celeste_TempleGate* stack0_14__;
    Monocle_EntityList* stack0_15__;
    Celeste_TempleMirrorPortal* stack0_16__;
    Celeste_Session* stack0_19__;
    Monocle_Entity* stack0_20__;
    Celeste_DashSwitch* stack1_0__;
    System_String* stack1_3__;
    Monocle_ParticleType* stack1_5__;
    Celeste_TempleGate* stack1_6__;
    Celeste_DashSwitch* stack2_1__;
    Celeste_DashSwitch* stack3_2__;
    Celeste_DashSwitch* stack4_0__;
    Monocle_Sprite* stack4_1__;
    Celeste_DashSwitch* stack5_1__;
    Monocle_Sprite* stack5_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_13___value_ptr__;
} Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_DashSwitch* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile float x = 0.0f;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_9__;
    System_Collections_Generic_List_Entity__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    float stack0_17__;
    Microsoft_Xna_Framework_Rectangle stack0_18__;
    Celeste_TempleGate_Types stack0_21__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    bool stack1_4__;
    float stack1_7__;
    Celeste_EntityID* stack1_8__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_3__;
    Microsoft_Xna_Framework_Point stack2_4__;
    float stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pressed;
    if (stack0_1__ != false) goto IL_021d;
    stack0_2__ = direction;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->pressDirection;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    if (stack0_1__ == false) goto IL_021d;
    stack0_3__ = 1;
    stack1_2__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_3__, (Celeste_RumbleLength)stack1_2__);
    frame__.stack0_4__ = Scan_string2333__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string2334__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->pressed = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->pressedTarget;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->pressDirection;
    stack3_1__ = 2.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mirrorMode;
    if (stack1_4__ != false) goto IL_009b;
    frame__.stack1_5__ = *Celeste_DashSwitch_P_PressA_REF__;
    goto IL_00a0;
IL_009b:
    frame__.stack1_5__ = *Celeste_DashSwitch_P_PressAMirror_REF__;
IL_00a0:
    stack2_0__ = 10;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->Position;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->sprite;
    stack4_2__ = frame__.stack4_1__->Position;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_2__);
    stack4_2__ = direction;
    stack4_2__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack4_2__);
    stack5_0__ = 6.0f;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_2__, stack5_0__);
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->sprite;
    stack5_0__ = frame__.stack5_2__->Rotation;
    stack6_0__ = 3.1415927f;
    stack5_0__ = stack5_0__ - stack6_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_5__, stack2_0__, stack3_3__, stack4_2__, stack5_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mirrorMode;
    if (stack1_4__ != false) goto IL_00f8;
    frame__.stack1_5__ = *Celeste_DashSwitch_P_PressB_REF__;
    goto IL_00fd;
IL_00f8:
    frame__.stack1_5__ = *Celeste_DashSwitch_P_PressBMirror_REF__;
IL_00fd:
    stack2_0__ = 4;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->Position;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->sprite;
    stack4_2__ = frame__.stack4_1__->Position;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_2__);
    stack4_2__ = direction;
    stack4_2__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack4_2__);
    stack5_0__ = 6.0f;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_2__, stack5_0__);
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->sprite;
    stack5_0__ = frame__.stack5_2__->Rotation;
    stack6_0__ = 3.1415927f;
    stack5_0__ = stack5_0__ - stack6_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_5__, stack2_0__, stack3_3__, stack4_2__, stack5_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->allGates;
    if (stack0_1__ == false) goto IL_01a6;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_11__ = Monocle_Scene_get_Tracker(frame__.stack0_10__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntities_TempleGate_(frame__.stack0_11__);
    stack0_13__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_12__);
    local1__ = stack0_13__;
    il2c_try(nest0, Celeste_DashSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_018d;
    IL_015a:
        stack0_9__ = &local1__;
        frame__.stack0_20__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_9__);
        frame__.stack0_14__ = il2c_castclass(frame__.stack0_20__, Celeste_TempleGate);
        frame__.entity = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.entity;
        stack0_21__ = frame__.stack0_14__->Type;
        if (stack0_21__ != 0) goto IL_018d;
        frame__.stack0_14__ = frame__.entity;
        frame__.stack0_4__ = frame__.stack0_14__->LevelID;
        frame__.stack1_0__ = this__;
        stack1_8__ = &frame__.stack1_0__->id;
        frame__.stack1_3__ = stack1_8__->Level;
        stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_3__);
        if (stack0_1__ == false) goto IL_018d;
        frame__.stack0_14__ = frame__.entity;
        Celeste_TempleGate_SwitchOpen(frame__.stack0_14__);
    IL_018d:
        stack0_9__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_9__);
        if (stack0_1__ != false) goto IL_015a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01b7);
    }
    il2c_end_try(nest0);
IL_01a6:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = Celeste_DashSwitch_GetGate(frame__.stack0_0__);
    frame__.stack1_6__ = frame__.stack0_14__;
    if (frame__.stack1_6__ != NULL) goto IL_01b2;
    goto IL_01b7;
IL_01b2:
    Celeste_TempleGate_SwitchOpen(frame__.stack0_14__);
IL_01b7:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_15__ = Monocle_Scene_get_Entities(frame__.stack0_10__);
    frame__.stack0_16__ = Monocle_EntityList_FindFirst_TempleMirrorPortal_(frame__.stack0_15__);
    frame__.templeMirrorPortal = frame__.stack0_16__;
    frame__.stack0_16__ = frame__.templeMirrorPortal;
    if (frame__.stack0_16__ == NULL) goto IL_01fe;
    frame__.stack0_0__ = this__;
    stack0_17__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    x = stack0_17__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_10__, Celeste_Level);
    stack0_18__ = Celeste_Level_get_Bounds(frame__.stack0_7__);
    bounds = stack0_18__;
    frame__.stack0_16__ = frame__.templeMirrorPortal;
    stack1_7__ = x;
    stack2_3__ = &bounds;
    stack2_4__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack2_3__);
    stack2_0__ = stack2_4__.X;
    stack2_5__ = (float)stack2_0__;
    stack1_7__ = stack1_7__ - stack2_5__;
    stack1_2__ = System_Math_Sign__System_Single(stack1_7__);
    Celeste_TempleMirrorPortal_OnSwitchHit__System_Int32(frame__.stack0_16__, stack1_2__);
IL_01fe:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->persistent;
    if (stack0_1__ == false) goto IL_021d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_19__ = frame__.stack0_7__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Celeste_DashSwitch_get_FlagName(frame__.stack1_0__);
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_19__, frame__.stack1_3__, (bool)stack2_0__);
IL_021d:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.DashSwitch.GetGate()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DashSwitch_GetGate_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch_GetGate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleGate* templeGate;
    Celeste_TempleGate* item;
    Celeste_DashSwitch* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_TempleGate* stack0_8__;
    System_String* stack0_10__;
    Celeste_DashSwitch* stack1_2__;
    System_String* stack1_4__;
    Celeste_TempleGate* stack1_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_DashSwitch_GetGate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TempleGate* Celeste_DashSwitch_GetGate(Celeste_DashSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    Celeste_TempleGate_Types stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    float stack0_12__;
    untyped_ptr stack1_0__;
    float stack1_1__;
    Celeste_EntityID* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack1_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch_GetGate_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_TempleGate_(frame__.stack0_2__);
    stack1_0__ = NULL;
    frame__.templeGate = (Celeste_TempleGate*)stack1_0__;
    stack1_1__ = 0.0f;
    num = stack1_1__;
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_4__;
    il2c_try(nest0, Celeste_DashSwitch_GetGate_ExceptionFilter0__)
    {
        goto IL_0075;
    IL_0020:
        stack0_5__ = &local2__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_TempleGate);
        frame__.item = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.item;
        stack0_9__ = frame__.stack0_8__->Type;
        if (stack0_9__ != 0) goto IL_0075;
        frame__.stack0_8__ = frame__.item;
        stack0_6__ = frame__.stack0_8__->ClaimedByASwitch;
        if (stack0_6__ != false) goto IL_0075;
        frame__.stack0_8__ = frame__.item;
        frame__.stack0_10__ = frame__.stack0_8__->LevelID;
        frame__.stack1_2__ = this__;
        stack1_3__ = &frame__.stack1_2__->id;
        frame__.stack1_4__ = stack1_3__->Level;
        stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_4__);
        if (stack0_6__ == false) goto IL_0075;
        frame__.stack0_0__ = this__;
        stack0_11__ = frame__.stack0_0__->Position;
        frame__.stack1_5__ = frame__.item;
        stack1_6__ = frame__.stack1_5__->Position;
        stack0_12__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_11__, stack1_6__);
        num2 = stack0_12__;
        frame__.stack0_8__ = frame__.templeGate;
        if (frame__.stack0_8__ == NULL) goto IL_0070;
        stack0_12__ = num2;
        stack1_1__ = num;
        if (!(stack0_12__ < stack1_1__)) goto IL_0075;
    IL_0070:
        frame__.stack0_8__ = frame__.item;
        frame__.templeGate = frame__.stack0_8__;
        stack0_12__ = num2;
        num = stack0_12__;
    IL_0075:
        stack0_5__ = &local2__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0020;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_008e);
    }
    il2c_end_try(nest0);
IL_008e:
    frame__.stack0_8__ = frame__.templeGate;
    if (frame__.stack0_8__ == NULL) goto IL_0098;
    frame__.stack0_8__ = frame__.templeGate;
    stack1_7__ = 1;
    frame__.stack0_8__->ClaimedByASwitch = (bool)stack1_7__;
IL_0098:
    frame__.stack0_8__ = frame__.templeGate;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Celeste.DashSwitch.GetFlagName(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DashSwitch_GetFlagName__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_1__;
} Celeste_DashSwitch_GetFlagName__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_DashSwitch_GetFlagName__Celeste_EntityID(Celeste_EntityID id)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DashSwitch_GetFlagName__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2324__;
    stack1_0__ = &id;
    frame__.stack1_1__ = Celeste_EntityID_get_Key(stack1_0__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DashSwitch_VTABLE_DECL__ Celeste_DashSwitch_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DashSwitch_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DashSwitch_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DashSwitch_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DashSwitch, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DashSwitch_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DashSwitch, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DashSwitch, "Celeste.DashSwitch", IL2C_TYPE_REFERENCE, sizeof(Celeste_DashSwitch), Celeste_Solid, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DashSwitch, Celeste_DashSwitch_Sides, side)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DashSwitch, Microsoft_Xna_Framework_Vector2, pressedTarget)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DashSwitch, Microsoft_Xna_Framework_Vector2, pressDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DashSwitch, Celeste_EntityID, id)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DashSwitch, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DashSwitch, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DashSwitch, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
