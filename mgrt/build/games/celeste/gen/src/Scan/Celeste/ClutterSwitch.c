// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterSwitch

extern int32_t* Celeste_ClutterSwitch_PressedAdd_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_PressedAdd_REF__ (Celeste_ClutterSwitch_PressedAdd_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_PressedSpriteAdd_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_PressedSpriteAdd_REF__ (Celeste_ClutterSwitch_PressedSpriteAdd_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_UnpressedLightRadius_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_UnpressedLightRadius_REF__ (Celeste_ClutterSwitch_UnpressedLightRadius_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_PressedLightRadius_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_PressedLightRadius_REF__ (Celeste_ClutterSwitch_PressedLightRadius_HANDLER__())

extern int32_t* Celeste_ClutterSwitch_BrightLightRadius_HANDLER__(void);
/* private const */ #define Celeste_ClutterSwitch_BrightLightRadius_REF__ (Celeste_ClutterSwitch_BrightLightRadius_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch

extern /* private */ void Celeste_ClutterSwitch_BePressed(Celeste_ClutterSwitch* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_ClutterSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_ClutterSwitch* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ System_Collections_IEnumerator* Celeste_ClutterSwitch_LightningRoutine__Celeste_Player(Celeste_ClutterSwitch* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_ClutterSwitch_AbsorbRoutine__Celeste_Player(Celeste_ClutterSwitch* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ClutterSwitch_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Pressed;
    Monocle_ParticleType* P_ClutterFly;
} Celeste_ClutterSwitch_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_ClutterSwitch_LightingAlphaAdd = 0.0f;
static int32_t Celeste_ClutterSwitch_PressedAdd = 0;
static int32_t Celeste_ClutterSwitch_PressedSpriteAdd = 0;
static int32_t Celeste_ClutterSwitch_UnpressedLightRadius = 0;
static int32_t Celeste_ClutterSwitch_PressedLightRadius = 0;
static int32_t Celeste_ClutterSwitch_BrightLightRadius = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ClutterSwitch__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__, &Celeste_ClutterSwitch_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_ClutterSwitch_LightingAlphaAdd_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_LightingAlphaAdd;
}

Monocle_ParticleType** Celeste_ClutterSwitch_P_Pressed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_STATIC_FIELDS__.P_Pressed;
}

Monocle_ParticleType** Celeste_ClutterSwitch_P_ClutterFly_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_STATIC_FIELDS__.P_ClutterFly;
}

int32_t* Celeste_ClutterSwitch_PressedAdd_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_PressedAdd;
}

int32_t* Celeste_ClutterSwitch_PressedSpriteAdd_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_PressedSpriteAdd;
}

int32_t* Celeste_ClutterSwitch_UnpressedLightRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_UnpressedLightRadius;
}

int32_t* Celeste_ClutterSwitch_PressedLightRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_PressedLightRadius;
}

int32_t* Celeste_ClutterSwitch_BrightLightRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterSwitch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterSwitch__TryIntialize__();
    }
    return &Celeste_ClutterSwitch_BrightLightRadius;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterSwitch

///////////////////////////////////////
// [3] Celeste.ClutterSwitch..ctor(Microsoft.Xna.Framework.Vector2,Celeste.ClutterBlock.Colors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_ClutterBlock_Colors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local1__;
    Monocle_Image* local2__;
    Celeste_VertexLight* local3__;
    Celeste_ClutterSwitch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Celeste_ClutterSwitch* stack1_3__;
    Celeste_DashCollision* stack1_4__;
    Monocle_Sprite* stack1_6__;
    System_String* stack1_7__;
    Monocle_Image* stack1_8__;
    Celeste_VertexLight* stack1_9__;
    Celeste_ClutterSwitch* stack2_1__;
    Monocle_SpriteBank* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Monocle_Atlas* stack2_6__;
    Monocle_MTexture* stack2_7__;
    Monocle_Image* stack2_8__;
    Celeste_VertexLight* stack2_10__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Monocle_Image* stack3_4__;
    Celeste_ClutterSwitch* stack3_5__;
    Celeste_VertexLight* stack3_7__;
    il2c_boxedtype(Celeste_ClutterBlock_Colors)* stack4_2__;
    System_String* stack4_3__;
} Celeste_ClutterSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_ClutterBlock_Colors(Celeste_ClutterSwitch* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_ClutterBlock_Colors color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_ClutterBlock_Colors stack1_2__;
    int32_t stack1_5__;
    float stack2_0__;
    intptr_t stack2_2__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_9__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack3_6__;
    int32_t stack4_0__;
    Celeste_ClutterBlock_Colors* stack4_1__;
    float stack4_4__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->targetXScale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = 32.0f;
    stack3_0__ = 16.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = color;
    frame__.stack0_0__->color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_3__->atY = stack2_0__;
    stack1_0__ = local0__;
    frame__.stack0_0__->startY = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_2__ = (intptr_t)Celeste_ClutterSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_4__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_3__, stack2_2__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 21;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string2013__;
    frame__.stack2_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_3__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_3__->sprite = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = 16.0f;
    stack2_0__ = 16.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_7__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_7__, (bool)stack2_5__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string2014__;
    stack4_1__ = &color;
    frame__.stack4_2__ = il2c_box(stack4_1__, Celeste_ClutterBlock_Colors);
    frame__.stack4_3__ = System_Enum_ToString((System_Enum*)frame__.stack4_2__);
    frame__.stack3_1__ = System_String_Concat__System_String_System_String(frame__.stack3_1__, frame__.stack4_3__);
    frame__.stack2_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_6__, frame__.stack3_1__);
    frame__.stack2_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_8__, frame__.stack2_7__);
    frame__.stack3_4__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_3__->icon = frame__.stack2_8__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->icon;
    stack1_0__ = 16.0f;
    stack2_0__ = 8.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_2__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack3_5__ = this__;
    stack3_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_5__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = -1.0f;
    memset(&stack2_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_9__, stack2_0__, stack3_0__);
    stack3_6__ = Microsoft_Xna_Framework_Color_get_Aqua();
    stack4_4__ = 1.0f;
    stack5_0__ = 32;
    stack6_0__ = 64;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_10__, stack2_9__, stack3_6__, stack4_4__, stack5_0__, stack6_0__);
    frame__.stack3_7__ = frame__.stack2_10__;
    frame__.local3__ = frame__.stack3_7__;
    frame__.stack1_3__->vertexLight = frame__.stack2_10__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
} Celeste_ClutterSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ClutterSwitch* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Celeste_ClutterBlock_Colors stack2_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2009__;
    stack4_0__ = 1;
    stack2_2__ = Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors(frame__.stack2_1__, frame__.stack3_0__, (Celeste_ClutterBlock_Colors)stack4_0__);
    Celeste_ClutterSwitch__ctor__Microsoft_Xna_Framework_Vector2_Celeste_ClutterBlock_Colors(frame__.stack0_0__, stack1_1__, stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ClutterSwitch.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_2__;
    Celeste_ClutterSwitch* stack2_0__;
    System_String* stack2_3__;
} Celeste_ClutterSwitch_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch_Added__Monocle_Scene(Celeste_ClutterSwitch* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ClutterBlock_Colors stack0_1__;
    bool stack0_4__;
    int32_t stack1_1__;
    Celeste_ClutterBlock_Colors stack2_1__;
    int32_t* stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->color;
    stack1_1__ = 3;
    if (stack0_1__ != stack1_1__) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_2__ = Scan_string2015__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_002e;
    frame__.stack0_0__ = this__;
    Celeste_ClutterSwitch_BePressed(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_2__ = Scan_string2004__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->color;
    local0__ = (int32_t)stack2_1__;
    stack2_2__ = &local0__;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_3__);
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_005e;
    frame__.stack0_0__ = this__;
    Celeste_ClutterSwitch_BePressed(frame__.stack0_0__);
IL_005e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.BePressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch_BePressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_VertexLight* stack0_2__;
    Celeste_ClutterSwitch* stack1_1__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    Monocle_Image* stack1_5__;
} Celeste_ClutterSwitch_BePressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch_BePressed(Celeste_ClutterSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch_BePressed_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->pressed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->atY;
    stack2_0__ = 10.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->atY = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 10.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_2__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_3__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string2016__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->icon;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->vertexLight;
    stack1_2__ = 24.0f;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->vertexLight;
    stack1_2__ = 48.0f;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ClutterSwitch.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch* stack0_0__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_ClutterSwitch* stack1_1__;
    Monocle_Sprite* stack1_4__;
    Celeste_ClutterSwitch* stack2_1__;
    Celeste_ClutterSwitch* stack3_1__;
} Celeste_ClutterSwitch_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch_Update(Celeste_ClutterSwitch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    float stack2_0__;
    bool stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Solid_HasPlayerOnTop((Celeste_Solid*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_00a0;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->speedY;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->speedY = stack1_0__;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speedY;
    stack2_0__ = 70.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speedY = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->atY;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->pressed;
    if (stack2_2__ != false) goto IL_005c;
    stack2_3__ = 4;
    goto IL_005d;
IL_005c:
    stack2_3__ = 2;
IL_005d:
    stack2_0__ = (float)stack2_3__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->speedY;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    Celeste_Platform_MoveTowardsY__System_Single_System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.2f;
    frame__.stack0_0__->targetXScale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerWasOnTop;
    if (stack0_1__ != false) goto IL_0094;
    frame__.stack0_3__ = Scan_string2018__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->playerWasOnTop = (bool)stack1_3__;
    goto IL_0122;
IL_00a0:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->speedY;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00b8;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->speedY = stack1_0__;
IL_00b8:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speedY;
    stack2_0__ = -150.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speedY = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->atY;
    stack2_0__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->speedY;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    Celeste_Platform_MoveTowardsY__System_Single_System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->targetXScale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->playerWasOnTop;
    if (stack0_1__ == false) goto IL_011b;
    frame__.stack0_3__ = Scan_string2017__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
IL_011b:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->playerWasOnTop = (bool)stack1_3__;
IL_0122:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->sprite;
    stack1_5__ = &frame__.stack1_4__->Scale;
    stack1_0__ = stack1_5__->X;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->targetXScale;
    stack3_0__ = 0.8f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_6__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.OnDashed(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch* stack0_0__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_ClutterSwitch* stack1_4__;
    Celeste_VertexLight* stack1_5__;
    Monocle_ParticleType* stack1_6__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    System_String* stack2_0__;
    Celeste_Player* stack2_4__;
    Celeste_ClutterSwitch* stack3_0__;
    System_String* stack3_3__;
} Celeste_ClutterSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_ClutterSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_ClutterSwitch* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    Celeste_ClutterBlock_Colors stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_7__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    Celeste_ClutterBlock_Colors stack3_1__;
    int32_t* stack3_2__;
    int32_t stack3_4__;
    float stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->pressed;
    if (stack0_1__ != false) goto IL_0122;
    stack0_2__ = direction;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_0122;
    stack0_3__ = 0.2f;
    Celeste_Celeste_Freeze__System_Single(stack0_3__);
    stack0_4__ = 2;
    stack1_1__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_4__, (Celeste_RumbleLength)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack1_2__ = frame__.stack0_6__;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack2_0__ = Scan_string2004__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->color;
    local0__ = (int32_t)stack3_1__;
    stack3_2__ = &local0__;
    frame__.stack3_3__ = System_Int32_ToString(stack3_2__);
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_3__);
    stack3_4__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack1_3__, frame__.stack2_0__, (bool)stack3_4__);
    frame__.stack1_2__ = frame__.stack0_6__;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack2_0__ = Scan_string1443__;
    stack3_4__ = 0;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack1_3__, frame__.stack2_0__, (bool)stack3_4__);
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->vertexLight;
    stack2_1__ = 64.0f;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack1_5__, stack2_1__);
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->vertexLight;
    stack2_1__ = 128.0f;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack1_5__, stack2_1__);
    frame__.stack1_2__ = frame__.stack0_6__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_5__ = 0.6f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_2__, stack2_2__, stack3_5__);
    frame__.stack0_7__ = frame__.stack0_6__->Particles;
    frame__.stack1_6__ = *Celeste_ClutterSwitch_P_Pressed_REF__;
    stack2_3__ = 20;
    frame__.stack3_0__ = this__;
    stack3_6__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 10.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_6__, stack4_0__);
    stack4_1__ = 16.0f;
    stack5_0__ = 8.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_6__, stack2_3__, stack3_6__, stack4_0__);
    frame__.stack0_0__ = this__;
    Celeste_ClutterSwitch_BePressed(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sprite;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_7__ = 1.5f;
    stack0_9__->X = stack1_7__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->color;
    stack1_1__ = 3;
    if (stack0_10__ != stack1_1__) goto IL_010f;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_4__ = player;
    frame__.stack1_8__ = Celeste_ClutterSwitch_LightningRoutine__Celeste_Player(frame__.stack1_4__, frame__.stack2_4__);
    stack2_3__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    goto IL_0122;
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_4__ = player;
    frame__.stack1_8__ = Celeste_ClutterSwitch_AbsorbRoutine__Celeste_Player(frame__.stack1_4__, frame__.stack2_4__);
    stack2_3__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
IL_0122:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.LightningRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch_LightningRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__LightningRoutine_d__25* stack0_1__;
    Celeste_ClutterSwitch__LightningRoutine_d__25* stack1_0__;
    Celeste_ClutterSwitch* stack2_0__;
} Celeste_ClutterSwitch_LightningRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ClutterSwitch_LightningRoutine__Celeste_Player(Celeste_ClutterSwitch* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch_LightningRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ClutterSwitch__LightningRoutine_d__25);
    Celeste_ClutterSwitch__LightningRoutine_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ClutterSwitch__LightningRoutine_d__25, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.AbsorbRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch_AbsorbRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack0_1__;
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack1_0__;
    Celeste_ClutterSwitch* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_ClutterSwitch_AbsorbRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ClutterSwitch_AbsorbRoutine__Celeste_Player(Celeste_ClutterSwitch* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch_AbsorbRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ClutterSwitch__AbsorbRoutine_d__26);
    Celeste_ClutterSwitch__AbsorbRoutine_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ClutterSwitch__AbsorbRoutine_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.ClutterSwitch.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_LightingRenderer* stack0_2__;
    Celeste_ClutterSwitch* stack0_3__;
    Celeste_Level* stack1_0__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack2_0__;
    Celeste_Session* stack2_1__;
} Celeste_ClutterSwitch_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch_Removed__Monocle_Scene(Celeste_ClutterSwitch* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_2__ = frame__.stack0_1__->Lighting;
    frame__.stack1_0__ = frame__.level;
    stack1_1__ = frame__.stack1_0__->BaseLightingAlpha;
    frame__.stack2_0__ = frame__.level;
    frame__.stack2_1__ = frame__.stack2_0__->Session;
    stack2_2__ = frame__.stack2_1__->LightingAlphaAdd;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_2__->Alpha = stack1_1__;
    frame__.stack0_3__ = this__;
    frame__.stack1_2__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_3__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ClutterSwitch_VTABLE_DECL__ Celeste_ClutterSwitch_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ClutterSwitch_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_ClutterSwitch_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ClutterSwitch_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ClutterSwitch_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ClutterSwitch_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterSwitch, "Celeste.ClutterSwitch", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterSwitch), Celeste_Solid, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterSwitch, Celeste_ClutterBlock_Colors, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch, vertexLight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch, cutsceneSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<>c__DisplayClass26_0

extern /* public sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_0__ctor(Celeste_ClutterSwitch___c__DisplayClass26_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterSwitch.<>c__DisplayClass26_0

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<>c__DisplayClass26_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch___c__DisplayClass26_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack0_0__;
} Celeste_ClutterSwitch___c__DisplayClass26_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch___c__DisplayClass26_0__ctor(Celeste_ClutterSwitch___c__DisplayClass26_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch___c__DisplayClass26_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<>c__DisplayClass26_0.<AbsorbRoutine>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack1_0__;
    Celeste_ClutterSwitch* stack1_1__;
} Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__0(Celeste_ClutterSwitch___c__DisplayClass26_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2019__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<>c__DisplayClass26_0.<AbsorbRoutine>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_LightingRenderer* stack0_2__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack1_0__;
    Monocle_Tween* stack3_0__;
} Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__1__Monocle_Tween(Celeste_ClutterSwitch___c__DisplayClass26_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Lighting;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    stack2_0__ = 0.05f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_2__->Alpha = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<>c__DisplayClass26_0.<AbsorbRoutine>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch___c__DisplayClass26_1* CS___8__locals0;
    Monocle_Tween* tween2;
    Celeste_ClutterSwitch___c__DisplayClass26_1* stack0_0__;
    Monocle_Tween* stack0_2__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack0_3__;
    Celeste_ClutterSwitch* stack0_4__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack1_0__;
    Celeste_ClutterSwitch* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_ClutterSwitch___c__DisplayClass26_1* stack1_5__;
    System_Action_Tween_* stack1_6__;
    Monocle_Tween* stack1_7__;
} Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__2(Celeste_ClutterSwitch___c__DisplayClass26_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack1_3__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_ClutterSwitch___c__DisplayClass26_1);
    Celeste_ClutterSwitch___c__DisplayClass26_1__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->CS___8__locals1 = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->vertexLight;
    stack1_3__ = Celeste_VertexLight_get_StartRadius(frame__.stack1_2__);
    frame__.stack0_0__->start2 = stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->vertexLight;
    stack1_3__ = Celeste_VertexLight_get_EndRadius(frame__.stack1_2__);
    frame__.stack0_0__->end = stack1_3__;
    stack0_1__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_SineInOut_REF__;
    stack2_0__ = 2.0f;
    stack3_0__ = 1;
    frame__.stack0_2__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_4__, stack2_0__, (bool)stack3_0__);
    frame__.tween2 = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.tween2;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_1__ = (intptr_t)Celeste_ClutterSwitch___c__DisplayClass26_1__AbsorbRoutine_b__3__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_1__);
    frame__.stack0_2__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->__4__this;
    frame__.stack1_7__ = frame__.tween2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterSwitch___c__DisplayClass26_0, "Celeste.ClutterSwitch+<>c__DisplayClass26_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterSwitch___c__DisplayClass26_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch___c__DisplayClass26_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch___c__DisplayClass26_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<>c__DisplayClass26_1

extern /* public sealed */ void Celeste_ClutterSwitch___c__DisplayClass26_1__ctor(Celeste_ClutterSwitch___c__DisplayClass26_1* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterSwitch.<>c__DisplayClass26_1

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<>c__DisplayClass26_1..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch___c__DisplayClass26_1__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch___c__DisplayClass26_1* stack0_0__;
} Celeste_ClutterSwitch___c__DisplayClass26_1__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch___c__DisplayClass26_1__ctor(Celeste_ClutterSwitch___c__DisplayClass26_1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch___c__DisplayClass26_1__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<>c__DisplayClass26_1.<AbsorbRoutine>b__3(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch___c__DisplayClass26_1__AbsorbRoutine_b__3__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch___c__DisplayClass26_1* stack0_0__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_LightingRenderer* stack0_3__;
    Celeste_ClutterSwitch* stack0_4__;
    Celeste_VertexLight* stack0_5__;
    Celeste_ClutterSwitch___c__DisplayClass26_1* stack1_1__;
    Celeste_ClutterSwitch___c__DisplayClass26_1* stack2_0__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack2_1__;
    Celeste_Level* stack2_2__;
    Celeste_ClutterSwitch___c__DisplayClass26_1* stack3_0__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack3_1__;
    Celeste_Level* stack3_2__;
    Celeste_Session* stack3_3__;
    Monocle_Tween* stack3_5__;
} Celeste_ClutterSwitch___c__DisplayClass26_1__AbsorbRoutine_b__3__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch___c__DisplayClass26_1__AbsorbRoutine_b__3__Monocle_Tween(Celeste_ClutterSwitch___c__DisplayClass26_1* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    double stack1_2__;
    int32_t stack1_3__;
    float stack2_3__;
    float stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch___c__DisplayClass26_1__AbsorbRoutine_b__3__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_2__ = frame__.stack0_1__->level;
    frame__.stack0_3__ = frame__.stack0_2__->Lighting;
    stack1_0__ = 0.05f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->CS___8__locals1;
    frame__.stack2_2__ = frame__.stack2_1__->level;
    stack2_3__ = frame__.stack2_2__->BaseLightingAlpha;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->CS___8__locals1;
    frame__.stack3_2__ = frame__.stack3_1__->level;
    frame__.stack3_3__ = frame__.stack3_2__->Session;
    stack3_4__ = frame__.stack3_3__->LightingAlphaAdd;
    stack2_3__ = stack2_3__ + stack3_4__;
    frame__.stack3_5__ = t;
    stack3_4__ = Monocle_Tween_get_Eased(frame__.stack3_5__);
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_4__);
    frame__.stack0_3__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_4__ = frame__.stack0_1__->__4__this;
    frame__.stack0_5__ = frame__.stack0_4__->vertexLight;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->start2;
    stack2_3__ = 24.0f;
    frame__.stack3_5__ = t;
    stack3_4__ = Monocle_Tween_get_Eased(frame__.stack3_5__);
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_4__);
    stack1_2__ = (double)stack1_0__;
    stack1_2__ = System_Math_Round__System_Double(stack1_2__);
    stack1_3__ = (int32_t)stack1_2__;
    stack1_0__ = (float)stack1_3__;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_4__ = frame__.stack0_1__->__4__this;
    frame__.stack0_5__ = frame__.stack0_4__->vertexLight;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->end;
    stack2_3__ = 48.0f;
    frame__.stack3_5__ = t;
    stack3_4__ = Monocle_Tween_get_Eased(frame__.stack3_5__);
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_4__);
    stack1_2__ = (double)stack1_0__;
    stack1_2__ = System_Math_Round__System_Double(stack1_2__);
    stack1_3__ = (int32_t)stack1_2__;
    stack1_0__ = (float)stack1_3__;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_5__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterSwitch___c__DisplayClass26_1, "Celeste.ClutterSwitch+<>c__DisplayClass26_1", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterSwitch___c__DisplayClass26_1), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch___c__DisplayClass26_1, CS___8__locals1)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<AbsorbRoutine>d__26

extern /* public sealed */ void Celeste_ClutterSwitch__AbsorbRoutine_d__26__ctor__System_Int32(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_IDisposable_Dispose(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);
extern /* private sealed */ void Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterSwitch.<AbsorbRoutine>d__26

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<AbsorbRoutine>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__AbsorbRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack0_0__;
} Celeste_ClutterSwitch__AbsorbRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__AbsorbRoutine_d__26__ctor__System_Int32(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__AbsorbRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ClutterSwitch.<AbsorbRoutine>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_IDisposable_Dispose(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<AbsorbRoutine>d__26.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch* local1__;
    Monocle_Tween* tween;
    Celeste_SoundSource* local4__;
    Celeste_ClutterBlock* item;
    Celeste_ClutterBlockBase* item2;
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack0_0__;
    Celeste_ClutterSwitch* stack0_2__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack0_5__;
    Celeste_SoundSource* stack0_8__;
    Celeste_Player* stack0_9__;
    Monocle_StateMachine* stack0_10__;
    Celeste_ClutterAbsorbEffect* stack0_11__;
    Monocle_Scene* stack0_12__;
    Monocle_Sprite* stack0_13__;
    Celeste_Level* stack0_14__;
    Celeste_Session* stack0_15__;
    Celeste_AudioState* stack0_16__;
    Celeste_AudioTrackState* stack0_17__;
    Monocle_Tween* stack0_18__;
    Monocle_Alarm* stack0_19__;
    Monocle_EntityList* stack0_20__;
    System_Collections_Generic_List_ClutterBlock_* stack0_21__;
    Celeste_ClutterBlock* stack0_24__;
    System_Collections_Generic_List_ClutterBlockBase_* stack0_25__;
    Celeste_ClutterBlockBase* stack0_28__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack1_1__;
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack1_2__;
    Celeste_ClutterSwitch* stack1_3__;
    Celeste_SoundSource* stack1_4__;
    System_String* stack1_5__;
    Monocle_Atlas* stack1_6__;
    System_Collections_Generic_List_MTexture_* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Monocle_Alarm* stack1_12__;
    Celeste_ClutterAbsorbEffect* stack1_14__;
    Celeste_Level* stack1_15__;
    Celeste_AudioTrackState* stack1_16__;
    Celeste_Session* stack1_17__;
    Celeste_LightingRenderer* stack1_18__;
    Monocle_Ease_Easer* stack1_19__;
    System_Action_Tween_* stack1_20__;
    Monocle_Tween* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    System_Random* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    Celeste_SoundSource* stack2_0__;
    System_String* stack2_2__;
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack2_4__;
    Celeste_ClutterSwitch___c__DisplayClass26_0* stack2_5__;
    System_Action* stack2_6__;
    Celeste_ClutterSwitch* stack2_7__;
    System_Random* stack2_11__;
    Monocle_MTexture* stack2_12__;
    Celeste_SoundSource* stack3_0__;
    Celeste_ClutterSwitch* stack3_2__;
    il2c_boxedtype(Celeste_ClutterBlock_Colors)* stack3_4__;
    System_String* stack3_5__;
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack3_8__;
    System_Collections_Generic_List_MTexture_* stack3_9__;
    System_String* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE local8___type__;
    const System_Collections_Generic_List_ClutterBlockBase__Enumerator* local8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_22___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_22___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_26___type__;
    const System_Collections_Generic_List_ClutterBlockBase__Enumerator* stack0_26___value_ptr__;
} Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float duration = 0.0f;
    volatile int32_t local5__ = 0;
    volatile System_Collections_Generic_List_ClutterBlock__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile System_Collections_Generic_List_ClutterBlockBase__Enumerator local8__;
    memset((void*)&local8__, 0x00, sizeof local8__);
    volatile int32_t j = 0;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_3__;
    System_Collections_Generic_List_ClutterBlockBase__Enumerator* stack0_4__;
    float stack0_6__;
    Celeste_ClutterBlock_Colors stack0_7__;
    System_Collections_Generic_List_ClutterBlock__Enumerator stack0_22__;
    memset(&stack0_22__, 0, sizeof stack0_22__);
    bool stack0_23__;
    System_Collections_Generic_List_ClutterBlockBase__Enumerator stack0_26__;
    memset(&stack0_26__, 0, sizeof stack0_26__);
    Microsoft_Xna_Framework_Vector2 stack0_27__;
    int32_t stack1_0__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_13__;
    Celeste_ClutterBlock_Colors stack1_23__;
    untyped_ptr stack2_1__;
    int32_t stack2_3__;
    float stack2_8__;
    Microsoft_Xna_Framework_Vector2 stack2_9__;
    intptr_t stack2_10__;
    float stack3_1__;
    Celeste_ClutterBlock_Colors* stack3_3__;
    intptr_t stack3_6__;
    int32_t stack3_7__;
    int32_t stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 62, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlockBase__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlockBase__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.local8___value_ptr__ = &local8__;
    frame__.stack0_22___value_ptr__ = &stack0_22__;
    frame__.stack0_26___value_ptr__ = &stack0_26__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0316;
    if ((uint32_t)stack0_1__ == 2u) goto IL_03f8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0437;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0462;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0489;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_ClutterSwitch___c__DisplayClass26_0);
    Celeste_ClutterSwitch___c__DisplayClass26_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_5__->__4__this = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local4__ = frame__.stack3_0__;
    frame__.stack1_3__->cutsceneSfx = frame__.stack2_0__;
    frame__.stack1_4__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    stack0_6__ = 0.0f;
    duration = stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->color;
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0095;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->cutsceneSfx;
    frame__.stack1_5__ = Scan_string2020__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_8__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_8__, frame__.stack1_5__, (System_String*)stack2_1__, stack3_1__);
    stack0_6__ = 6.366f;
    duration = stack0_6__;
    goto IL_00e2;
IL_0095:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->color;
    if (stack0_7__ != 0) goto IL_00bc;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->cutsceneSfx;
    frame__.stack1_5__ = Scan_string2021__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_8__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_8__, frame__.stack1_5__, (System_String*)stack2_1__, stack3_1__);
    stack0_6__ = 6.15f;
    duration = stack0_6__;
    goto IL_00e2;
IL_00bc:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->color;
    stack1_0__ = 2;
    if (stack0_7__ != stack1_0__) goto IL_00e2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->cutsceneSfx;
    frame__.stack1_5__ = Scan_string2023__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_8__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_8__, frame__.stack1_5__, (System_String*)stack2_1__, stack3_1__);
    stack0_6__ = 6.066f;
    duration = stack0_6__;
IL_00e2:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->__8__1;
    stack3_6__ = (intptr_t)Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__0;
    frame__.stack2_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_5__, stack3_6__);
    stack3_1__ = duration;
    stack4_1__ = 1;
    frame__.stack1_12__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_6__, stack3_1__, (bool)stack4_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->player;
    frame__.stack0_10__ = frame__.stack0_9__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_13__ = frame__.stack1_3__->Position;
    frame__.stack2_7__ = frame__.local1__;
    stack2_8__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_7__);
    stack3_1__ = 2.0f;
    stack2_8__ = stack2_8__ / stack3_1__;
    stack3_1__ = 0.0f;
    memset(&stack2_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_9__, stack2_8__, stack3_1__);
    stack1_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_13__, stack2_9__);
    frame__.stack0_0__->_target_5__2 = stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_ClutterAbsorbEffect);
    Celeste_ClutterAbsorbEffect__ctor(frame__.stack1_14__);
    frame__.stack0_0__->_effect_5__3 = frame__.stack1_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = this__;
    frame__.stack1_14__ = frame__.stack1_2__->_effect_5__3;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_12__, (Monocle_Entity*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->sprite;
    frame__.stack1_5__ = Scan_string2022__;
    stack2_3__ = 0;
    stack3_7__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_13__, frame__.stack1_5__, (bool)stack2_3__, (bool)stack3_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_15__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_5__->level = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_14__ = frame__.stack0_5__->level;
    frame__.stack0_15__ = frame__.stack0_14__->Session;
    frame__.stack0_16__ = frame__.stack0_15__->Audio;
    frame__.stack0_17__ = frame__.stack0_16__->Music;
    frame__.stack1_16__ = frame__.stack0_17__;
    stack1_0__ = Celeste_AudioTrackState_get_Progress(frame__.stack1_16__);
    local5__ = stack1_0__;
    stack1_0__ = local5__;
    stack2_3__ = 1;
    stack1_0__ = stack1_0__ + stack2_3__;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_17__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_14__ = frame__.stack0_5__->level;
    frame__.stack0_15__ = frame__.stack0_14__->Session;
    frame__.stack0_16__ = frame__.stack0_15__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_16__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_14__ = frame__.stack0_5__->level;
    frame__.stack0_15__ = frame__.stack0_14__->Session;
    frame__.stack1_17__ = frame__.stack0_15__;
    stack1_8__ = frame__.stack1_17__->LightingAlphaAdd;
    stack2_8__ = 0.05f;
    stack1_8__ = stack1_8__ - stack2_8__;
    frame__.stack0_15__->LightingAlphaAdd = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_15__ = frame__.stack1_1__->level;
    frame__.stack1_18__ = frame__.stack1_15__->Lighting;
    stack1_8__ = frame__.stack1_18__->Alpha;
    frame__.stack0_5__->start = stack1_8__;
    stack0_1__ = 1;
    frame__.stack1_19__ = *Monocle_Ease_SineInOut_REF__;
    stack2_8__ = 2.0f;
    stack3_7__ = 1;
    frame__.stack0_18__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_19__, stack2_8__, (bool)stack3_7__);
    frame__.tween = frame__.stack0_18__;
    frame__.stack0_18__ = frame__.tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_10__ = (intptr_t)Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__1__Monocle_Tween;
    frame__.stack1_20__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_10__);
    frame__.stack0_18__->OnUpdate = frame__.stack1_20__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_21__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_21__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = 3.0f;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->__8__1;
    stack3_6__ = (intptr_t)Celeste_ClutterSwitch___c__DisplayClass26_0__AbsorbRoutine_b__2;
    frame__.stack2_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_5__, stack3_6__);
    stack3_7__ = 1;
    frame__.stack0_19__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_2__, stack1_8__, frame__.stack2_6__, (Monocle_Alarm_AlarmMode)stack3_7__);
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_20__ = Monocle_Scene_get_Entities(frame__.stack0_12__);
    frame__.stack0_21__ = Monocle_EntityList_FindAll_ClutterBlock_(frame__.stack0_20__);
    stack0_22__ = System_Collections_Generic_List_ClutterBlock__GetEnumerator(frame__.stack0_21__);
    local6__ = stack0_22__;
    il2c_try(nest0, Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext_ExceptionFilter0__)
    {
        goto IL_0293;
    IL_026e:
        stack0_3__ = &local6__;
        frame__.stack0_24__ = System_Collections_Generic_List_ClutterBlock__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_24__;
        frame__.stack0_24__ = frame__.item;
        stack0_7__ = frame__.stack0_24__->BlockColor;
        frame__.stack1_3__ = frame__.local1__;
        stack1_23__ = frame__.stack1_3__->color;
        if (stack0_7__ != stack1_23__) goto IL_0293;
        frame__.stack0_24__ = frame__.item;
        frame__.stack1_2__ = this__;
        frame__.stack1_14__ = frame__.stack1_2__->_effect_5__3;
        Celeste_ClutterBlock_Absorb__Celeste_ClutterAbsorbEffect(frame__.stack0_24__, frame__.stack1_14__);
    IL_0293:
        stack0_3__ = &local6__;
        stack0_23__ = System_Collections_Generic_List_ClutterBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_23__ != false) goto IL_026e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_ClutterBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_02ac);
    }
    il2c_end_try(nest0);
IL_02ac:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_20__ = Monocle_Scene_get_Entities(frame__.stack0_12__);
    frame__.stack0_25__ = Monocle_EntityList_FindAll_ClutterBlockBase_(frame__.stack0_20__);
    stack0_26__ = System_Collections_Generic_List_ClutterBlockBase__GetEnumerator(frame__.stack0_25__);
    local8__ = stack0_26__;
    il2c_try(nest0, Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext_ExceptionFilter1__)
    {
        goto IL_02e4;
    IL_02c5:
        stack0_4__ = &local8__;
        frame__.stack0_28__ = System_Collections_Generic_List_ClutterBlockBase__Enumerator_get_Current(stack0_4__);
        frame__.item2 = frame__.stack0_28__;
        frame__.stack0_28__ = frame__.item2;
        stack0_7__ = frame__.stack0_28__->BlockColor;
        frame__.stack1_3__ = frame__.local1__;
        stack1_23__ = frame__.stack1_3__->color;
        if (stack0_7__ != stack1_23__) goto IL_02e4;
        frame__.stack0_28__ = frame__.item2;
        Celeste_ClutterBlockBase_Deactivate(frame__.stack0_28__);
    IL_02e4:
        stack0_4__ = &local8__;
        stack0_23__ = System_Collections_Generic_List_ClutterBlockBase__Enumerator_MoveNext(stack0_4__);
        if (stack0_23__ != false) goto IL_02c5;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local8__;
        System_Collections_Generic_List_ClutterBlockBase__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_02fd);
    }
    il2c_end_try(nest0);
IL_02fd:
    frame__.stack0_0__ = this__;
    stack1_8__ = 1.5f;
    frame__.stack1_25__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0316:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->player;
    frame__.stack0_10__ = frame__.stack0_9__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_2__ = Scan_string2005__;
    frame__.stack3_2__ = frame__.local1__;
    stack3_3__ = &frame__.stack3_2__->color;
    frame__.stack3_4__ = il2c_box(stack3_3__, Celeste_ClutterBlock_Colors);
    frame__.stack3_5__ = System_Enum_ToString((System_Enum*)frame__.stack3_4__);
    frame__.stack4_0__ = Scan_string233__;
    frame__.stack2_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack2_2__, frame__.stack3_5__, frame__.stack4_0__);
    frame__.stack1_7__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_6__, frame__.stack2_2__);
    frame__.stack0_0__->_images_5__4 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__5 = stack1_0__;
    goto IL_0411;
IL_036a:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_03be;
IL_036f:
    frame__.stack0_0__ = this__;
    stack0_27__ = frame__.stack0_0__->_target_5__2;
    frame__.stack1_24__ = *Monocle_Calc_Random_REF__;
    stack2_8__ = 6.2831855f;
    stack1_8__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_24__, stack2_8__);
    stack2_8__ = 320.0f;
    stack1_13__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_8__, stack2_8__);
    stack0_27__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_27__, stack1_13__);
    position = stack0_27__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_effect_5__3;
    stack1_13__ = position;
    frame__.stack2_11__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_8__ = this__;
    frame__.stack3_9__ = frame__.stack3_8__->_images_5__4;
    frame__.stack2_12__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack2_11__, frame__.stack3_9__);
    stack3_7__ = 0;
    stack4_2__ = 0.0f;
    Celeste_ClutterAbsorbEffect_FlyClutter__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_System_Boolean_System_Single(frame__.stack0_11__, stack1_13__, frame__.stack2_12__, (bool)stack3_7__, stack4_2__);
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_03be:
    stack0_1__ = j;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_036f;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_14__ = frame__.stack0_5__->level;
    stack1_8__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_14__, stack1_8__);
    stack0_1__ = 0;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.05f;
    frame__.stack1_22__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03f8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__5;
    local5__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local5__;
    stack2_3__ = 1;
    stack1_0__ = stack1_0__ + stack2_3__;
    frame__.stack0_0__->_i_5__5 = stack1_0__;
IL_0411:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__5;
    stack1_0__ = 25;
    if (stack0_1__ < stack1_0__) goto IL_036a;
    frame__.stack0_0__ = this__;
    stack1_8__ = 1.5f;
    frame__.stack1_9__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0437:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_effect_5__3;
    Celeste_ClutterAbsorbEffect_CloseCabinets(frame__.stack0_11__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.2f;
    frame__.stack1_10__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0462:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 3;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.3f;
    frame__.stack1_11__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0489:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<AbsorbRoutine>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<AbsorbRoutine>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<AbsorbRoutine>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__AbsorbRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_ClutterSwitch__AbsorbRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch__AbsorbRoutine_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch__AbsorbRoutine_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ClutterSwitch__AbsorbRoutine_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch__AbsorbRoutine_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterSwitch__AbsorbRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterSwitch__AbsorbRoutine_d__26, "Celeste.ClutterSwitch+<AbsorbRoutine>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterSwitch__AbsorbRoutine_d__26), System_Object, 7, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, Microsoft_Xna_Framework_Vector2, _target_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, _effect_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, _images_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch__AbsorbRoutine_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterSwitch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterSwitch.<LightningRoutine>d__25

extern /* public sealed */ void Celeste_ClutterSwitch__LightningRoutine_d__25__ctor__System_Int32(Celeste_ClutterSwitch__LightningRoutine_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterSwitch__LightningRoutine_d__25_System_IDisposable_Dispose(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);
extern /* private sealed */ void Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_ClutterSwitch__LightningRoutine_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterSwitch.<LightningRoutine>d__25

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<LightningRoutine>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__LightningRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__LightningRoutine_d__25* stack0_0__;
} Celeste_ClutterSwitch__LightningRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__LightningRoutine_d__25__ctor__System_Int32(Celeste_ClutterSwitch__LightningRoutine_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__LightningRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ClutterSwitch.<LightningRoutine>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__LightningRoutine_d__25_System_IDisposable_Dispose(Celeste_ClutterSwitch__LightningRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<LightningRoutine>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__LightningRoutine_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch* local1__;
    Celeste_Level* level;
    Celeste_ClutterSwitch__LightningRoutine_d__25* stack0_0__;
    Celeste_ClutterSwitch* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_AudioState* stack0_5__;
    Celeste_AudioTrackState* stack0_6__;
    System_String* stack1_1__;
    Celeste_AudioTrackState* stack1_2__;
    Celeste_Level* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
} Celeste_ClutterSwitch__LightningRoutine_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterSwitch__LightningRoutine_d__25_MoveNext(Celeste_ClutterSwitch__LightningRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__LightningRoutine_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_007c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string2015__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_5__ = frame__.stack0_4__->Audio;
    frame__.stack0_6__ = frame__.stack0_5__->Music;
    frame__.stack1_2__ = frame__.stack0_6__;
    stack1_0__ = Celeste_AudioTrackState_get_Progress(frame__.stack1_2__);
    local3__ = stack1_0__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_5__ = frame__.stack0_4__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_5__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.level;
    stack2_1__ = NULL;
    frame__.stack1_4__ = Celeste_Lightning_RemoveRoutine__Celeste_Level_System_Action(frame__.stack1_3__, (System_Action*)stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<LightningRoutine>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__LightningRoutine_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterSwitch__LightningRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<LightningRoutine>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_ClutterSwitch__LightningRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ClutterSwitch.<LightningRoutine>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterSwitch__LightningRoutine_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_ClutterSwitch__LightningRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ClutterSwitch__LightningRoutine_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch__LightningRoutine_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ClutterSwitch__LightningRoutine_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch__LightningRoutine_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ClutterSwitch__LightningRoutine_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterSwitch__LightningRoutine_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterSwitch__LightningRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterSwitch__LightningRoutine_d__25, "Celeste.ClutterSwitch+<LightningRoutine>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterSwitch__LightningRoutine_d__25), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__LightningRoutine_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterSwitch__LightningRoutine_d__25, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch__LightningRoutine_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch__LightningRoutine_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterSwitch__LightningRoutine_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
